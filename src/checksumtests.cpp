#include <cstdint>
#include <stdio.h>
#include <iostream>
#include "include/checksum.h"
#include "include/checksumtests.h"

extern uint8_t testData[205];

// test simple checksum
void testSimpleChecksum()
{
    uint8_t csum = calculate_simple_checksum(testData);
    printf("Simple 8-bit Checksum: 0x%02X ", csum);
    if (csum == 0xBB)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test sum checksum
void testSumChecksum()
{
    uint8_t csum = calculate_sum_checksum(testData, sizeof(testData));
    printf("Sum 8-bit Checksum: 0x%02X ", csum);
    if (csum == 0xBB)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test 16-bit checksum
void test16BitChecksum()
{
    uint16_t csum = calculate_16_bit_checksum(testData, sizeof(testData));
    printf("16-bit Checksum: 0x%04X ", csum);
    if (csum == 0x67BB)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test 32-bit checksum
void test32BitChecksum()
{
    uint32_t csum = calculate_32_bit_checksum(testData, sizeof(testData));
    printf("32-bit Checksum: 0x%08X ", csum);
    if (csum == 0x000067BB)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test XOR checksum
void testXorChecksum()
{
    uint8_t csum = calculate_xor_checksum(testData, sizeof(testData));
    printf("XOR 8-bit Checksum: 0x%02X ", csum);
    if (csum == 0x23)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test Internet checksum
void testInternetChecksum()
{
    uint16_t csum = internet_checksum(testData, sizeof(testData));
    printf("Internet 16-bit Checksum: 0x%04X ", csum);
    if (csum == 0xC517)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test Fletcher-8 checksum
void testFletcher8Checksum()
{
    uint8_t csum = fletcher8_checksum(testData, sizeof(testData));
    printf("Fletcher-8 Checksum: 0x%02X ", csum);
    if (csum == 0xF3)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test Fletcher-16 checksum
void testFletcher16Checksum()
{
    uint16_t csum = fletcher16_checksum(testData, sizeof(testData));
    printf("Fletcher-16 Checksum: 0x%04X ", csum);
    if (csum == 0x7F23)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test Fletcher-32 checksum
void testFletcher32Checksum()
{
    uint32_t csum = fletcher32_checksum(testData, sizeof(testData));
    printf("Fletcher-32 Checksum: 0x%08X ", csum);
    if (csum == 0x8DF167BB)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test Fletcher-16 optimized checksum
void testFletcher16OptimizedChecksum()
{
    uint16_t csum = fletcher16_optimized_checksum(testData, sizeof(testData));
    printf("Fletcher-16 Optimized Checksum: 0x%04X ", csum);
    if (csum == 0x7F23)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test Fletcher-32 optimized checksum
void testFletcher32OptimizedChecksum()
{
    uint32_t csum = fletcher32_optimized_checksum(testData, sizeof(testData));
    printf("Fletcher-32 Optimized Checksum: 0x%08X ", csum);
    if (csum == 0x8DF167BB)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

// test Adler-32 checksum
void testAdler32Checksum()
{
    uint32_t csum = adler32_checksum(testData, sizeof(testData));
    printf("Adler-32 Checksum: 0x%08X ", csum);
    if (csum == 0x910A67BC)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}