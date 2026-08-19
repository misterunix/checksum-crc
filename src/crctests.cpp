#include <cstdint>
#include <stdio.h>
#include <iostream>

#include "include/crc.h"
#include "include/crctests.h"

extern uint8_t testData[205];

void testCrc8Checksum()
{
    uint8_t crc = crc8(testData, sizeof(testData));
    printf("Simple 8-bit CRC: 0x%02X ", crc);
    if (crc == 0x6B)
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16Checksum()
{
    uint16_t crc = crc16(testData, sizeof(testData));
    printf("Simple 16-bit CRC: 0x%04X ", crc);
    if (crc == 0x1AF9) // Replace 0x1234 with the expected CRC-16 value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc32Checksum()
{
    uint32_t crc = crc32(testData, sizeof(testData));
    printf("Simple 32-bit CRC: 0x%08X ", crc);
    if (crc == 0x4565A5BB) // Replace 0x12345678 with the expected CRC-32 value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16_ibm()
{
    uint16_t crc = crc16_ibm(testData, sizeof(testData));
    printf("CRC-16 IBM: 0x%04X ", crc);
    if (crc == 0xA28B) // Replace 0x1234 with the expected CRC-16 IBM value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16_arc()
{
    uint16_t crc = crc16_arc(testData, sizeof(testData));
    printf("CRC-16 ARC: 0x%04X ", crc);
    if (crc == 0xA28B) // Replace 0x1234 with the expected CRC-16 ARC value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16_ccitt()
{
    uint16_t crc = crc16_ccitt(testData, sizeof(testData));
    printf("CRC-16 CCITT: 0x%04X ", crc);
    if (crc == 0x4807) // Replace 0x1234 with the expected CRC-16 CCITT value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16modbus()
{
    uint16_t crc = crc16_modbus(testData, sizeof(testData));
    printf("CRC-16 Modbus: 0x%04X ", crc);
    if (crc == 0xCF52) // Replace 0x1234 with the expected CRC-16 Modbus value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16xmodem()
{
    uint16_t crc = crc16_xmodem(testData, sizeof(testData));
    printf("CRC-16 XMODEM: 0x%04X ", crc);
    if (crc == 0x1AF9) // Replace 0x1234 with the expected CRC-16 XMODEM value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16usb()
{
    uint16_t crc = crc16_usb(testData, sizeof(testData));
    printf("CRC-16 USB: 0x%04X ", crc);
    if (crc == 0xCF52) // Replace 0x1234 with the expected CRC-16 USB value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc16dectr()
{
    uint16_t crc = crc16_dect_r(testData, sizeof(testData));
    printf("CRC-16 DECTR: 0x%04X ", crc);
    if (crc == 0x06B0) // Replace 0x1234 with the expected CRC-16 DECTR value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc32isohdlc()
{
    uint16_t crc = crc32_iso_hdlc(testData, sizeof(testData));
    printf("CRC-16 ISO HDLC: 0x%04X ", crc);
    if (crc == 0x58CA) // Replace 0x1234 with the expected CRC-16 ISO HDLC value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc32c()
{
    uint32_t crc = crc32c(testData, sizeof(testData));
    printf("CRC-32C: 0x%08X ", crc);
    if (crc == 0xE9F34260) // Replace 0x12345678 with the expected CRC-32C value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc64iso()
{
    uint64_t crc = crc64_iso(testData, sizeof(testData));
    printf("CRC-64 ISO: 0x%016lX ", crc);
    if (crc == 0x5EDC00E4CD24CDDA) // Replace 0x1234567890ABCDEF with the expected CRC-64 ISO value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc64ecma182()
{
    uint64_t crc = crc64_ecma_182(testData, sizeof(testData));
    printf("CRC-64 ECMA-182: 0x%016lX ", crc);
    if (crc == 0xF1A373144690ADB5) // Replace 0x1234567890ABCDEF with the expected CRC-64 ECMA-182 value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc64we()
{
    uint64_t crc = crc64_we(testData, sizeof(testData));
    printf("CRC-64 WE: 0x%016lX ", crc);
    if (crc == 0x5EDC00E4CD24CDDA) // Replace 0x1234567890ABCDEF with the expected CRC-64 WE value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc64goiso()
{
    uint64_t crc = crc64_go_iso(testData, sizeof(testData));
    printf("CRC-64 GO ISO: 0x%016lX ", crc);
    if (crc == 0x5EDC00E4CD24CDDA) // Replace 0x1234567890ABCDEF with the expected CRC-64 GO ISO value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc64goecma()
{
    uint64_t crc = crc64_go_ecma(testData, sizeof(testData));
    printf("CRC-64 GO ECMA: 0x%016lX ", crc);
    if (crc == 0xF1A373144690ADB5) // Replace 0x1234567890ABCDEF with the expected CRC-64 GO ECMA value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc64gowe()
{
    uint64_t crc = crc64_go_we(testData, sizeof(testData));
    printf("CRC-64 GO WE: 0x%016lX ", crc);
    if (crc == 0x5EDC00E4CD24CDDA) // Replace 0x1234567890ABCDEF with the expected CRC-64 GO WE value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrcgoiso183()
{
    uint64_t crc = crc64_go_iso_183(testData, sizeof(testData));
    printf("CRC-64 GO ISO 183: 0x%016lX ", crc);
    if (crc == 0x5EDC00E4CD24CDDA) // Replace 0x1234567890ABCDEF with the expected CRC-64 GO ISO 183 value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}

void testCrc64goiso184()
{
    uint64_t crc = crc64_go_iso_184(testData, sizeof(testData));
    printf("CRC-64 GO ISO 184: 0x%016lX ", crc);
    if (crc == 0x5EDC00E4CD24CDDA) // Replace 0x1234567890ABCDEF with the expected CRC-64 GO ISO 184 value
    {
        std::cout << "Passed" << std::endl;
    }
    else
    {
        std::cout << "Failed" << std::endl;
    }
}
