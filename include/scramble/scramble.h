#ifndef SCRAMBLE_SCRAMBLE_H_
#define SCRAMBLE_SCRAMBLE_H_

#include <stdint.h>
#include <string.h>

typedef struct Scrambler {
    uint8_t key[32];
    size_t key_length;
    uint8_t state[256];
} Scrambler;

typedef enum ScramblerError {
    SCRAMBLER_ERROR_OK,
    SCRAMBLER_ERROR_NULL_PTR,
    SCRAMBLER_ERROR_INVALID_KEY_LENGTH
} ScramblerError;

extern const char *ScramblerError_lookup[3];

ScramblerError
    Scrambler_initialize(
        Scrambler *scrambler, uint8_t *key, size_t key_length);

ScramblerError
    Scrambler_scramble_block(
        Scrambler *scrambler, uint8_t *input, uint8_t *output);

ScramblerError
    Scrambler_unscramble_block(
        Scrambler *scrambler, uint8_t *input, uint8_t *output);

ScramblerError
    Scrambler_next_scrambled_size(
        Scrambler *scrambler, uint8_t *input, size_t *output);

#endif
