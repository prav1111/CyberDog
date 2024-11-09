//Version 1.2

#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// Create the PCA9685 driver object
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

// Define servo channels[]
#define total_servo 12
int servopin[total_servo] = {
  12,
  13,
  14,
  8,
  9,
  10,
  0,
  1,
  2,
  4,
  5,
  6,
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
  400,
  495 + 20,
  290,
  375 - 20,
  300 - 20,
  390,
  365,
  240,
  500,
  400,
  490,
  390,
};

//Working Backward




void setup() {
  // Initialize the PCA9685 driver
  pwm.begin();
  pwm.setPWMFreq(60);  // Analog servos run at ~60 Hz updates
  // Initial message (optional)
  Serial.begin(19200);
  Serial.println("Starting predefined servo movements...");

  sethome();
  stand();
  delay(5000);

  
  walkforward(20);
  delay(2000);
  walkbackward(20);
  stand();


  //hello();

  //checkservices();
  //singleleg();

  // updown();
  // sitback();
  // delay(3000);
  // stand();

  //rightturn();
  //pushup();
  // delay(2000);
  // walkbackward();
  //  delay(2000);
  //  walkbackward();

  // leftturn();
  // delay(2000);
  // rightturn();

  //righttrim();

  // delay(4000);
  //walkforwardoneleg();

  //gaits();
  //sit();
  //checkservices();
  //walkbackward(10);
  // delay(1000);
  //walkforward(10);

  //gaits();

  //checkservices();
  //march();


  //walk();
  // checkservices();
  // sit();
  // delay(3000);
  // stand();
  // delay(3000);
}

void loop() {
  // rightlook();
  // delay(2000);
  // leftlook();
  // delay(2000);
}

void checkservices() {

  delay(3000);
  hello();
  delay(1500);
  pushup(3);
  delay(1500);
  sidetoside(4);
  delay(1000);
  updown(3);
  stand();

  rightlook();
  leftlook();
  rightlook();
  leftlook();
  rightlook();
  leftlook();
  rightlook();
  leftlook();
  
  
  

  
  stand();
  delay(1500);

  walkforward(5);
  delay(2000);
  walkbackward(5);
  sidetoside(2);
  delay(2000);
  lefttrim(5);
  sidetoside(2);
  delay(2000);
  righttrim(5);
  // delay(2000);
  // leftturn(5);
  // delay(2000);
  // rightturn(5);
  // delay(2000);
  
  stand();

  sitback();

  //march();



  // walkforward(6);
  // delay(1000);
  // walkbackward(6);
  // delay(500);
  // left(6);
  // delay(500);
  // right(6);
}


void sethome() {
  for (int i = 0; i < total_servo; i++) {
    sitenow[i] = home[i];
    pwm.setPWM(servopin[i], 0, sitenow[i]);
  }
}

void gaits() {


  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    0, 0, 0,      //l1
    0, -30, 100,  //l1
    0, 0, 0,      //l3
    0, 40, -100,  //l4
  };
  int offset2[total_servo] = {
    0, 60, -100,  //l1
    0, 0, 0,      //l1
    0, -40, 100,  //l3
    0, 0, 0,      //l4
  };

  int offset3[total_servo] = {
    0, 0, 0,     //l1
    0, -15, 65,  //l1
    0, 0, 0,     //l3
    0, 15, -65,  //l4
  };
  int offset4[total_servo] = {
    0, 15, -65,  //l1
    0, 0, 0,     //l1
    0, -15, 65,  //l3
    0, 0, 0,     //l4
  };

  int speed[total_servo] = {
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
  };

  for (int i = 0; i < 6; i++) {
    execute(offset2, speed);
    execute(offset, speed);
  }
  // execute(offset4, speed);
  // execute(standard, speed);


  //execute(offset, speed);
  // execute(offset3, speed);
  // execute(standard, speed);

  // home[1] = home[1] + 5;
  // home[2] = home[2] - 10;
  // home[4] = home[4] - 5;
  // home[5] = home[5] + 10;

  // home[7] = home[7] + 20;
  // home[8] = home[8] - 40;
  // home[10] = home[10] - 20;
  // home[11] = home[11] + 40;



  // home[1] = home[1] + 40;
  // home[2] = home[2] - 40;


  // home[7] = home[7] + 40;
  // home[8] = home[8] - 40;



  //stand();
}

void walkforward( int step) {

  home[1] = home[1] - 5;
  home[2] = home[2] + 10;
  home[4] = home[4] + 5;
  home[5] = home[5] - 10;


  home[7] = home[7] - 20;
  home[8] = home[8] + 40;
  home[10] = home[10] + 20;
  home[11] = home[11] - 40;

  sethome();

  // Working configuration
  // int f = -30;
  // int off = 30;
  // int l = 60;
  // int s = 0;


  int f = -30;
  int off = 30;
  int l = 60;
  int f2 = -40;
  int off2 = 20;
  int l2 = 40;
  int s = 0;
  int sp=2;




  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    s, 0, 0,        //l1
    -s, -off, off,  //l1
    s, 0, 0,        //l3
    -s, off2, -off2,  //l4
  };
  int offset3[total_servo] = {
    s, 0, 0,    //l1
    -s, -f, l,  //l1
    s, 0, 0,    //l3
    -s, f2, -l2,  //l4
  };


  int offset2[total_servo] = {
    s, off, -off,  //l1
    -s, 0, 0,      //l1
    s, -off2, off2,  //l3
    -s, 0, 0,      //l4
  };

  int offset4[total_servo] = {
    s, f, -l,  //l1
    -s, 0, 0,  //l1
    s, -f2, l2,  //l3
    -s, 0, 0,  //l4
  };


  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };

  for (int i = 0; i < step; i++) {
    execute(offset, speed);
    execute(offset3, speed);
    sethome();
    execute(offset2, speed);
    execute(offset4, speed);
    sethome();
  }


  home[1] = home[1] + 5;
  home[2] = home[2] - 10;
  home[4] = home[4] - 5;
  home[5] = home[5] + 10;

  home[7] = home[7] + 20;
  home[8] = home[8] - 40;
  home[10] = home[10] - 20;
  home[11] = home[11] + 40;

  sethome();
}


void walkbackward(int step) {

  int f = 40;
  int off = 30;
  int l = -30;
  int s = 0;
  int sp = 2;



  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    s, 0, 0,        //l1
    -s, -off, off,  //l1
    s, 0, 0,        //l3
    -s, off, -off,  //l4
  };
  int offset3[total_servo] = {
    s, 0, 0,    //l1
    -s, -f, l,  //l1
    s, 0, 0,    //l3
    -s, f, -l,  //l4
  };


  int offset2[total_servo] = {
    s, off, -off,  //l1
    -s, 0, 0,      //l1
    s, -off, off,  //l3
    -s, 0, 0,      //l4
  };

  int offset4[total_servo] = {
    s, f, -l,  //l1
    -s, 0, 0,  //l1
    s, -f, l,  //l3
    -s, 0, 0,  //l4
  };


  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };

  for (int i = 0; i < step; i++) {
    execute(offset, speed);
    execute(offset3, speed);
    sethome();
    execute(offset2, speed);
    execute(offset4, speed);
    sethome();
  }
}

void sidetoside(int step) {

  // home[1] = home[1] - 5;
  // home[2] = home[2] + 10;
  // home[4] = home[4] + 5;
  // home[5] = home[5] - 10;


  // home[7] = home[7] - 20;
  // home[8] = home[8] + 40;
  // home[10] = home[10] + 20;
  // home[11] = home[11] - 40;

  // sethome();

  // Working configuration
  // int f = -30;
  // int off = 30;
  // int l = 60;
  // int s = 0;


  int off = 60;
  int sp = 1;




  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    0, 0, 0,         
    0, -off, off,   
    0, -off, off,  //l3
    0, 0, 0,         //l4
  };
    int offset2[total_servo] = {
    0, off, -off,     //l1
    0, 0, 0,         //l1
    0, 0, 0,          //l3
    0, off, -off,  //l4
  };
  int offset3[total_servo] = {
    0, 0, 0,    //l1
    0, 0, 0,  //l1
    0, -off, off,  
    0, off, -off,  
  };


  int offset4[total_servo] = {
    0, off, -off,     //l1
    0, -off, off,     //l1
    0, 0, 0,  
    0, 0, 0,  //l4
  };


  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };

  for(int i =0; i<step;i++){
    // execute(offset, speed);
    // delay(200);
    // execute(offset2, speed);
    // delay(200);
    execute(offset, speed);
    delay(200);
    execute(offset2, speed);
    delay(200);
    
  }
    
  stand();


  // home[1] = home[1] + 5;
  // home[2] = home[2] - 10;
  // home[4] = home[4] - 5;
  // home[5] = home[5] + 10;

  // home[7] = home[7] + 20;
  // home[8] = home[8] - 40;
  // home[10] = home[10] - 20;
  // home[11] = home[11] + 40;

  // sethome();
}

void updown(int step) {

  int off = 150;
  int sp = 1;

  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

    int offset2[total_servo] = {
    0, off, -off,     //l1
    0, -off, off,   
    0, -off, off,       //l3
    0, off, -off,  //l4
  };



  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };

  for(int i =0; i<step;i++){
    execute(offset2, speed);
    delay(200);
    execute(standard, speed);
    delay(200);
  }
    
  


  // home[1] = home[1] + 5;
  // home[2] = home[2] - 10;
  // home[4] = home[4] - 5;
  // home[5] = home[5] + 10;

  // home[7] = home[7] + 20;
  // home[8] = home[8] - 40;
  // home[10] = home[10] - 20;
  // home[11] = home[11] + 40;

  // sethome();
}

void pushup(int step) {

  int off = 150;
  int sp = 2;

  int offset5[total_servo] = {
    0, + 105, + 50,         
    0, - 105, - 50,   
    0, 0, 0,  //l3
    0, 0, 0,         //l4
  };

  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset3[total_servo] = {
    0, 0, 0,    //l1
    0, 0, 0,  //l1
    0, -off, off,  
    0, off, -off,  
  };

  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };

  execute(offset5, speed);

  home[1] = home[1] + 105;
  home[2] = home[2] + 50;
  home[4] = home[4] - 105;
  home[5] = home[5] - 50;

  sethome();

  for(int i =0; i<step;i++){
    execute(offset3, speed);
    delay(200);
    execute(standard, speed);
    delay(200);
  }

  home[1] = home[1] - 105;
  home[2] = home[2] - 50;
  home[4] = home[4] + 105;
  home[5] = home[5] + 50;
  
  sethome();
}


void walkforwardoneleg() {

  home[1] = home[1] - 5;
  home[2] = home[2] + 10;
  home[4] = home[4] + 5;
  home[5] = home[5] - 10;


  home[7] = home[7] - 20;
  home[8] = home[8] + 40;
  home[10] = home[10] + 20;
  home[11] = home[11] - 40;

  // sethome();

  // Working configuration
  // int f = -30;
  // int off = 30;
  // int l = 60;
  // int s = 0;


  int f = -30;
  int off = 30;
  int l = 60;
  int s = 0;
  int sp = 5;




  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset1[total_servo] = {
    s, 0, 0,        //l1
    -s, -off, off,  //l1
    s, 0, 0,        //l3
    -s, 0, -0,      //l4
  };
  int offset2[total_servo] = {
    s, 0, 0,    //l1
    -s, -f, l,  //l1
    s, 0, 0,    //l3
    -s, 0, -0,  //l4
  };

  int offset3[total_servo] = {
    s, 0, 0,        //l1
    -s, -0, 0,      //l1
    s, 0, 0,        //l3
    -s, off, -off,  //l4
  };
  int offset4[total_servo] = {
    s, 0, 0,    //l1
    -s, -0, 0,  //l1
    s, 0, 0,    //l3
    -s, f, -l,  //l4
  };


  int offset5[total_servo] = {
    s, off, -off,  //l1
    -s, 0, 0,      //l1
    s, -0, 0,      //l3
    -s, 0, 0,      //l4
  };

  int offset6[total_servo] = {
    s, f, -l,  //l1
    -s, 0, 0,  //l1
    s, -0, 0,  //l3
    -s, 0, 0,  //l4
  };


  int offset7[total_servo] = {
    s, 0, -0,      //l1
    -s, 0, 0,      //l1
    s, -off, off,  //l3
    -s, 0, 0,      //l4
  };

  int offset8[total_servo] = {
    s, 0, -0,  //l1
    -s, 0, 0,  //l1
    s, -f, l,  //l3
    -s, 0, 0,  //l4
  };

  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };

  for (int i = 0; i < 7; i++) {
    execute(offset3, speed);
    execute(offset4, speed);
    sethome();

    execute(offset7, speed);
    execute(offset8, speed);
    sethome();

    execute(offset5, speed);
    execute(offset6, speed);
    sethome();

    execute(offset1, speed);
    execute(offset2, speed);
    sethome();
  }


  home[1] = home[1] + 5;
  home[2] = home[2] - 10;
  home[4] = home[4] - 5;
  home[5] = home[5] + 10;

  home[7] = home[7] + 20;
  home[8] = home[8] - 40;
  home[10] = home[10] - 20;
  home[11] = home[11] + 40;

  sethome();
}

void leftturn( int step) {

  int f = -30;
  int off = 40;
  int l = 60;
  int s = 70;


  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    0, 0, 0,        //l1
    s, -off, off,   //l1
    0, 0, 0,        //l3
    -s, off, -off,  //l4
  };
  int offset3[total_servo] = {
    0, 0, 0,    //l1
    s, -f, l,   //l1
    0, 0, 0,    //l3
    -s, f, -l,  //l4
  };


  int offset2[total_servo] = {
    s, off, -off,   //l1
    -0, 0, 0,       //l1
    -s, -off, off,  //l3
    -0, 0, 0,       //l4
  };

  int offset4[total_servo] = {
    s, f, -l,  //l1
    -0, 0, 0,  //l1
    s, -f, l,  //l3
    -0, 0, 0,  //l4
  };

  int speed[total_servo] = {
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
  };

  for (int i = 0; i < step; i++) {
    execute(offset, speed);
    //execute(offset3, speed);
    sethome();
    execute(offset2, speed);
    //execute(offset4, speed);
    sethome();
  }


  // home[1] = home[1] + 5;
  // home[2] = home[2] - 10;
  // home[4] = home[4] - 5;
  // home[5] = home[5] + 10;

  // home[7] = home[7] + 20;
  // home[8] = home[8] - 40;
  // home[10] = home[10] - 20;
  // home[11] = home[11] + 40;

  // sethome();
}
void rightturn( int step) {

  int f = -30;
  int off = 40;
  int l = 60;
  int s = 70;


  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    0, 0, 0,        //l1
    -s, -off, off,  //l1
    0, 0, 0,        //l3
    s, off, -off,   //l4
  };
  int offset3[total_servo] = {
    0, 0, 0,    //l1
    s, -f, l,   //l1
    0, 0, 0,    //l3
    -s, f, -l,  //l4
  };


  int offset2[total_servo] = {
    -s, off, -off,  //l1
    -0, 0, 0,       //l1
    s, -off, off,   //l3
    -0, 0, 0,       //l4
  };

  int offset4[total_servo] = {
    s, f, -l,  //l1
    -0, 0, 0,  //l1
    s, -f, l,  //l3
    -0, 0, 0,  //l4
  };

  int speed[total_servo] = {
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
  };

  for (int i = 0; i < step; i++) {
    execute(offset, speed);
    //execute(offset3, speed);
    sethome();
    execute(offset2, speed);
    //execute(offset4, speed);
    sethome();
  }


  // home[1] = home[1] + 5;
  // home[2] = home[2] - 10;
  // home[4] = home[4] - 5;
  // home[5] = home[5] + 10;

  // home[7] = home[7] + 20;
  // home[8] = home[8] - 40;
  // home[10] = home[10] - 20;
  // home[11] = home[11] + 40;

  // sethome();
}
void lefttrim( int step) {

  int f = -30;
  int off = 40;
  int off2 = 20;
  int l = 60;
  int s = 30;


  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    -s, 0, 0,      //l1
    s, -off, off,  //l1
    -s, 0, 0,      //l3
    s, off, -off,  //l4
  };
  int offset3[total_servo] = {
    0, 0, 0,   //l1
    s, -f, l,  //l1
    0, 0, 0,   //l3
    s, f, -l,  //l4
  };


  int offset2[total_servo] = {
    s, off2, -off2,  //l1
    -s, 0, 0,        //l1
    s, -off2, off2,  //l3
    -s, 0, 0,        //l4
  };

  int offset4[total_servo] = {
    s, f, -l,  //l1
    -0, 0, 0,  //l1
    s, -f, l,  //l3
    -0, 0, 0,  //l4
  };

  int speed[total_servo] = {
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
  };

  for (int i = 0; i < step; i++) {
    execute(offset2, speed);
    //execute(offset3, speed);
    sethome();
    // delay(500);
    execute(offset, speed);
    //execute(offset4, speed);
    sethome();
  }


  // home[1] = home[1] + 5;
  // home[2] = home[2] - 10;
  // home[4] = home[4] - 5;
  // home[5] = home[5] + 10;

  // home[7] = home[7] + 20;
  // home[8] = home[8] - 40;
  // home[10] = home[10] - 20;
  // home[11] = home[11] + 40;

  // sethome();
}
void righttrim(int step) {

  int f = -30;
  int off = 40;
  int off2 = 20;
  int l = 60;
  int s = 30;


  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    s, 0, 0,        //l1
    -s, -off, off,  //l1
    s, 0, 0,        //l3
    -s, off, -off,  //l4
  };
  int offset3[total_servo] = {
    0, 0, 0,   //l1
    s, -f, l,  //l1
    0, 0, 0,   //l3
    s, f, -l,  //l4
  };


  int offset2[total_servo] = {
    -s, off2, -off2,  //l1
    s, 0, 0,          //l1
    -s, -off2, off2,  //l3
    s, 0, 0,          //l4
  };

  int offset4[total_servo] = {
    s, f, -l,  //l1
    -0, 0, 0,  //l1
    s, -f, l,  //l3
    -0, 0, 0,  //l4
  };

  int speed[total_servo] = {
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
  };

  for (int i = 0; i < step; i++) {
    execute(offset, speed);
    //execute(offset3, speed);
    sethome();
    // delay(500);
    execute(offset2, speed);
    //execute(offset4, speed);
    sethome();
  }


  // home[1] = home[1] + 5;
  // home[2] = home[2] - 10;
  // home[4] = home[4] - 5;
  // home[5] = home[5] + 10;

  // home[7] = home[7] + 20;
  // home[8] = home[8] - 40;
  // home[10] = home[10] - 20;
  // home[11] = home[11] + 40;

  // sethome();
}

void updown2() {

  home[1] = home[1] - 5;
  home[2] = home[2] + 10;
  home[4] = home[4] + 5;
  home[5] = home[5] - 10;


  home[7] = home[7] - 20;
  home[8] = home[8] + 40;
  home[10] = home[10] + 20;
  home[11] = home[11] - 40;


  int ap = -30;
  int xi = 30;
  int lf = 60;
  int s = 0;
  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    s, 0, 0,      //l1
    -s, -xi, xi,  //l1
    s, 0, 0,      //l3
    -s, xi, -xi,  //l4
  };
  int offset3[total_servo] = {
    s, 0, 0,      //l1
    -s, -ap, lf,  //l1
    s, 0, 0,      //l3
    -s, ap, -lf,  //l4
  };
  int offset2[total_servo] = {
    s, xi, -xi,  //l1
    -s, 0, 0,    //l1
    s, -xi, xi,  //l3
    -s, 0, 0,    //l4
  };


  int offset4[total_servo] = {
    s, ap, -lf,  //l1
    -s, 0, 0,    //l1
    s, -ap, lf,  //l3
    -s, 0, 0,    //l4
  };

  int speed[total_servo] = {
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
    2, 2, 2,  //l1
  };

  for (int i = 0; i < 7; i++) {
    execute(offset, speed);
    execute(offset3, speed);
    sethome();
    execute(offset2, speed);
    execute(offset4, speed);
    sethome();
  }

  // execute(offset, speed);
  // execute(offset3, speed);

  home[1] = home[1] + 5;
  home[2] = home[2] - 10;
  home[4] = home[4] - 5;
  home[5] = home[5] + 10;

  home[7] = home[7] + 20;
  home[8] = home[8] - 40;
  home[10] = home[10] - 20;
  home[11] = home[11] + 40;
}

void right(int step) {
  // home[7] = home[7] - 30;
  // home[8] = home[8] + 50;
  // home[10] = home[10] + 30;
  // home[11] = home[11] - 50;

  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    0, 0, 0,      //l1
    0, 0, 0,      //l1
    70, -60, 60,  //l3
    0, 0, 0,      //l4
  };
  int offset2[total_servo] = {
    0, 0, 0,      //l1
    0, 0, 0,      //l1
    0, 0, 0,      //l3
    70, 60, -60,  //l4
  };

  int speed[total_servo] = {
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
  };
  sethome();
  delay(500);
  for (int i = 1; i < step; i++) {
    execute(offset2, speed);
    execute(standard, speed);
    execute(offset, speed);
    execute(standard, speed);
  }

  // home[7] = home[7] + 30;
  // home[8] = home[8] - 50;
  // home[10] = home[10] - 30;
  // home[11] = home[11] + 50;
  stand();
}
void left(int step) {


  int standard[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    0, 0, 0,       //l1
    0, 0, 0,       //l1
    -70, -60, 60,  //l3
    0, 0, 0,       //l4
  };
  int offset2[total_servo] = {
    0, 0, 0,       //l1
    0, 0, 0,       //l1
    0, 0, 0,       //l3
    -70, 60, -60,  //l4
  };

  int speed[total_servo] = {
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
  };
  sethome();
  delay(500);
  for (int i = 1; i < step; i++) {
    execute(offset2, speed);
    execute(standard, speed);
    execute(offset, speed);
    execute(standard, speed);
  }

  stand();
}

void march() {
  int home[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l1
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };

  int offset[total_servo] = {
    0, 60, -60,  //l1
    0, -60, 60,  //l1
    0, 0, 0,     //l3
    0, 0, 0,     //l4
  };

  int offset2[total_servo] = {
    0, 0, 0,     //l1
    0, 0, 0,     //l1
    0, -60, 60,  //l3
    0, 60, -60,  //l4
  };

  int speed[total_servo] = {
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
  };

  for (int i = 1; i < 10; i++) {
    execute(offset, speed);
    execute(home, speed);
    // execute(offset2, speed);
    // execute(home, speed);
  }

  stand();
}

void sit() {
  int off = 150;
  int sp = 1;
  int offset[total_servo] = {
    0, off, -off,  //l1
    0, -off, off,  //l2
    0, -off, off,  //l3
    0, off, -off,  //l4
  };
  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };

  execute(offset, speed);
}

void hello() {
  int foff = -50;
  int boff = 100;
  int sp = 1;
  int offset[total_servo] = {
    30, boff, -boff,  //l1
    -30, -boff, boff,  //l2
    0, -foff, foff,  //l3
    30, foff, -foff,  //l4
  };

  int offset2[total_servo] = {
    30, boff, -boff,  //l1
    -30, -boff, boff,  //l2
    0, 400, -100,  //l3
    30, foff, -foff,  //l4
  };
  int offset3[total_servo] = {
    30, boff, -boff,  //l1
    -30, -boff, boff,  //l2
    0, 390, -300,  //l3
    30, foff, -foff,  //l4
  };
  
  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };
  execute(offset, speed);

  delay(2000);
  execute(offset2, speed);
  for(int i = 0;i<5;i++){
    execute(offset2, speed);
    delay(50);
    execute(offset3, speed);
    delay(50);
  }
  execute(offset, speed);
  delay(200);
  sit();
  delay(200);
  sethome();
}

void sitback() {
  int foff = -50;
  int boff = 130;
  int sp = 1;
  int offset[total_servo] = {
    0, boff, -boff,  //l1
    0, -boff, boff,  //l2
    0, -foff, foff,  //l3
    0, foff, -foff,  //l4
  };

  int speed[total_servo] = {
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
    sp, sp, sp,  //l1
  };
  execute(offset, speed);

}
void stand() {
  int offset[total_servo] = {
    0, 0, 0,  //l1
    0, 0, 0,  //l2
    0, 0, 0,  //l3
    0, 0, 0,  //l4
  };
  int speed[total_servo] = {
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
    1, 1, 1,  //l1
  };
  execute(offset, speed);
}

void rightlook() {
  int offset[total_servo] = {
    -40, 0, 0,  //l1
    -40, 0, 0,  //l2
    40, 0, 0,   //l3
    40, 0, 0,   //l4
  };
  int speed[total_servo] = {
    2, 1, 1,  //l1
    2, 1, 1,  //l1
    2, 1, 1,  //l1
    2, 1, 1,  //l1
  };
  execute(offset, speed);
}

void leftlook() {
  int offset[total_servo] = {
    40, 0, 0,   //l1
    40, 0, 0,   //l2
    -40, 0, 0,  //l3
    -40, 0, 0,  //l4
  };
  int speed[total_servo] = {
    2, 1, 1,  //l1
    2, 1, 1,  //l1
    2, 1, 1,  //l1
    2, 1, 1,  //l1
  };
  execute(offset, speed);
}


void execute(int offset[], int speed[]) {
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
        delay(speed[i] / 2);
        allServosAtTarget = false;
      } else if (sitenow[i] > siteexpected[i]) {
        sitenow[i] -= 1;  // Decrement current PWM value
        pwm.setPWM(servopin[i], 0, sitenow[i]);
        delay(speed[i] / 2);
        allServosAtTarget = false;
      }
    }
  }
}
