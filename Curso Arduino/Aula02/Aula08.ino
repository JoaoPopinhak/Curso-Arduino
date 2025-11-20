#define btn 8
#define ledGreen 7
#define ledBlue 6
#define ledRed 5

#define maximo 3

int btnclicado = 0;
int btnsolto = 0;
int ciclo = 0;


void vermelho() {
  digitalWrite(ledRed, HIGH);
  digitalWrite(ledBlue, LOW);
  digitalWrite(ledGreen, LOW);
}

void azul() {
  digitalWrite(ledRed, LOW);
  digitalWrite(ledBlue, HIGH);
  digitalWrite(ledGreen, LOW);
}

void verde() {
  digitalWrite(ledRed, LOW);
  digitalWrite(ledBlue, LOW);
  digitalWrite(ledGreen, HIGH);
}



void setup() {
  pinMode(btn, INPUT);
  pinMode(ledGreen, OUTPUT);
  pinMode(ledBlue, OUTPUT);
  pinMode(ledRed, OUTPUT);
}

void loop() {
}