#include "vera_container.h"

int main(void) {
    VERA_t * v = vera_open("test_container", "test_container");
    vera_close(v);
    return 0;
}
