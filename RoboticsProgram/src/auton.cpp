#include "vex.h"
#include "drive.h"
#include "flywheel.h"
#include "lift.h"

using namespace vex;

//each autonomous program is stored in a function

//This autonomous program drives the robot forward forty inches

void matchAuton1() {
    Drive.driveFor(-100, distanceUnits::in, 90, velocityUnits::pct, true);
}

//this one drives the robot forward 24 inches and then backward 24 inches

void matchAuton2() {
    Drive.driveFor(24, distanceUnits::in, 90, velocityUnits::pct, true);
    wait(25, timeUnits::msec);
    Drive.driveFor(-24, distanceUnits::in, 90, velocityUnits::pct, true);
}

void matchAuton3() {
    Drive.driveFor(-40, distanceUnits::in, 90, velocityUnits::pct, true);
    wait(25, timeUnits::msec);
    Drive.driveFor(12, distanceUnits::in, 90, velocityUnits::pct, true);
    wait(25, timeUnits::msec);
    Drive.driveFor(-20, distanceUnits::in, 90, velocityUnits::pct, true);
    wait(25, timeUnits::msec);
    Drive.driveFor(12, distanceUnits::in, 90, velocityUnits::pct, true);
    wait(25, timeUnits::msec);
    Drive.driveFor(-20, distanceUnits::in, 90, velocityUnits::pct, true);
}

void skillsAuton1() {
    L.spinFor(2, timeUnits::sec, 450, velocityUnits::rpm);
    fwheel.spin(directionType::fwd, 350, velocityUnits::rpm);
}

void skillsAuton2() {
    L.spinFor(2, timeUnits::sec, 450, velocityUnits::rpm);
    fwheel.spin(directionType::fwd, 350, velocityUnits::rpm);
}