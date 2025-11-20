#define ledRed 4
#define bottom 3

int bottomOn=0;
int bottomOff=0;

void LigaDesligaLed(){
  if(digitalRead(ledRed) == HIGH){
    digitalWrite(ledRed, LOW);
  }else{
    digitalWrite(ledRed, HIGH);
  }
}

void keyup(){
  if((bottomOn == 1) and (bottomOff == 1)){
    bottomOn=0;
    bottomOff=0;
    LigaDesligaLed();
  }
}

void setup() {
  pinMode(ledRed, OUTPUT);
  pinMode(bottom, INPUT);  //Tornando a porta de entrada
}
void loop() {


  if (digitalRead(bottom) == HIGH) {  //DigitalRead lê a entrada onde se precisonado returna HIGH se não tiver precionado retorna LOW (SE TIVER TENSÃO NA PORTA) 
    bottomOn=1;
  }else{
    bottomOff=1;
  }
  
  Keyup();


}