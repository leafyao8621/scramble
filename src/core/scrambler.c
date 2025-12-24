#include <scramble/scramble.h>

#include "../util/ops.h"
#include "../util/generator.h"

static inline uint8_t scramble_byte(uint8_t in, uint8_t x) {
    return rotl(in, (x & 3)) ^ rotr(x, x >> 5);
}

ScramblerError Scrambler_scramble_block(
    Scrambler *scrambler, uint8_t *input, uint8_t *output) {
    if (!scrambler || !input || !output) {
        return SCRAMBLER_ERROR_NULL_PTR;
    }
    return SCRAMBLER_ERROR_OK;
}
