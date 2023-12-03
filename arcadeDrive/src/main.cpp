#include "vex.h"
#include "headerFile.h"

using namespace vex;

competition Competition;
vex::controller con1 = controller(primary);

vex::motor R1(vex::PORT2, vex::gearSetting::ratio6_1, false);
vex::motor R2(vex::PORT7, vex::gearSetting::ratio6_1, false);
vex::motor R3(vex::PORT8, vex::gearSetting::ratio6_1, false);
vex::motor L1(vex::PORT16, vex::gearSetting::ratio6_1, true);
vex::motor L2(vex::PORT13, vex::gearSetting::ratio6_1, true);
vex::motor L3(vex::PORT20, vex::gearSetting::ratio6_1, true);
vex::motor F1(vex::PORT11, vex::gearSetting::ratio6_1, true);
vex::motor F2(vex::PORT6, vex::gearSetting::ratio6_1, false);

//vex::motor I1(vex::PORT18, vex::gearSetting::ratio6_1, false);

triport ThreeWirePort = vex::triport(vex::PORT22);
digital_out wings = digital_out(ThreeWirePort.B);

motor_group fwheel(F1, F2);
motor_group rDrive(R1, R2, R3);
motor_group lDrive(L1, L2, L3);
drivetrain Drive(lDrive, rDrive, 10.2362, 15, 8, distanceUnits::in, 0.6);

//drivetrain Name(left motors, right motors, wheel travel, track width, wheel base, distance units, external gear ratio)

void pre_auton(void) {
  wings.set(false);
}

void autonomous(void) {
  /*Drive.driveFor(36, distanceUnits::in, 90, velocityUnits::pct, true);
  wait(1, sec);
  Drive.driveFor(-36, distanceUnits::in, 90, velocityUnits::pct, true);*/
  
  //skills auton

  //fwheel.spinFor(60, timeUnits::sec, 480, velocityUnits::rpm);


}

void usercontrol(void) {

    while (1) {
      
      //intake(90);
      flywheel();
      pneumaticWings();
      arcade();

      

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
