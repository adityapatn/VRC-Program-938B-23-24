#include "vex.h"
#include "headerFile.h"

using namespace vex;

void tank() {
    rDrive.spin(directionType::fwd, controllerAxis2(), velocityUnits::pct);
      lDrive.spin(directionType::rev, controllerAxis3(), velocityUnits::pct);
}