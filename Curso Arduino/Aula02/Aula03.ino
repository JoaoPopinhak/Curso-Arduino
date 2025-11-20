int led = 10;

void setup() {
  //setup executa uma vez sempre que ligar o dispositivo, usado para configuração inicial definições de variaveis etc...
  pinMode(led,OUTPUT);//OUTPUT PARA "SAIDA" - INPUT PARA "ENTRADA" parametro(porta,modo)
  
  
}

void loop() {
  //loop é onde ficará as ações do dispositivo após a configuração inicial onde ficara em loop
  digitalWrite(led, HIGH); //HIGH=LIGADO(5v) - LOW=DESLIGADO(0v) parametro(porta, estado)
  delay(2000); // faz uma pausa antes de continuar a execução (tempoDaPausaMs)
  digitalWrite(led, LOW);
  delay(2000);
}