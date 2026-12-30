#pragma once

#include <cstdint>
#include <string>

namespace vise122 {

struct ExtenderSpec {
    std::string version = "v1.2.2";
    std::string sdk_abi = "1.7";
    std::string target_build = "1.0.2.1";
    std::uint32_t verified_natives = 6829;
    std::string menu_theme = "Classic Blue";
    bool luau_hot_reload = true;
    bool off_present_hid_poll = true;
};

std::string resolve_theme(const std::string& raw);
std::string to_json(const ExtenderSpec& spec);

}  // namespace vise122
