#include <stdio.h>

#include <scramble/scramble.h>

int main(void) {
    uint8_t key[4] = {0xAB, 0xFF, 0xEF, 0xBA};
    Scrambler scrambler;
    ScramblerError err = Scrambler_initialize(&scrambler, key, 4);
    printf("%d %s\n", err, ScramblerError_lookup[err]);
    return 0;
}
