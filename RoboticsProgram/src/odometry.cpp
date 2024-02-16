#include <cmath>
#include "vex.h"
#include "main.h"
#include "drive.h"

using namespace std;


void odometry() {
    lDrive.resetPosition();
    rDrive.resetPosition();

    double previous_distance_traveled = 0;

    double x = 0;
    double y = 0;

    while (true) {

        double left_distance = (lDrive.position(vex::degrees) / 360) * wheel_circumference * gear_ratio;
        double right_distance = (lDrive.position(vex::degrees) / 360) * wheel_circumference * gear_ratio;

        double heading_in_radians = (right_distance - left_distance) / track_width;
        double heading = std::fmod((360 - (heading_in_radians * (180 / M_PI))) + start_heading, 360);

        double average_encoder_position = (lDrive.position(vex::degrees) + rDrive.position(vex::degrees)) / 2;
        double distance_traveled = (average_encoder_position / 360) * wheel_circumference * gear_ratio;

        double change_in_distance = distance_traveled - previous_distance_traveled;
        
        x += change_in_distance * std::cos(heading * (M_PI / 180));
        y += change_in_distance * std::sin(heading * (M_PI / 180));

        // At the end of the loop, set previous_distance_traveled for the next loop iteration
        previous_distance_traveled = distance_traveled;

        vex::this_thread::sleep_for(10);
    }
}

/*
void pointInDirection(double dir) {
    double rad = dir / (2 * M_PI);
    double heading_in_radians = (right_distance - left_distance) / track_width;
    double rad * track_width = rdist - ldist
    
    double rval = 0;
    rDrive.spinFor(rval, vex::degrees, false);

}

void pointTowardsPoint(int x, int y) {

}

void goToPoint(int x, int y) {

}

*/