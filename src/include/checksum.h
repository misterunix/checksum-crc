#pragma once

#include <cstdint>
#include <stddef.h>

uint8_t calculate_simple_checksum(const uint8_t *data);
uint8_t calculate_sum_checksum(const uint8_t *data, size_t length);
uint16_t calculate_16_bit_checksum(const uint8_t *data, size_t length);
uint32_t calculate_32_bit_checksum(const uint8_t *data, size_t length);
uint8_t calculate_xor_checksum(const uint8_t *data, size_t length);
uint16_t internet_checksum(const uint8_t *testData, size_t length);
uint8_t fletcher8_checksum(const uint8_t *data, size_t length);
uint16_t fletcher16_checksum(const uint8_t *data, size_t length);
uint32_t fletcher32_checksum(const uint8_t *data, size_t length);
uint16_t fletcher16_optimized_checksum(const uint8_t *data, size_t length);
uint32_t fletcher32_optimized_checksum(const uint8_t *data, size_t length);
uint32_t adler32_checksum(const uint8_t *data, size_t length);
