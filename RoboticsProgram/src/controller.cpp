#include "vex.h"
#include "controller.h"

using namespace vex;

//controls

/*

Tank:
Axis 2 - right drive forward-backward
Axis 3 - left drive forward-backward

Arcade:
Axis 3 - drive forward-backward
Axis 1 - drive left-right

Wings:
R2 - wings out
L2 - wings in

Visor Intake:
R1 - visor down
L1 - visor up

Flywheel:

X- spin forward
A - spin backward
Release all to stop.

Lift:
Up - lift up
Down - lift down

*/

//these controller functions create a "dead-zone" where nothing is triggered when the joystick is within 5% of its resting position to prevent accidental firing or joystick drift

int controllerAxis1() {
  if (abs(con1.Axis1.position()) > 5) {
    return con1.Axis1.position();
  } else {
    return 0;
  }
}

int controllerAxis2() {
  if (abs(con1.Axis2.position()) > 5) {
    return con1.Axis2.position();
  } else {
    return 0;
  }
}

int controllerAxis3() {
  if (abs(con1.Axis3.position()) > 5) {
    return con1.Axis3.position();
  } else {
    return 0;
  }
}

int controllerAxis4() {
  if (abs(con1.Axis4.position()) > 5) {
    return con1.Axis4.position();
  } else {
    return 0;
  }
}