#include "vex.h"
#include "pneumatics.h"
#include "odometry.h"
#include "auton.h"
#include "flywheel.h"
#include "drive.h"
#include "lift.h"

using namespace vex;

competition Competition;

//controller definition

vex::controller con1 = controller(primary);

//pre-auton runs before the autonomous period and resets the robot

void pre_auton(void) {
  wings.set(false);
}

//auton

void autonomous(void) {
  //vex::thread odometry_thread(odometry);

  matchAuton1();
}

//driver control

void usercontrol(void) {

    while (1) {

      flywheel();
      pneumaticWings();
      pneumaticIntake();
      drive();
      lift();

      wait(20, msec);

  }
}

int main() {
  // Set up callbacks for autonomous and driver control periods.
  Competition.autonomous(autonomous);
  Competition.drivercontrol(usercontrol);


  // Run the pre-autonomous function.
  pre_auton();
  
  // Prevent main from exiting with an infinite loop.
  while (true) {
    wait(100, msec);
  }
}
