#define ledRed  8   //#define é a mesma coisa que atribuir uma variavel com int porém ocupa menos memoria usado para definir a porta correta
#define ledYellow 9
#define ledGreen 10

void setup() {

  pinMode(ledRed, OUTPUT);
  pinMode(ledYellow, OUTPUT);
  pinMode(ledGreen, OUTPUT);

}

//Posso criar funções e chamar no loop (main)
void vermelho(int time){
  digitalWrite(ledRed, HIGH);
  digitalWrite(ledYellow, LOW);
  digitalWrite(ledGreen, LOW);
  delay(time);
}

void verde(int time){
  digitalWrite(ledRed, LOW);
  digitalWrite(ledYellow, LOW);
  digitalWrite(ledGreen, HIGH);
  delay(time);
}

void atencao(int time){
  digitalWrite(ledRed, LOW);
  digitalWrite(ledYellow, HIGH);
  digitalWrite(ledGreen, LOW);
  delay(time);
}

void loop() {

  vermelho(2000);
  verde(2000);
  atencao(1000);
}