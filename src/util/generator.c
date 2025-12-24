#include <unistd.h>
#include <fcntl.h>

#include "generator.h"

GeneratorError generator_initialize(Generator *gen) {
    gen->fd = open("/dev/urandom", O_RDONLY);
    if (gen->fd == -1) {
        return GENERATOR_ERROR_OPEN;
    }
    return GENERATOR_ERROR_OK;
}

GeneratorError generator_generate(Generator *gen, uint8_t *output) {
    ssize_t bytes_read = read(gen->fd, output, 1);
    if (bytes_read != 1) {
        return GENERATOR_ERROR_READ;
    }
    return GENERATOR_ERROR_OK;
}

void generator_finalize(Generator *gen) {
    close(gen->fd);
}
