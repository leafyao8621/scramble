#include <scramble/scramble.h>

const char *ScramblerError_lookup[3] =
    {
        "SCRAMBLER_ERROR_OK",
        "SCRAMBLER_ERROR_NULL_PTR",
        "SCRAMBLER_ERROR_INVALID_KEY_LENGTH"
    };
ScramblerError
    Scrambler_initialize(
        Scrambler *scrambler, uint8_t *key, size_t key_length) {
    if (!scrambler) {
        return SCRAMBLER_ERROR_NULL_PTR;
    }
    if (key_length > 32) {
        return SCRAMBLER_ERROR_INVALID_KEY_LENGTH;
    }
    memcpy(scrambler->key, key, key_length);
    memset(scrambler->state, 0, key_length << 3);
    return SCRAMBLER_ERROR_OK;
}
