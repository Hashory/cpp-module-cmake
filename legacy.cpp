#include "legacy.h"
#include <cstdio>

namespace legacy {
    void old_school_print(const char* message) {
        std::printf("[Legacy] %s\n", message);
    }
}
