#include <cstdint>
#include <stdio.h>

// Calculates a simple 8-bit checksum
uint8_t calculate_simple_checksum(const uint8_t *data)
{
    unsigned char checksum = 0;
    while (*data)
    {
        checksum += (uint8_t)(*data);
        data++;
    }
    return checksum;
}

// Computes a simple sum of all uint8_ts
uint8_t calculate_sum_checksum(const uint8_t *data, size_t length)
{
    uint8_t checksum = 0;
    for (size_t i = 0; i < length; i++)
    {
        checksum += data[i];
    }
    return checksum;
}

// Calculates a 16-bit checksum by summing all bytes in the buffer.
uint16_t calculate_16_bit_checksum(const uint8_t *data, size_t length)
{
    uint16_t checksum = 0;
    for (size_t i = 0; i < length; i++)
    {
        checksum += data[i];
    }
    return checksum;
}

// Calculates a 32-bit checksum by summing all bytes in the buffer.
uint32_t calculate_32_bit_checksum(const uint8_t *data, size_t length)
{
    uint32_t checksum = 0;
    for (size_t i = 0; i < length; i++)
    {
        checksum += data[i];
    }
    return checksum;
}

// Calculates an XOR checksum over a memory buffer
uint8_t calculate_xor_checksum(const uint8_t *data, size_t length)
{
    uint8_t checksum = 0;
    for (size_t i = 0; i < length; i++)
    {
        checksum ^= data[i];
    }
    return checksum;
}

// Computes the Internet checksum (RFC 1071) for a memory buffer.
uint16_t internet_checksum(const uint8_t *testData, size_t length)
{
    uint32_t sum = 0;

    /* Sum 16-bit words in network byte order. */
    while (length >= 2)
    {
        sum += ((uint16_t)testData[0] << 8) | testData[1];
        testData += 2;
        length -= 2;
    }

    /* RFC 1071: pad an odd trailing byte with zero. */
    if (length == 1)
    {
        sum += (uint16_t)testData[0] << 8;
    }

    /*
     * Fold carries back into the low 16 bits.
     * This is one's-complement addition.
     */
    while (sum >> 16)
    {
        sum = (sum & 0xFFFF) + (sum >> 16);
    }

    /* One's complement of the final sum. */
    return (uint16_t)~sum;
}

// fletcher-8 checksum
uint8_t fletcher8_checksum(const uint8_t *data, size_t length)
{
    uint8_t sum1 = 0;
    uint8_t sum2 = 0;

    for (size_t i = 0; i < length; i++)
    {
        sum1 = (sum1 + data[i]) % 255;
        sum2 = (sum2 + sum1) % 255;
    }

    return (sum2 << 4) | (sum1 & 0x0F);
}

// fletcher-16 checksum
uint16_t fletcher16_checksum(const uint8_t *data, size_t length)
{
    uint16_t sum1 = 0;
    uint16_t sum2 = 0;

    for (size_t i = 0; i < length; i++)
    {
        sum1 = (sum1 + data[i]) % 255;
        sum2 = (sum2 + sum1) % 255;
    }

    return (sum2 << 8) | sum1;
}

// fletcher-32 checksum
uint32_t fletcher32_checksum(const uint8_t *data, size_t length)
{
    uint32_t sum1 = 0;
    uint32_t sum2 = 0;

    for (size_t i = 0; i < length; i++)
    {
        sum1 = (sum1 + data[i]) % 65535;
        sum2 = (sum2 + sum1) % 65535;
    }

    return (sum2 << 16) | sum1;
}

// fletcher-16 optimized checksum
uint16_t fletcher16_optimized_checksum(const uint8_t *data, size_t length)
{
    uint32_t c0, c1;

    /*  Found by solving for c1 overflow: */
    /* n > 0 and n * (n+1) / 2 * (2^8-1) < (2^32-1). */
    for (c0 = c1 = 0; length > 0;)
    {
        size_t blocklen = length;
        if (blocklen > 5802)
        {
            blocklen = 5802;
        }
        length -= blocklen;
        do
        {
            c0 = c0 + *data++;
            c1 = c1 + c0;
        } while (--blocklen);
        c0 = c0 % 255;
        c1 = c1 % 255;
    }
    return (c1 << 8 | c0);
}

// fletcher-32 optimized checksum
uint32_t fletcher32_optimized_checksum(const uint8_t *data, size_t length)
{
    uint32_t sum1 = 0;
    uint32_t sum2 = 0;

    while (length > 0)
    {
        size_t block_length = length > 5802 ? 5802 : length;
        length -= block_length;

        do
        {
            sum1 += *data++;
            sum2 += sum1;
        } while (--block_length);

        sum1 %= 65535;
        sum2 %= 65535;
    }

    return (sum2 << 16) | sum1;
}

// Adler-32 checksum
uint32_t adler32_checksum(const uint8_t *data, size_t length)
{
    constexpr uint32_t modulus = 65521;
    constexpr size_t block_length = 5552;
    uint32_t sum1 = 1;
    uint32_t sum2 = 0;

    while (length > 0)
    {
        size_t current_block_length = length > block_length ? block_length : length;
        length -= current_block_length;

        do
        {
            sum1 += *data++;
            sum2 += sum1;
        } while (--current_block_length);

        sum1 %= modulus;
        sum2 %= modulus;
    }

    return (sum2 << 16) | sum1;
}
