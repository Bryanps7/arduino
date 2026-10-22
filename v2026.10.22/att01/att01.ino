// Atividade 1 - Efeito interativo de Iluminação Sequencial com LEDs Duplo
byte ledPin[] = { 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 };
byte ledHigh[2] = {0, 9};

int ledDelay;
int direction = 1;
unsigned long changeTime;
int potPin = 2;

void setup() {
  // put your setup code here, to run once:
  for (int i = 0; i < 10; i++) {
    pinMode(ledPin[i], OUTPUT);
  }
  changeTime = millis();
}

void loop() {
  // put your main code here, to run repeatedly:
  ledDelay = analogRead(potPin);
  if ((millis() - changeTime) > ledDelay) {
    changeLed();
    changeTime = millis();
  }
}

// i = 0 = 9
// i = 1 = 8
// i = 2 = 7
// i = 3 = 6 
// i = 4 = 5

void changeLed() {
  int count = 7;
  for(int i = 0; i < 10; i++) {
    digitalWrite(ledPin[i], LOW);
  }

  digitalWrite(ledPin[ledHigh[0]], HIGH);
  digitalWrite(ledPin[ledHigh[1]], HIGH);


  ledHigh[0] += direction;
  ledHigh[1] -= direction;
  if(ledHigh[0] == 9) direction = -1;
  if(ledHigh[0] == 0) direction = 1;
}
