#ifndef UTIL_GENERATOR_H_
#define UTIL_GENERATOR_H_

#include <stdint.h>

typedef struct Generator {
    int fd;
} Generator;

typedef enum GeneratorError {
    GENERATOR_ERROR_OK,
    GENERATOR_ERROR_OPEN,
    GENERATOR_ERROR_READ
} GeneratorError;

GeneratorError generator_initialize(Generator *gen);
GeneratorError generator_generate(Generator *gen, uint8_t *output);
void generator_finalize(Generator *gen);

#endif
