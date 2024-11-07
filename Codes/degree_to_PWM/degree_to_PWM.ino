#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// Create the PCA9685 driver object
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

// Define servo channels[]
#define total_servo 12
int servopin[total_servo] = {
  12, 13, 14,
  8, 9, 10,
  0, 1, 2,
  4, 5, 6,
};

// Define the angle range
const int minAngle = 0;
const int maxAngle = 180;
const int servoMin = 150; // Minimum pulse length out of 4096
const int servoMax = 600; // Maximum pulse length out of 4096

void setup() {
  // Initialize the PCA9685 driver
  pwm.begin();
  pwm.setPWMFreq(60);  // Analog servos run at ~60 Hz updates
  Serial.begin(19200);
  Serial.println("Starting degree to PWM conversion...");

  int degrees[total_servo]{
  100,130,70,
  70,60,150,
  110,50,130,
  100,150,50,
};
  int pwmValues[total_servo];
  
  convertDegreesToPWM(degrees, pwmValues);
  
  // Print the PWM values
  for (int i = 0; i < total_servo; i++) {
    
    Serial.print(pwmValues[i]);
    Serial.print(",");
  }
}

void loop() {
  // Do nothing in loop
}

void convertDegreesToPWM(int degrees[], int pwmValues[]) {
  for (int i = 0; i < total_servo; i++) {
    // Map the degree to PWM value
    pwmValues[i] = map(degrees[i], minAngle, maxAngle, servoMin, servoMax);
  }
}
