#include "vise_abi.hpp"

#include <iostream>
#include <string>

int main(int argc, char** argv) {
    vise122::ExtenderSpec spec;
    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--build" && i + 1 < argc) {
            spec.target_build = argv[++i];
        } else if (arg == "--theme" && i + 1 < argc) {
            spec.menu_theme = vise122::resolve_theme(argv[++i]);
        } else if (arg == "--no-luau") {
            spec.luau_hot_reload = false;
        }
    }
    std::cout << vise122::to_json(spec);
    return 0;
}
