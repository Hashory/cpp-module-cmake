module;

#include <iostream>
#include <string_view>

export module printer;

export namespace printer {
void print(std::string_view message) {
  std::cout << "[Printer] " << message << std::endl;
}

void print_error(std::string_view message) {
  std::cerr << "[Error] " << message << std::endl;
}
} // namespace printer
