// Observe the counter using Serial Monitor (9600 baud).
unsigned long count = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  Serial.println(count++);
  delay(1000);
}
