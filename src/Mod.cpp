#include <blackout/ModAPI.hpp>
#include "debug/DebugControls.hpp"

BLACKOUT_EXPORT bool BlackoutLoad(const blackout::ModAPI* api, const char* directory) {
    if (!api || api->Version != blackout::APIVersion || api->Size < sizeof(*api)) return false;
    if (!debug::DebugControls::publish(*api, directory)) return false;
    return true;
}
