
#include <Servo.h>
#include <NewTone.h>

Servo servo_2;
volatile long stop_time;
volatile int little_clock;
volatile int 打不打开;

void setup(){
  pinMode(6, INPUT);
  Serial.begin(9600);
  servo_2.attach(2);
  pinMode(3, OUTPUT);
  stop_time = 0;
  little_clock = 0;
  打不打开 = true;
  servo_2.write(180);
  delay(500);
}

void loop(){
  while (true) {
    Serial.println(digitalRead(6));
    if (digitalRead(6) == 1) {
      stop_time = millis();
      while (millis() - stop_time < 60000 * 45) {
        Serial.println(digitalRead(6));
        Serial.println((millis() - stop_time));
        if (digitalRead(6) == 0) {
          Serial.println(little_clock);
          little_clock = little_clock + 1;
          if (little_clock >= 1000 * 2) {
            打不打开 = false;
            break;

          }

        } else {
          little_clock = 0;

        }
      }
      stop_time = 0;
      if (打不打开 == true) {
        servo_2.write(20);
        delay(1000);
        NewTone(3,392,800);
        NewTone(3,494,800);
        NewTone(3,587,800);
        NewTone(3,784,800);
        delay((600 * 5));
        servo_2.write(180);
        delay(1000);

      }
      打不打开 = true;

    }
  }

}