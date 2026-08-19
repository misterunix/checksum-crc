#pragma once

#include <cstdint>
#include <stddef.h>

uint8_t crc8(const uint8_t *data, size_t length);
uint16_t crc16(const uint8_t *data, size_t length);
uint32_t crc32(const uint8_t *data, size_t length);
uint16_t crc16_ibm(const uint8_t *data, size_t length);
uint16_t crc16_arc(const uint8_t *data, size_t length);
uint16_t crc16_ccitt(const uint8_t *data, size_t length);
uint16_t crc16_modbus(const uint8_t *data, size_t length);
uint16_t crc16_xmodem(const uint8_t *data, size_t length);
uint16_t crc16_usb(const uint8_t *data, size_t length);
uint16_t crc16_dect_r(const uint8_t *data, size_t length);
uint32_t crc32_iso_hdlc(const uint8_t *data, size_t length);
uint32_t crc32c(const uint8_t *data, size_t length);
uint64_t crc64_iso(const uint8_t *data, size_t length);
uint64_t crc64_ecma_182(const uint8_t *data, size_t length);
uint64_t crc64_we(const uint8_t *data, size_t length);
uint64_t crc64_go_iso(const uint8_t *data, size_t length);
uint64_t crc64_go_ecma(const uint8_t *data, size_t length);
uint64_t crc64_go_we(const uint8_t *data, size_t length);
uint64_t crc64_go_iso_183(const uint8_t *data, size_t length);
uint64_t crc64_go_iso_184(const uint8_t *data, size_t length);
