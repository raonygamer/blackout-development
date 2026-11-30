#include "Features.hpp"
#include <blackout/ModAPI.hpp>
#include "mods/services/Providers.hpp"
#include <cmath>
#include <algorithm>
namespace {
float Movement(float speed, float dt, float forward, float side, float vertical, bool sprint) {
    return speed * dt * (sprint ? 4.f : 1.f) /
        std::max(1.f, std::sqrt(forward * forward + side * side + vertical * vertical));
}
constexpr mods::DebugControls s_Controls{Movement};
}
bool RegisterDebugControls(const blackout::ModAPI* api, const char*) {
    return api->PublishService(api->Owner, "debug.controls.1", &s_Controls);
}
