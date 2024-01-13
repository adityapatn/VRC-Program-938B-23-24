#include "vex.h"
#include "drive.h"
#include "flywheel.h"

using namespace vex;

//each autonomous program is stored in a function

//This autonomous program drives the robot forward forty inches

void matchAuton1() {
    Drive.driveFor(-40, distanceUnits::in, 90, velocityUnits::pct, true);
}

//this one drives the robot forward 24 inches and then backward 24 inches

void matchAuton2() {
    Drive.driveFor(24, distanceUnits::in, 90, velocityUnits::pct, true);
    wait(250, timeUnits::msec);
    Drive.driveFor(-24, distanceUnits::in, 90, velocityUnits::pct, true);
}

void matchAuton3() {
    Drive.driveFor(40, distanceUnits::in, 90, velocityUnits::pct, true);
}

void skillsAuton1() {
    fwheel.spin(directionType::fwd, 450, velocityUnits::rpm);
}