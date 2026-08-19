#include <cstdint>
#include <stdio.h>
#include <iostream>
#include "include/checksum.h"
#include "include/checksumtests.h"
#include "include/crctests.h"

// this is used for ESP-NOW. ESP-NOW has a maximum payload size of 250
// bytes.
uint8_t testData[205] = {
    230, 127, 26, 91, 240, 32, 179, 178, 250, 177,
    52, 106, 174, 48, 178, 137, 106, 202, 114, 243,
    150, 209, 87, 110, 179, 93, 134, 159, 15, 225,
    250, 171, 184, 44, 3, 179, 18, 59, 107, 229,
    109, 100, 125, 57, 168, 12, 239, 164, 251, 102,
    150, 170, 77, 205, 56, 214, 213, 22, 10, 254,
    86, 241, 80, 233, 60, 10, 227, 72, 200, 169,
    170, 181, 153, 87, 22, 247, 242, 222, 6, 74,
    4, 63, 219, 69, 55, 70, 158, 34, 156, 199,
    19, 76, 96, 151, 195, 30, 140, 238, 219, 182,
    204, 29, 248, 185, 76, 165, 199, 64, 128, 171,
    91, 79, 2, 31, 198, 168, 90, 39, 252, 68,
    6, 251, 126, 130, 44, 122, 51, 71, 112, 183,
    201, 13, 79, 220, 9, 239, 131, 246, 214, 212,
    77, 29, 155, 122, 120, 58, 166, 112, 37, 245,
    22, 91, 149, 74, 194, 42, 189, 176, 167, 168,
    52, 132, 236, 63, 228, 7, 174, 148, 216, 18,
    83, 26, 221, 31, 167, 100, 249, 32, 190, 179,
    57, 179, 233, 175, 157, 52, 144, 253, 88, 135,
    110, 42, 119, 179, 105, 4, 120, 155, 226, 28,
    182, 177, 140, 37, 18};

int main()
{

    testSimpleChecksum();
    testSumChecksum();
    test16BitChecksum();
    test32BitChecksum();
    testXorChecksum();
    testInternetChecksum();
    testFletcher8Checksum();
    testFletcher16Checksum();
    testFletcher32Checksum();
    testFletcher16OptimizedChecksum();
    testFletcher32OptimizedChecksum();
    testAdler32Checksum();

    testCrc8Checksum();
    testCrc16Checksum();
    testCrc32Checksum();
    testCrc16_ibm();
    testCrc16_arc();
    testCrc16_ccitt();
    testCrc16modbus();
    testCrc16xmodem();
    testCrc16usb();
    testCrc16dectr();
    testCrc32isohdlc();
    testCrc32c();
    testCrc64iso();
    testCrc64ecma182();
    testCrc64we();
    testCrc64goiso();
    testCrc64goecma();
    testCrc64gowe();
    testCrcgoiso183();
    testCrc64goiso184();
    testCrc64goecma();
    testCrc64gowe();

    testCrc64goiso184();

    return 0;
}