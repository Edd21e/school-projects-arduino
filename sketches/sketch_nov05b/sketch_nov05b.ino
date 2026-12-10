int modul_led_rot = 12;
int modul_taster = 9;


void setup() {
  pinMode(modul_taster, INPUT_PULLUP);
  pinMode(modul_led_rot, OUTPUT);
}
void loop(){
  if(digitalRead (modul_taster) == HIGH){
    digitalWrite(modul_led_rot, HIGH);
    }
    else{
      digitalWrite(modul_led_rot, LOW);
      }
  
  }
