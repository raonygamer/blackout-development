#include "DebugControls.hpp"
#include <blackout/ModAPI.hpp>
#include "mods/services/Providers.hpp"
#include <cmath>
#include <algorithm>

namespace debug {
float DebugControls::movement(float speed, float dt, float forward, float side, float vertical, bool sprint) {
    return speed * dt * (sprint ? 4.f : 1.f) /
        std::max(1.f, std::sqrt(forward * forward + side * side + vertical * vertical));
}

bool DebugControls::publish(const blackout::ModAPI& api, const char*) {
    static constexpr mods::DebugControls s_Controls{movement};
    return api.publishService("debug.controls.1", &s_Controls);
}
}
