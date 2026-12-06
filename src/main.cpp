#include <iostream>
#include <string>
#include <vector>

#include "greet/greet.h"

// greeter: greets each argument using the greet library.
int main(int argc, char** argv) {
    std::vector<std::string> names(argv + 1, argv + argc);
    if (names.empty()) {
        names.push_back("world");
    }
    for (const auto& name : names) {
        std::cout << greet::message(name) << " (greet built for " << greet::platform() << ")\n";
    }
    return 0;
}
