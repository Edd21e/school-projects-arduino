int modul_bewegungsmelder = 5;
int modul_trigger = 6; 
int modul_led_rot = 12;
int modul_led_gruen = 10;
int bewegungsmelder_status = 0;
void setup() {
  pinMode(modul_bewegungsmelder, INPUT);
  pinMode(modul_trigger, OUTPUT);
  pinMode(modul_led_rot, OUTPUT);
  pinMode(modul_led_gruen, OUTPUT);
}
void loop() {
  digitalWrite(modul_trigger, LOW);
  delay(100);
  digitalWrite(modul_trigger, HIGH);
  delay(100);
  digitalWrite(modul_trigger, LOW);
  bewegungsmelder_status = pulseIn(modul_bewegungsmelder, HIGH, 5000) / 58;
  if (bewegungsmelder_status > 0 && bewegungsmelder_status < 15) {
    digitalWrite(modul_led_rot, LOW);
    digitalWrite(modul_led_gruen, HIGH);
  } else {
    digitalWrite(modul_led_gruen, LOW);
    digitalWrite(modul_led_rot, HIGH);
  }
}
