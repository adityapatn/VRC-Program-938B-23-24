#include "cmath"
#include "vex.h"
#include "headerFile.h"

using namespace vex;

int r = 0;
int l = 0;

void changeR() {
    if (r < 96) {
        r += std::ceil(controllerAxis1() / 30);
    }
    if (r < 94) {
        r += std::ceil(controllerAxis3() / 20);
    }
}

void changeL() {
    if (r < 96) {
        l += std::ceil(controllerAxis1() / -30);
    }
    if (r < 94) {
        l += std::ceil(controllerAxis3() / 20);
    }
}

void arcade() {

    changeR();
    changeL();

    rDrive.spin(directionType::fwd, r, velocityUnits::pct);
    lDrive.spin(directionType::rev, l, velocityUnits::pct);
}