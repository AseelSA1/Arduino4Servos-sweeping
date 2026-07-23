#include <Servo.h>   // استدعاء مكتبة السيرفو 

Servo myServo;    // انشاء سيرفو باسم 
Servo myServo2;  
Servo myServo3;  
Servo myServo4; 

void setup(){      
  myServo.attach(9); // توصيل السيرفو بالمنفذ دي 9
     myServo2.attach(10);
   myServo3.attach(11);
   myServo4.attach(12);
}




void loop() {
    myServo.write(45); //
    myServo2.write(45); //
    myServo3.write(45); //
    myServo4.write(45); // 
    delay(500);      
  
  
    myServo.write(90);
    myServo2.write(90);
    myServo3.write(90); // 
    myServo4.write(90);
    delay(500);
  
  
    myServo.write(135);
    myServo2.write(135);
    myServo3.write(135);  
    myServo4.write(135);
    delay(500);
  
  
    myServo.write(180);
    myServo2.write(180);
    myServo3.write(180); // 
    myServo4.write(180);
    delay(500);
  
  
    myServo.write(90);
    myServo2.write(90);
    myServo3.write(90); // 
    myServo4.write(90);
    delay(5000);
}

