#include <cstdint>
#include <stdio.h>

#include "include/crc.h"

// CRC-8 calculation
uint8_t crc8(const uint8_t *data, size_t length)
{
    uint8_t crc = 0x00;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x80)
            {
                crc = (crc << 1) ^ 0x07;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}

// CRC-16 calculation
uint16_t crc16(const uint8_t *data, size_t length)
{
    uint16_t crc = 0x0000;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i] << 8;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000)
            {
                crc = (crc << 1) ^ 0x1021;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}

// CRC-32 calculation
uint32_t crc32(const uint8_t *data, size_t length)
{
    uint32_t crc = 0xFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint32_t)data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x80000000)
            {
                crc = (crc << 1) ^ 0x04C11DB7;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFF;
}

// CRC-16/IBM calculation
uint16_t crc16_ibm(const uint8_t *data, size_t length)
{
    uint16_t crc = 0x0000;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x0001)
            {
                crc = (crc >> 1) ^ 0xA001;
            }
            else
            {
                crc >>= 1;
            }
        }
    }
    return crc;
}

// CRC-16/ARC calculation
uint16_t crc16_arc(const uint8_t *data, size_t length)
{
    uint16_t crc = 0x0000;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x0001)
            {
                crc = (crc >> 1) ^ 0xA001;
            }
            else
            {
                crc >>= 1;
            }
        }
    }
    return crc;
}

// CRC-16/CCITT calculation
uint16_t crc16_ccitt(const uint8_t *data, size_t length)
{
    uint16_t crc = 0xFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i] << 8;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000)
            {
                crc = (crc << 1) ^ 0x1021;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}

// CRC-16/MODBUS calculation
uint16_t crc16_modbus(const uint8_t *data, size_t length)
{
    uint16_t crc = 0xFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x0001)
            {
                crc = (crc >> 1) ^ 0xA001;
            }
            else
            {
                crc >>= 1;
            }
        }
    }
    return crc;
}

// CRC-16/XMODEM calculation
uint16_t crc16_xmodem(const uint8_t *data, size_t length)
{
    uint16_t crc = 0x0000;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i] << 8;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000)
            {
                crc = (crc << 1) ^ 0x1021;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}

// CRC-16/USB calculation
uint16_t crc16_usb(const uint8_t *data, size_t length)
{
    uint16_t crc = 0xFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x0001)
            {
                crc = (crc >> 1) ^ 0xA001;
            }
            else
            {
                crc >>= 1;
            }
        }
    }
    return crc;
}

// CRC-16/DECT-R calculation
uint16_t crc16_dect_r(const uint8_t *data, size_t length)
{
    uint16_t crc = 0x0000;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint16_t)data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x0001)
            {
                crc = (crc >> 1) ^ 0x0589;
            }
            else
            {
                crc >>= 1;
            }
        }
    }
    return crc;
}

// CRC-32/ISO-HDLC calculation
uint32_t crc32_iso_hdlc(const uint8_t *data, size_t length)
{
    uint32_t crc = 0xFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint32_t)data[i] << 24;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x80000000)
            {
                crc = (crc << 1) ^ 0x04C11DB7;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFF;
}

// CRC-32C calculation
uint32_t crc32c(const uint8_t *data, size_t length)
{
    uint32_t crc = 0xFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint32_t)data[i];
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x00000001)
            {
                crc = (crc >> 1) ^ 0x1EDC6F41;
            }
            else
            {
                crc >>= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFF;
}

// CRC-64/ISO calculation
uint64_t crc64_iso(const uint8_t *data, size_t length)
{
    uint64_t crc = 0xFFFFFFFFFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFFFFFFFFFF;
}

// CRC-64/ECMA-182 calculation
uint64_t crc64_ecma_182(const uint8_t *data, size_t length)
{
    uint64_t crc = 0x0000000000000000;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}

// CRC-64/WE calculation
uint64_t crc64_we(const uint8_t *data, size_t length)
{
    uint64_t crc = 0xFFFFFFFFFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFFFFFFFFFF;
}

// CRC-64/GO-ISO calculation
uint64_t crc64_go_iso(const uint8_t *data, size_t length)
{
    uint64_t crc = 0xFFFFFFFFFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFFFFFFFFFF;
}

// CRC-64/GO-ECMA calculation
uint64_t crc64_go_ecma(const uint8_t *data, size_t length)
{
    uint64_t crc = 0x0000000000000000;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}

// CRC-64/GO-WE calculation
uint64_t crc64_go_we(const uint8_t *data, size_t length)
{
    uint64_t crc = 0xFFFFFFFFFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFFFFFFFFFF;
}

// CRC-64/GO-ISO-183 calculation
uint64_t crc64_go_iso_183(const uint8_t *data, size_t length)
{
    uint64_t crc = 0xFFFFFFFFFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFFFFFFFFFF;
}

// CRC-64/GO-ISO-184 calculation
uint64_t crc64_go_iso_184(const uint8_t *data, size_t length)
{
    uint64_t crc = 0xFFFFFFFFFFFFFFFF;
    for (size_t i = 0; i < length; i++)
    {
        crc ^= (uint64_t)data[i] << 56;
        for (uint8_t j = 0; j < 8; j++)
        {
            if (crc & 0x8000000000000000)
            {
                crc = (crc << 1) ^ 0x42F0E1EBA9EA3693;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFFFFFFFFFF;
}
