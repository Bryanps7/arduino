// Projeto 03 Semáfaro

byte ledGreen = 8;
byte ledYellow = 9;
byte ledRed = 10;
int ledDelay = 5000;

 void setup() {
  // put your setup code here, to run once:
  pinMode(ledGreen, OUTPUT);
  pinMode(ledYellow, OUTPUT);
  pinMode(ledRed, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledRed, HIGH);
  delay(ledDelay);
  digitalWrite(ledYellow, HIGH);
  delay(ledDelay/2);

  digitalWrite(ledGreen, HIGH);
  digitalWrite(ledRed, LOW);
  digitalWrite(ledYellow, LOW);
  delay(ledDelay);

  digitalWrite(ledYellow, HIGH);
  digitalWrite(ledGreen, LOW);
  delay(ledDelay/2);

  digitalWrite(ledYellow, LOW);
}
