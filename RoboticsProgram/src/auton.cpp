#include "vex.h"
#include "drive.h"
#include "flywheel.h"
#include "lift.h"
#include "puncher.h"
#include "pneumatics.h"
#include "intake.h"

using namespace vex;

//each autonomous program is stored in a function

//This autonomous program drives the robot forward forty inches

//this one drives the robot forward 24 inches and then backward 24 inches

void matchAuton1() {
    drive(-40);
    drive(12);
    drive(-20);
}

void matchAuton2() {
    drive(-8.8);
    drive(38);
    turn(45);
    wings.set(true);
    drive(14);
    turn(45);
    drive(20);
    wings.set(false);
    drive(-8);
    turn(90);
    drive(16);
    turn(-45);
    drive(24);
    turn(-45);
    wings.set(true);
    drive(9.2);
    turn(90);
    drive(16.8);
    wings.set(false);

}

void skillsAuton1() {
    P.spin(directionType::fwd, 75, velocityUnits::rpm);
}

void skillsAuton2() {
    intake.spinFor(directionType::rev, 25, timeUnits::sec, 450, velocityUnits::rpm);
    //intake.spinFor(directionType::rev, 112.5, rotationUnits::rev, 75, velocityUnits::rpm, false);
    drive(120);
    drive(-120);
    intake.spinFor(directionType::rev, 17, timeUnits::sec, 450, velocityUnits::rpm);
    drive(180);
}