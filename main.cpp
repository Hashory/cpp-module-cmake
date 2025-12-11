import math;
import printer;
#include "legacy.h"

int main() {
    // Usage of Math Module
    int sum = math::add(10, 20);
    
    // Usage of Printer Module
    // Note: Converted int to string because printer expects string_view and std::to_string is not imported
    // Since we didn't import all of std, let's just print simple strings for now or rely on format if available, 
    // but to be safe and simple:
    
    printer::print("Hello from C++23 Modules!");
    
    if (sum == 30) {
        printer::print("Math module works: 10 + 20 = 30");
    } else {
        printer::print_error("Math module failed!");
    }

    // Usage of Legacy Header
    legacy::old_school_print("Mixed Modules and Headers work!");

    return 0;
}
