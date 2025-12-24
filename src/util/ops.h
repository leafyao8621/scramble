#ifndef UTIL_OPS_H_
#define UTIL_OPS_H_

#include <stdint.h>

inline uint8_t rotl(uint8_t x, uint8_t offset) {
    return (x << offset) | (x >> (8 - offset));
}

inline uint8_t rotr(uint8_t x, uint8_t offset) {
    return (x >> offset) | (x << (8 - offset));
}

#endif
