// Pins to leg Defined
//install github desktop 
//login git hub desktop
// write the angle of home/Stand


#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// Create the PCA9685 driver object
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

// Define servo channels

//leg1
const int s1 = 12;
const int f1 = 13;
const int l1 = 14;

const int f2 = 9;
const int f3 = 1;
const int f4 = 5;

const int s2 = 8;
const int s3 = 0;
const int s4 = 4;

const int l2 = 10;
const int l3 = 2;
const int l4 = 6;

const int f1v = 130;
const int f2v = 60;
const int f3v = 50;
const int f4v = 150;
const int l1v = 70;
const int l2v = 150;
const int l3v = 130;
const int l4v = 50;
const int s1v = 100;
const int s2v = 70;
const int s3v = 110;
const int s4v = 100;

// Define the angle range
const int minAngle = 0;
const int maxAngle = 180;
const int servoMin = 150; // Minimum pulse length out of 4096
const int servoMax = 600; // Maximum pulse length out of 4096

void setup() {
  // Initialize the PCA9685 driver
  pwm.begin();
  pwm.setPWMFreq(60);  // Analog servos run at ~60 Hz updates
  // Initial message (optional)
  Serial.begin(9600);
  Serial.println("Starting predefined servo movements...");

  
  
}
void loop(){
 stand();
}






 void stand(){
  moveServo('f', "1", f1v); 
  moveServo('f', "2", f2v); 
  moveServo('f', "3", f3v); 
  moveServo('f', "4", f4v);
  moveServo('l', "1", l1v); 
  moveServo('l', "2", l2v); 
  moveServo('l', "3", l3v); 
  moveServo('l', "4", l4v); 
  moveServo('s', "1", s1v); 
  moveServo('s', "2", s2v); 
  moveServo('s', "3", s3v); 
  moveServo('s', "4", s4v); 

}
void sit(){
  moveServo('f', "1", 115); // Move f1 to 90 degrees           // Wait for 1 second
  moveServo('f', "2", 70); // Move f4 to 180 degrees
  moveServo('f', "3", 70); // Move f4 to 180 degrees
  moveServo('f', "4", 110); // Move f4 to 180 degrees
  moveServo('l', "1", 0); // Move f4 to 180 degrees
  moveServo('l', "2", 180); // Move f4 to 180 degrees
  moveServo('l', "3", 150); // Move f4 to 180 degrees
  moveServo('l', "4", 30); // Move f4 to 180 degrees
  moveServo('s', "1", 90); // Move f4 to 180 degrees
  moveServo('s', "2", 90); // Move f4 to 180 degrees
  moveServo('s', "3", 110); // Move f4 to 180 degrees
  moveServo('s', "4", 95); // Move f4 to 180 degrees
}
void l1l3(){

  moveServo('s', "1", 100); // Move f4 to 180 degrees
  moveServo('s', "3", 110); // Move f4 to 180 degrees
  moveServo('f', "1", 130); // Move f1 to 90 degrees           // Wait for 1 second
  
  moveServo('f', "3", 50); // Move f4 to 180 degrees
  delay(100);
  moveServo('l', "1", 10); // Move f4 to 180 degrees
  
  
  moveServo('l', "3", 160); // Move f4 to 180 degrees

            // Wait for 1 second
  moveServo('f', "2", 50); // Move f4 to 180 degrees
 
  moveServo('f', "4", 120); // Move f4 to 180 degrees
 
  moveServo('l', "2", 150); // Move f4 to 180 degrees
 
  moveServo('l', "4", 70); // Move f4 to 180 degrees
 
  moveServo('s', "2", 90); // Move f4 to 180 degrees
  
  moveServo('s', "4", 95); // Move f4 to 180 degrees
}
void l2l4(){
  
  moveServo('s', "2", 90); // Move f4 to 180 degrees
 
  moveServo('s', "4", 95); // Move f4 to 180 degrees
            // Wait for 1 second+
  moveServo('f', "2", 20); // Move f4 to 180 degrees
 
  moveServo('f', "4", 150); // Move f4 to 180 degrees

  moveServo('f', "1", 130); // Move f1 to 90 degrees           // Wait for 1 second
  
  moveServo('f', "3", 60); // Move f4 to 180 degrees
 
  moveServo('l', "1", 50); // Move f4 to 180 degrees
 
  moveServo('l', "3", 110); // Move f4 to 180 degrees
 
  moveServo('s', "1", 90); // Move f4 to 180 degrees
  
  moveServo('s', "3", 110); // Move f4 to 180 degrees
  
  delay(100);
  
  moveServo('l', "2", 180); // Move f4 to 180 degrees
  
  
  moveServo('l', "4", 30); // Move f4 to 180 degrees

  
}
void walk(){

  l1l3();
  delay(1000);
  l2l4();
  delay(1000);
}
void moveServo(char servoGroup, String servoNumberStr, int angle) {
  if (angle < minAngle || angle > maxAngle) {
    return; // Ignore out-of-bounds angles
  }

  // Convert angle to PWM value
  int pulseLength = map(angle, minAngle, maxAngle, servoMin, servoMax);

  // Set the servo position based on the group and number
  if (servoGroup == 'f') {
    if (servoNumberStr == "1") {
      pwm.setPWM(f1, 0, pulseLength);
    } else if (servoNumberStr == "2") {
      pwm.setPWM(f2, 0, pulseLength);
    } else if (servoNumberStr == "3") {
      pwm.setPWM(f3, 0, pulseLength);
    } else if (servoNumberStr == "4") {
      pwm.setPWM(f4, 0, pulseLength);
    }
  } else if (servoGroup == 's') {
    if (servoNumberStr == "1") {
      pwm.setPWM(s1, 0, pulseLength);
    } else if (servoNumberStr == "2") {
      pwm.setPWM(s2, 0, pulseLength);
    } else if (servoNumberStr == "3") {
      pwm.setPWM(s3, 0, pulseLength);
    } else if (servoNumberStr == "4") {
      pwm.setPWM(s4, 0, pulseLength);
    }
  } else if (servoGroup == 'l') {
    if (servoNumberStr == "1") {
      pwm.setPWM(l1, 0, pulseLength);
    } else if (servoNumberStr == "2") {
      pwm.setPWM(l2, 0, pulseLength);
    } else if (servoNumberStr == "3") {
      pwm.setPWM(l3, 0, pulseLength);
    } else if (servoNumberStr == "4") {
      pwm.setPWM(l4, 0, pulseLength);
    }
  }
}