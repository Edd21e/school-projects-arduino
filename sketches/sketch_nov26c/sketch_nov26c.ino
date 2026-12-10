int modul_echo = 5;
int modul_trigger = 6;
int modul_led_rot = 12;
int modul_led_gruen = 10;
int abstand_cm = 0;

void setup() {
  pinMode(modul_echo, INPUT);
  pinMode(modul_trigger, OUTPUT);
  pinMode(modul_led_rot, OUTPUT);
  pinMode(modul_led_gruen, OUTPUT);
}

void loop() {
  digitalWrite(modul_trigger, LOW);
  delay(100);
  digitalWrite(modul_trigger, HIGH);
  delay(200);
  digitalWrite(modul_trigger, LOW);

  abstand_cm = pulseIn(modul_echo, HIGH, 5000) / 58;

  if (abstand_cm > 0 && abstand_cm < 15) {
    digitalWrite(modul_led_rot, LOW);
    digitalWrite(modul_led_gruen, HIGH);
  } else {
    digitalWrite(modul_led_gruen, LOW);
    digitalWrite(modul_led_rot, HIGH);
  }

  delay(60);
}
