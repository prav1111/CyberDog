#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// Create the PCA9685 driver object
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

// Define servo channels
#define total_servo 12
int servopin[total_servo] = {
  12, 13, 14,
  8, 9, 10,
  0, 1, 2,
  4, 5, 6,
};


// int home[total_servo]{
//   400,475,325,
//   325,300,525,
//   425,275,475,
//   420,525,275,
// };

int home[total_servo]{
  400,475,325,
  380,300,525,
  400,275,475,
  430,525,275,
};

// Define the pulse length range
const int servoMin = 150; // Minimum pulse length out of 4096
const int servoMax = 600; // Maximum pulse length out of 4096

void setup() {
  // Initialize the PCA9685 driver
  pwm.begin();
  pwm.setPWMFreq(60);  // Analog servos run at ~60 Hz updates
  
  // Set all servos to their home positions
  setHomeValues();
  
  Serial.begin(19200);
  Serial.println("Servos set to home positions.");
}

void loop() {
  // Do nothing in loop
}

void setHomeValues() {
  for (int i = 0; i < total_servo; i++) {
    // Set PWM value for each servo
    pwm.setPWM(servopin[i], 0, home[i]);
    delay(100); // Short delay for stability (optional)
  }
}
