int modul_led_rot = 12;
int modul_taster= 9;
boolean licht = false;

void setup(){
  pinMode(modul_led_rot, OUTPUT);
  pinMode(modul_taster, INPUT);
  digitalWrite(modul_led_rot, LOW);
  
  }
  void loop(){
    if (digitalRead(modul_taster) == HIGH){
      while(digitalRead (modul_taster) == HIGH){
      }
      delay(50);
      licht=!licht;
      digitalWrite(modul_led_rot, licht);
      }
      }
  
