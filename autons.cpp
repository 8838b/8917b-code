#include "vex.h"
#include "arm.h"

#include <iostream>
#include "vex.h"


bool acVal = true;
bool doinkerVal = true;
bool armrightVal = true;
bool armleftVal = true;



void acPiston(){
acVal = !acVal;
if (acVal == true){
  ac.set(true);
}
if (acVal == false){
  ac.set(false);




}
}



void doinkerPiston(){
doinkerVal = !doinkerVal;
if (doinkerVal == true){
  doinker.set(true);
}
if (doinkerVal == false){
  doinker.set(false);




}
}

void armrightPiston(){
armrightVal = !armrightVal;
if (armrightVal == true){
  armright.set(true);
}
if (armrightVal == false){
  armright.set(false);




}
}

void armleftPiston(){
armleftVal = !armleftVal;
if (armleftVal == true){
  armleft.set(true);
}
if (armleftVal == false){
  armleft.set(false);




}
}












// const int RED_HUE = 5;    
// const int BLUE_HUE = 200;
// const int HUE_TOLERANCE = 10;

// // Task for detecting red
// int detectRedTask() {
//     Optical.setLight(vex::ledState::on); // Turn on the optical light

//     while (true) {
//         int detectedHue = Optical.hue();
        
//         // Check if the intake is spinning forward
//         if (i.velocity(percent) > 0 && detectedHue >= RED_HUE - HUE_TOLERANCE && detectedHue <= RED_HUE + HUE_TOLERANCE) {
//             i.stop(); // Stop the intake
//             wait(120, msec); // Wait for 500ms (0.5 seconds)
//             i.spin(forward, 100, percent); // Resume spinning intake forward
//         }

//         wait(500, msec); // Small delay to prevent excessive checking
//     }
//     return 0;
// }

// // Task for detecting blue
// int detectBlueTask() {
//     Optical.setLight(vex::ledState::on); // Turn on the optical light

//     while (true) {
//         int detectedHue = Optical.hue();
        
//         // Check if the intake is spinning forward
//         if (i.velocity(percent) > 0 && detectedHue >= BLUE_HUE - HUE_TOLERANCE && detectedHue <= BLUE_HUE + HUE_TOLERANCE) {
//             i.stop(); // Stop the intake
//             wait(120, msec); // Wait for 500ms (0.5 seconds)
//             i.spin(forward, 100, percent); // Resume spinning intake forward
//         }

//         wait(500, msec); // Small delay to prevent excessive checking
//     }
//     return 0;
// }







//(float turn_max_voltage, float turn_kp, float turn_ki, float turn_kd, float turn_starti);
//void set_drive_exit_conditions(float drive_settle_error, float drive_settle_time, float drive_timeout);




//   // Each constant set is in the form of (maxVoltage, kP, kI, kD, startI).
//   chassis.set_drive_constants(10, 1.5, 0, 10, 0);
//   chassis.set_heading_constants(6, .4, 0, 1, 0);
//   chassis.set_turn_constants(12, .35, .03, 2.7, 15);
//   chassis.set_swing_constants(12, .3, .001, 2, 15);

//   // Each exit condition set is in the form of (settle_error, settle_time, timeout).
//   chassis.set_drive_exit_conditions(1.5, 300, 5000);
//   chassis.set_turn_exit_conditions(1, 300, 3000);
//   chassis.set_swing_exit_conditions(1, 300, 3000);
// }

void default_constants(){
chassis.set_drive_constants(12, 1.5, 0, 10, 0);
chassis.set_heading_constants(12, .4, 0, 1, 0);
chassis.set_turn_constants(12, .4, .03, 3, 15);
chassis.set_swing_constants(12, .7, .001, 3.5, 15);
chassis.set_drive_exit_conditions(1.5, 250, 0);
chassis.set_turn_exit_conditions(1, 250, 0);
chassis.set_swing_exit_conditions(1, 250, 850);
}




void odom_constants(){
default_constants();
chassis.drive_max_voltage = 8;
chassis.drive_settle_error = 3;
}








//auton start








void FEIN(){



}


//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void solo_awp(){


    chassis.set_drive_constants(12, 1.70, 0.0005, 15.0, 6);
chassis.set_turn_constants(8, 0.64, 0.0045, 5.8, 12);
chassis.set_swing_constants(10, 0.78, 0.0030, 6.2, 6);  // ↓maxV, ↓P, ↑D, later I
chassis.set_heading_constants(8, 0.38, 0, 1.0, 12);


chassis.set_drive_exit_conditions(0.9, 130, 3000);
chassis.set_turn_exit_conditions(0.9, 130, 2800);
chassis.set_swing_exit_conditions(0.9, 120, 2800);

ac.set(false);
chassis.set_drive_constants(11, 1.70, 0.0005, 15.0, 6);
chassis.drive_distance(35);
il.spin(directionType::fwd, 100, velocityUnits::pct);
wait(200, msec);
chassis.drive_distance(-30);
ac.set(true);
chassis.turn_to_angle(33);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::rev, 100, velocityUnits::pct);
chassis.drive_distance(15);
chassis.drive_distance(10);
chassis.turn_to_angle(270);
chassis.drive_distance(48);
chassis.drive_distance(-4);
chassis.turn_to_angle(225);
ac.set(false);
chassis.drive_distance(-11);
wait(200, msec);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::fwd, 100, velocityUnits::pct);
wait(1000, msec);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::rev, 100, velocityUnits::pct);
ac.set(true);
wait(1000, msec);
chassis.drive_distance(49);
chassis.turn_to_angle(180);
doinker.set(true);
wait(200, msec);
chassis.set_drive_exit_conditions(0.9, 130, 800);
chassis.drive_distance(12);
wait(300, msec);
chassis.drive_distance(-28);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(10000, msec);



}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//right awp means 3+6
void right_awp(){
chassis.set_drive_constants(12, 1.70, 0.0005, 15.0, 6);
chassis.set_turn_constants(8, 0.64, 0.0045, 5.8, 12);
chassis.set_swing_constants(10, 0.78, 0.0030, 6.2, 6);  // ↓maxV, ↓P, ↑D, later I
chassis.set_heading_constants(8, 0.38, 0, 1.0, 12);


chassis.set_drive_exit_conditions(0.9, 130, 3000);
chassis.set_turn_exit_conditions(0.9, 130, 2800);
chassis.set_swing_exit_conditions(0.9, 120, 2800);





// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
// chassis.set_heading_constants(6, .4, 0, 1, 0);
// chassis.set_turn_constants(6, .4, .03, 3, 15);
// chassis.set_swing_constants(12, .7, .001, 3.5, 15);
// chassis.set_drive_exit_conditions(1.5, 300, 1500);
// chassis.set_turn_exit_conditions(1, 300, 1500);
// chassis.set_swing_exit_conditions(1, 300, 850);

// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::rev, 100, velocityUnits::pct);
chassis.drive_distance(18);
chassis.left_swing_to_angle(-330);
chassis.drive_distance(8);
// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
chassis.turn_to_angle(-315);
chassis.drive_distance(29);
wait(200, msec);
// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
chassis.drive_distance(-25);
chassis.turn_to_angle(-223);
ac.set(false);
chassis.drive_distance(-15);
ir.spin(directionType::fwd, 80, velocityUnits::pct);
wait(1000, msec);
ir.spin(directionType::rev, 100, velocityUnits::pct);
ac.set(true);
wait(500, msec);
chassis.drive_distance(50);
chassis.turn_to_angle(-180);
doinker.set(true);
wait(300, msec);
chassis.set_drive_exit_conditions(0.9, 130, 800);
chassis.drive_distance(28);
wait(300, msec);
chassis.drive_distance(-28);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(10000, msec);

 


}



//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//START OF RED AUTONS


void left_awp(){

chassis.set_drive_constants(12, 1.70, 0.0005, 15.0, 6);
chassis.set_turn_constants(8, 0.64, 0.0045, 5.8, 12);
chassis.set_swing_constants(10, 0.78, 0.0030, 6.2, 6);  // ↓maxV, ↓P, ↑D, later I
chassis.set_heading_constants(8, 0.38, 0, 1.0, 12);


chassis.set_drive_exit_conditions(0.9, 130, 3000);
chassis.set_turn_exit_conditions(0.9, 130, 2800);
chassis.set_swing_exit_conditions(0.9, 120, 2800);





// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
// chassis.set_heading_constants(6, .4, 0, 1, 0);
// chassis.set_turn_constants(6, .4, .03, 3, 15);
// chassis.set_swing_constants(12, .7, .001, 3.5, 15);
// chassis.set_drive_exit_conditions(1.5, 300, 1500);
// chassis.set_turn_exit_conditions(1, 300, 1500);
// chassis.set_swing_exit_conditions(1, 300, 850);

// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::rev, 100, velocityUnits::pct);
chassis.drive_distance(18);
chassis.right_swing_to_angle(330);
chassis.drive_distance(8);
// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
chassis.turn_to_angle(315);
chassis.drive_distance(30);
wait(200, msec);
// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
chassis.drive_distance(-25);
chassis.turn_to_angle(223);
ac.set(false);
chassis.drive_distance(-15);
ir.spin(directionType::fwd, 80, velocityUnits::pct);
wait(1000, msec);
ir.spin(directionType::rev, 100, velocityUnits::pct);
ac.set(true);
wait(500, msec);
chassis.drive_distance(50);
chassis.turn_to_angle(180);
doinker.set(true);
wait(300, msec);
chassis.set_drive_exit_conditions(0.9, 130, 800);
chassis.drive_distance(30);
wait(250, msec);
chassis.drive_distance(-32);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(10000, msec);

 


}



//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//NOT USING
void right_elims(){
chassis.set_drive_constants(12, 1.70, 0.0005, 15.0, 6);
chassis.set_turn_constants(8, 0.64, 0.0045, 5.8, 12);
chassis.set_swing_constants(10, 0.78, 0.0030, 6.2, 6);  // ↓maxV, ↓P, ↑D, later I
chassis.set_heading_constants(8, 0.38, 0, 1.0, 12);


chassis.set_drive_exit_conditions(0.9, 130, 3000);
chassis.set_turn_exit_conditions(0.9, 130, 2800);
chassis.set_swing_exit_conditions(0.9, 120, 2800);





// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
// chassis.set_heading_constants(6, .4, 0, 1, 0);
// chassis.set_turn_constants(6, .4, .03, 3, 15);
// chassis.set_swing_constants(12, .7, .001, 3.5, 15);
// chassis.set_drive_exit_conditions(1.5, 300, 1500);
// chassis.set_turn_exit_conditions(1, 300, 1500);
// chassis.set_swing_exit_conditions(1, 300, 850);

// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::rev, 100, velocityUnits::pct);
chassis.drive_distance(18);
chassis.left_swing_to_angle(30);
chassis.drive_distance(8);
// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
chassis.turn_to_angle(45);
chassis.drive_distance(29);
wait(200, msec);
// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
chassis.drive_distance(-40);
chassis.turn_to_angle(270);
chassis.drive_distance(-35); //was -40 now its for red right
chassis.turn_to_angle(180);
ir.stop();
chassis.drive_distance(-6);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(1500, msec);
doinker.set(true);
ir.stop();
chassis.set_drive_exit_conditions(0.9, 130, 1000);
chassis.drive_distance(30);
wait(200, msec);
ir.spin(directionType::rev, 100, velocityUnits::pct);
chassis.drive_distance(-28);
ir.stop();
ir.spin(directionType::fwd, 100, velocityUnits::pct);
wait(1200, msec);
// chassis.set_drive_constants(12, 1.5, 0, 10, 0);
// chassis.drive_distance(8);
// chassis.drive_distance(-15);




}




///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void left_elims(){



chassis.set_drive_constants(12, 1.70, 0.0005, 15.0, 6);
chassis.set_turn_constants(8, 0.64, 0.0045, 5.8, 12);
chassis.set_swing_constants(10, 0.78, 0.0030, 6.2, 6);  // ↓maxV, ↓P, ↑D, later I
chassis.set_heading_constants(8, 0.38, 0, 1.0, 12);


chassis.set_drive_exit_conditions(0.9, 130, 3000);
chassis.set_turn_exit_conditions(0.9, 130, 2800);
chassis.set_swing_exit_conditions(0.9, 120, 2800);





// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
// chassis.set_heading_constants(6, .4, 0, 1, 0);
// chassis.set_turn_constants(6, .4, .03, 3, 15);
// chassis.set_swing_constants(12, .7, .001, 3.5, 15);
// chassis.set_drive_exit_conditions(1.5, 300, 1500);
// chassis.set_turn_exit_conditions(1, 300, 1500);
// chassis.set_swing_exit_conditions(1, 300, 850);

// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
il.spin(directionType::rev, 200, velocityUnits::pct);
ir.spin(directionType::rev, 100, velocityUnits::pct);
chassis.drive_distance(18);
chassis.right_swing_to_angle(-30);
chassis.drive_distance(8);
// chassis.set_drive_constants(10, 1.5, 0, 10, 0);
chassis.turn_to_angle(-45);
chassis.drive_distance(29);
wait(200, msec);
// chassis.set_drive_constants(8, 1.5, 0, 10, 0);
chassis.drive_distance(-40);
chassis.turn_to_angle(-270);
chassis.drive_distance(-33); //was -40 now its for red right
chassis.turn_to_angle(-180);
ir.stop();
chassis.set_drive_exit_conditions(0.9, 130, 800);
chassis.drive_distance(-8);
chassis.set_drive_exit_conditions(0.9, 130, 3000);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(1500, msec);
doinker.set(true);
ir.stop();
chassis.set_drive_exit_conditions(0.9, 130, 1000);
chassis.drive_distance(30);
wait(250, msec);
ir.spin(directionType::rev, 100, velocityUnits::pct);
chassis.drive_distance(-30);
ir.stop();
ir.spin(directionType::fwd, 100, velocityUnits::pct);
wait(1200, msec);
// chassis.set_drive_constants(12, 1.5, 0, 10, 0);
// chassis.drive_distance(8);
// chassis.drive_distance(-15);
}













//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void feinious(){



chassis.set_drive_constants(8, 1.70, 0.0005, 15.0, 6);
chassis.set_turn_constants(8, 0.70, 0.0055, 5.2, 10);
chassis.set_swing_constants(8, 0.78, 0.0030, 6.2, 6);  // ↓maxV, ↓P, ↑D, later I
chassis.set_heading_constants(3, 0.28, 0, 1.0, 12);


chassis.set_drive_exit_conditions(0.9, 130, 3000);
chassis.set_turn_exit_conditions(0.9, 110, 2800);
chassis.set_swing_exit_conditions(0.9, 120, 2800);












chassis.drive_distance(42);
chassis.turn_to_angle(270);
il.spin(directionType::rev, 200, velocityUnits::pct);
doinker.set(true);
wait(100, msec);
chassis.set_drive_exit_conditions(0.9, 130, 1500);
chassis.drive_distance(15);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.set_drive_exit_conditions(0.9, 130, 3000);
doinker.set(false);
chassis.drive_distance(-5);
chassis.turn_to_angle(295);
chassis.drive_distance(-35);
chassis.turn_to_angle(270);
chassis.drive_distance(-57);
chassis.turn_to_angle(180);
chassis.drive_distance(-14);
chassis.turn_to_angle(90);
chassis.set_drive_exit_conditions(0.9, 130, 700);
chassis.drive_distance(-10);
chassis.set_drive_exit_conditions(0.9, 130, 3000);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(3000, msec);
ir.spin(directionType::rev, 200, velocityUnits::pct);
// chassis.turn_to_angle(93);
doinker.set(true);
wait(100, msec);
chassis.set_drive_exit_conditions(0.9, 130, 1500);
chassis.drive_distance(32);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.drive_distance(-30);
chassis.set_drive_exit_conditions(0.9, 130, 3000);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(3000, msec);
ir.spin(directionType::rev, 200, velocityUnits::pct);
chassis.drive_distance(8);
chassis.turn_to_angle(180);
chassis.set_drive_exit_conditions(0.9, 130, 8000);
chassis.drive_distance(95);
chassis.turn_to_angle(90);
chassis.set_drive_exit_conditions(0.9, 130, 3000);


chassis.set_drive_exit_conditions(0.9, 130, 1500);
chassis.drive_distance(26);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.set_drive_exit_conditions(0.9, 130, 3000);



chassis.set_drive_exit_conditions(0.9, 130, 3000);
doinker.set(false);
chassis.drive_distance(-5);
chassis.turn_to_angle(115);   // 295 - 180
chassis.drive_distance(-35);
chassis.turn_to_angle(90);    // 270 - 180
chassis.drive_distance(-59);
chassis.turn_to_angle(0);     // 180 - 180
chassis.drive_distance(-16);
chassis.turn_to_angle(270);   // 90 - 180 -> 270
chassis.set_drive_exit_conditions(0.9, 130, 700);
chassis.drive_distance(-10);
chassis.set_drive_exit_conditions(0.9, 130, 3000);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(3000, msec);
ir.spin(directionType::rev, 200, velocityUnits::pct);
// chassis.turn_to_angle(93); // would become -87 (or 273 if you prefer 0–360)
doinker.set(true);
wait(100, msec);
chassis.set_drive_exit_conditions(0.9, 130, 1500);
chassis.drive_distance(32);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.drive_distance(-2);
chassis.drive_distance(2);
chassis.drive_distance(-30);
chassis.set_drive_exit_conditions(0.9, 130, 3000);
ir.spin(directionType::fwd, 200, velocityUnits::pct);
wait(3000, msec);
ir.spin(directionType::rev, 200, velocityUnits::pct);


doinker.set(false);
wait(100, msec);
chassis.drive_distance(25);

chassis.turn_to_angle(330);        // 330 + 90 -> 420 -> 60
chassis.drive_distance(16);

chassis.left_swing_to_angle(0);  // 0 + 90
chassis.drive_distance(10);

chassis.right_swing_to_angle(345); // 345 + 90 -> 435 -> 75

doinker.set(true);
wait(200, msec);
il.spin(directionType::rev, 200, velocityUnits::pct);
chassis.drive_distance(30);
doinker.set(false);
chassis.drive_distance(25);
chassis.left_swing_to_angle(10); 




}