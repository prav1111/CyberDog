// Pins to leg Defined
//install github desktop 
//login git hub desktop
// write the angle of home/Stand


#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// Create the PCA9685 driver object
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

// Define servo channels[]
#define total_servo 12
int servopin[total_servo]={
  12,13,14,
  8,9,10,
  0,1,2,
  4,5,6,
};

int siteexpected[total_servo];
int sitenow[total_servo];

/* 
{
s1
s2
s3
s4 
}
*/

int home[total_servo]{
  400,475,325,
  380,300,525,
  400,275,475,
  430,525,275,
};

// int home[total_servo]{
//   300,475,325,
//   325,300,525,
//   425,275,475,
//   500,525,275,
// };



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
  Serial.begin(19200);
  Serial.println("Starting predefined servo movements...");

   sethome();
   delay(1000);
   stand();
  // sit();
  // delay(3000);
  // stand();
  // delay(3000);
  
}
void loop(){

  
  // rightlook();
  // delay(2000);
  // leftlook();
  // delay(2000);
  
  sit();
  stand();
  delay(1000);
  
  rightlook();
  //delay(00);
  leftlook();
  //delay(500);
  rightlook();
  //delay(500);
  leftlook();
  rightlook();
  //delay(00);
  leftlook();
  //delay(500);
  rightlook();
  //delay(500);
  leftlook();

  //delay(2000);
  stand();
  delay(1000);
  sitback();
  delay(1000);
}


void sethome(){
  for(int i=0; i<total_servo; i++){
    sitenow[i]=home[i];
  }
  // int speed[total_servo]={
  //  10,10,10,     //l1
  //   10,10,10,     //l2
  //   10,10,10,      //l3
  //   10,10,10,       //l4
  //};
  // execute(home,speed);
}

void sit(){
  int offset[total_servo]={
    0,150,-150,     //l1
    0,-150,150,     //l2
    0,-150,150,      //l3
    0,150,-150,       //l4
  };
  int speed[total_servo]={
    1,1,1,     //l1
    1,1,1,     //l1
    1,1,1,     //l1
    1,1,1,     //l1
  };
  execute(offset ,speed);
}

void sitback(){
  int offset[total_servo]={
    0,150,-150,     //l1
    0,-150,150,     //l2
    0,-50,50,      //l3
    0,50,-50,       //l4
  };
  int speed[total_servo]={
    1,1,1,     //l1
    1,1,1,     //l1
    1,1,1,     //l1
    1,1,1,     //l1
  };
  execute(offset ,speed);
}

void stand(){
  int offset[total_servo]={
    0,0,0,     //l1
    0,0,0,     //l2
    0,0,0,      //l3
    0,0,0,       //l4
  };
  int speed[total_servo]={
    1,1,1,     //l1
    1,1,1,     //l1
    1,1,1,     //l1
    1,1,1,     //l1
  };
  execute(offset, speed);
}

void rightlook(){
  int offset[total_servo]={
    -40,0,0,     //l1
    -40,0,0,     //l2
    40,0,0,      //l3
    40,0,0,       //l4
  };
  int speed[total_servo]={
    2,1,1,     //l1
    2,1,1,     //l1
    2,1,1,     //l1
    2,1,1,     //l1
  };
  execute(offset, speed);
}
void leftlook(){
  int offset[total_servo]={
    40,0,0,     //l1
    40,0,0,     //l2
    -40,0,0,      //l3
    -40,0,0,       //l4
  };
  int speed[total_servo]={
    2,1,1,     //l1
    2,1,1,     //l1
    2,1,1,     //l1
    2,1,1,     //l1
  };
  execute(offset, speed);
}


void execute( int offset[],int speed[]) {
  for (int i = 0; i < total_servo; i++) {
    siteexpected[i] = home[i] + offset[i];  // Calculate the target PWM value
  }
  ossilator(speed);  // Move servos toward the target PWM values
}

void ossilator(int speed[]) {
  bool allServosAtTarget = false;  // Flag to check if all servos have reached their target

  while (!allServosAtTarget) {
    allServosAtTarget = true;

    for (int i = 0; i < total_servo; i++) {
      if (sitenow[i] < siteexpected[i]) {
        sitenow[i] += 1;  // Increment current PWM value
        pwm.setPWM(servopin[i], 0, sitenow[i]);
        delay(speed[i]);
        allServosAtTarget = false;
      }
      else if (sitenow[i] > siteexpected[i]) {
        sitenow[i] -= 1;  // Decrement current PWM value
        pwm.setPWM(servopin[i], 0, sitenow[i]);
        delay(speed[i]);
        allServosAtTarget = false;
      }
    }
  }
}


