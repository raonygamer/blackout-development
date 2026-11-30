#pragma once
#include <blackout/ModAPI.hpp>

namespace debug {
class DebugControls {
public:
    static bool publish(const blackout::ModAPI& api, const char* directory);
private:
    static float movement(float speed, float dt, float forward, float side, float vertical, bool sprint);
};
}
