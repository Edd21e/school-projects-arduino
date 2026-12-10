int modul_bewegungsmelder = 8;
int modul_led_rot = 12;
int modul_led_gruen = 10;
int bewegungsmelder_status = 0;

void setup() {
  pinMode (modul_bewegungsmelder, INPUT);
  pinMode(modul_led_rot, OUTPUT);
  pinMode(modul_led_gruen, OUTPUT);

}

void loop() {
  bewegungsmelder_status = digitalRead(modul_bewegungsmelder);
  digitalWrite(modul_led_gruen, LOW);
  digitalWrite(modul_led_rot,LOW);
  if(bewegungsmelder_status==1){
    digitalWrite(modul_led_gruen, HIGH);
    }
    else{
      digitalWrite(modul_led_rot, HIGH);
      }
}
