// Servo signal on D9. Use a suitable servo supply and common ground.
#include <Servo.h>

Servo motor;

void setup() {
  motor.attach(9);
}

void loop() {
  for (int angle = 0; angle <= 180; angle += 5) {
    motor.write(angle);
    delay(30);
  }
  for (int angle = 180; angle >= 0; angle -= 5) {
    motor.write(angle);
    delay(30);
  }
}
