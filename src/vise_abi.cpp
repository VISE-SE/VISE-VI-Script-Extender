#include "vise_abi.hpp"

#include <algorithm>
#include <sstream>

namespace vise122 {

std::string resolve_theme(const std::string& raw) {
    std::string low = raw;
    std::transform(low.begin(), low.end(), low.begin(), [](unsigned char c) {
        return static_cast<char>(std::tolower(c));
    });
    if (low == "vice-dusk" || low == "vicedusk" || low == "dusk") {
        return "Vice Dusk";
    }
    return "Classic Blue";
}

std::string to_json(const ExtenderSpec& spec) {
    std::ostringstream os;
    os << "{\n"
       << "  \"framework\": \"VISE\",\n"
       << "  \"version\": \"" << spec.version << "\",\n"
       << "  \"sdkAbi\": \"" << spec.sdk_abi << "\",\n"
       << "  \"targetBuild\": \"" << spec.target_build << "\",\n"
       << "  \"verifiedNatives\": " << spec.verified_natives << ",\n"
       << "  \"menuTheme\": \"" << spec.menu_theme << "\",\n"
       << "  \"luauHotReload\": " << (spec.luau_hot_reload ? "true" : "false") << ",\n"
       << "  \"flatFramePacing\": " << (spec.off_present_hid_poll ? "true" : "false") << "\n"
       << "}\n";
    return os.str();
}

}  // namespace vise122
