// teste de sensor LDR

int pinoLDR = A2;
int pinoLed = 2;

void setup() {
  Serial.begin(9600);
  pinMode(pinoLed, OUTPUT);
}

void loop() {
  int luminosidade = analogRead(pinoLDR);

  Serial.print("Valor do LDR: ");
  Serial.println(luminosidade);

  if(luminosidade <= 150) {
    digitalWrite(pinoLed, HIGH);
  } else {
    digitalWrite(pinoLed, LOW);
  }

  delay(300);
}