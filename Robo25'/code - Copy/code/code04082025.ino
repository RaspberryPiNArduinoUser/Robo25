/* 
Warning!
1. Revise line 125-132. (Source of Robo25 lost, BEN 2-0 LGK)

*/

#include <IRremote.hpp>

int spdleftr = 9;
int spdleftl = 10;

int spdrightr = 5;
int spdrightl = 6;

int front = 4;
int frontleft = 3;
int frontright = 2;
int left = 7;
int right = 12;

int frontval = 0;
int frontleftval = 0;
int frontrightval = 0;
int leftval = 0;
int rightval = 0;

int leftline = A5;
int rightline = A4;

int leftlineval = 0;
int rightlineval = 0;

int whiteval = 400;

int Start = 0;

int Ledpin = 13;

int Recvpin = 8;

int Recvalue = 0;

void setup() {

  IrReceiver.begin(Recvpin);
  pinMode(spdleftr, OUTPUT);
  pinMode(spdleftl, OUTPUT);
  pinMode(spdrightr, OUTPUT);
  pinMode(spdrightl, OUTPUT);

  pinMode(Ledpin, OUTPUT);

  pinMode(front, INPUT);
  pinMode(frontright, INPUT);
  pinMode(frontleft, INPUT);
  pinMode(left, INPUT);
  pinMode(right, INPUT);
  pinMode(leftline, INPUT);
  pinMode(rightline, INPUT);

  Serial.begin(9600);

  delay(5000);
  //modes here:
  //m1();
  Start += 1;
}
/* Mode settings for diverse combat start */
void m1() {
  turnleft(200,200);
  delay(100);
  forward(150,150);
  delay(350);
  turnright(200,200);
  delay(100);
  Start += 1;
}


void checkvalue2() {
  Serial.print("Recvalue:");
  Serial.print(Recvalue);
  Serial.print("  Start:");
  Serial.print(Start);
  Serial.println();
  delay(100);
}

void checkvalue() {
  frontleftval = digitalRead(frontleft);
  frontrightval = digitalRead(frontright);
  frontval = digitalRead(front);
  leftval = digitalRead(left);
  rightval = digitalRead(right);
  leftlineval = analogRead(leftline);
  rightlineval = analogRead(rightline);

  Serial.print("lv: ");
  Serial.print(leftval);
  Serial.print(" flv: ");
  Serial.print(frontleftval);
  Serial.print(" fv: ");
  Serial.print(frontval);
  Serial.print(" frv: ");
  Serial.print(frontrightval);
  Serial.print(" rv: ");
  Serial.print(rightval);
  Serial.print("   llv:");
  Serial.print(leftlineval);
  Serial.print(" rlv:");
  Serial.print(rightlineval);
  Serial.println();
  delay(100);
}

/* //forward //original source of lost.
void forward(int spdleft, int spdright) {
  analogWrite(spdleftr, 0);
  analogWrite(spdleftl, spdleft);
  analogWrite(spdrightr, 0);
  analogWrite(spdrightl, spdright);
}
*/

void forward(int spdleft, int spdright) {
  analogWrite(spdleftr, 0);
  analogWrite(spdleftl, spdleft);
  analogWrite(spdrightr, 0);
  analogWrite(spdrightl, spdright);
}

//backwards
void backward(int spdleft, int spdright) {
  analogWrite(spdleftr, spdleft);
  analogWrite(spdleftl, 0);
  analogWrite(spdrightr, spdright);
  analogWrite(spdrightl, 0);
}

void turnleft(int spdleft, int spdright) {
  analogWrite(spdleftr, spdleft);
  analogWrite(spdleftl, 0);
  analogWrite(spdrightr, 0);
  analogWrite(spdrightl, spdright);
}

void turnright(int spdleft, int spdright) {
  analogWrite(spdleftr, 0);
  analogWrite(spdleftl, spdleft);
  analogWrite(spdrightr, spdright);
  analogWrite(spdrightl, 0);
}

void Stop() {
  analogWrite(spdleftr, 0);
  analogWrite(spdleftl, 0);
  analogWrite(spdrightr, 0);
  analogWrite(spdrightl, 0);
}

void autosumo() {
  frontleftval = digitalRead(frontleft);
  frontrightval = digitalRead(frontright);
  frontval = digitalRead(front);
  leftval = digitalRead(left);
  rightval = digitalRead(right);
  leftlineval = analogRead(leftline);
  rightlineval = analogRead(rightline);
  /*
  if (IrReceiver.decode()) {
    Recvalue = IrReceiver.decodedIRData.command;

    IrReceiver.resume();
    if (Recvalue == 69) {
      digitalWrite(Ledpin, HIGH);
      delay(2500);
      Start = 1;
    } else if (Recvalue == 70) {
      digitalWrite(Ledpin, LOW);
      Start = 0;
    } else if (Recvalue == 71) {
      digitalWrite(Ledpin, HIGH);
      delay(2500);
      turnleft(200, 200);
      delay(200);
      Start = 1;
    } else if (Recvalue == 68) {
      digitalWrite(Ledpin, HIGH);
      delay(2500);
      turnleft(200, 200);
      delay(200);
      Start = 1;
    }
  } else {*/
    if (Start == 0) {
      Stop();
    } else if (Start == 1) {
      if (leftlineval < whiteval and rightlineval < whiteval) {
        backward(200, 200);
        delay(200);
        turnleft(200, 200);
        delay(200);
      } else if (leftlineval < whiteval) {
        backward(200, 200);
        delay(200);
        turnright(200, 200);
        delay(200);
      } else if (rightlineval < whiteval) {
        backward(200, 200);
        delay(200);
        turnleft(200, 200);
        delay(200);
      } else {
        if (frontleftval == 0 or frontrightval == 0 or frontval == 0 or leftval == 0 or rightval == 0) {
          if (frontval == 0) {
            forward(200, 200);
          } else if (frontleftval == 0) {
            turnleft(200, 200);
            delay(50);
          } else if (frontrightval == 0) {
            turnright(200, 200);
            delay(50);
          } else if (leftval == 0) {
            turnleft(200, 200);
            delay(150);
          } else if (rightval == 0) {
            turnright(200, 200);
            delay(150);
          }
        } else {
          forward(90 , 90);
        }
      }
    }
  
}

void loop() {
  //checkvalue();
  //checkvalue2();
  autosumo();
  //forward(80,80); // 0 ~ 255 only, no negative numbers
  //backward(200,200);
  //turnleft(200,200);
  //turnright(200,200);
  //stop(0,0);
}
