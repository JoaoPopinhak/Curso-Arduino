#define ledRed 3
#define max 255
#define min 0
#define time 100

void setup() {
  pinMode(ledRed, OUTPUT);
}

void loop() {
  for (int i = min; i < max; i++) {
    analogWrite(ledRed, i);  //Para trabalhar com as portas analogicas ou trabalhar com as portas digitais PWM parametro(PORTA, VALORPORTAMIN, VALORPORTAMAX)
    delay(time);
  }

  for (int i = max; i > min; i--) {
    analogWrite(ledRed, i);
    delay(time);
  }


}
