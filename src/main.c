#include <stdio.h>
#include "hello_from_rust.h"

int main(void) {
    uint32_t major = hfr_version_major();
    uint32_t minor = hfr_version_minor();
    uint32_t patch = hfr_version_patch();
    printf("Hello from Rust version %u.%u.%u\n", major, minor, patch);
    return 0;
}
