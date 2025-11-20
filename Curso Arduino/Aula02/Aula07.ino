#define ledRed 4
#define btn 3

void setup(){
  pinMode(ledRed, OUTPUT);
  pinMode(btn, INPUT);
}

void loop(){

  if(digitalRead(btn) == HIGH){
    digitalWrite(ledRed, HIGH);
  }else{
    digitalWrite(ledRed, LOW);
  }

}