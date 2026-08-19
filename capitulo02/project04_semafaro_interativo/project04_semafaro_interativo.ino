// Projeto 04 - Semáfaro Interativo
byte carRed = 10;
byte carYellow = 9;
byte carGreen = 8;
byte pedRed = 11;
byte pedGreen = 12;
byte button = 2;
int crossTime = 5000;
unsigned long changeTime;

void setup() {
  // put your setup code here, to run once:
  pinMode(carRed, OUTPUT);
  pinMode(carYellow, OUTPUT);
  pinMode(carGreen, OUTPUT);
  pinMode(pedRed, OUTPUT);
  pinMode(pedGreen, OUTPUT);
  pinMode(button, INPUT);

  digitalWrite(carGreen, HIGH);
  digitalWrite(pedRed, LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
  int state = digitalRead(button);

  if (state == HIGH && (millis() - changeTime) > crossTime) changeLights();
}

void changeLights() {
  digitalWrite(carGreen, LOW);
  digitalWrite(carYellow, HIGH);
  delay(crossTime / 2);

  digitalWrite(carYellow, LOW);
  digitalWrite(carRed, HIGH);
  delay(crossTime / 5);

  digitalWrite(pedRed, LOW);
  digitalWrite(pedGreen, HIGH);
  delay(crossTime);

  for (int i = 0; i < 10; i++) {
    digitalWrite(pedGreen, HIGH);
    delay(crossTime/20);
    digitalWrite(pedGreen, LOW);
    delay(crossTime/20);
  }

  digitalWrite(pedRed, HIGH);
  delay(crossTime/10);

  digitalWrite(carYellow, HIGH);
  digitalWrite(carRed, LOW);
  delay(crossTime/5);
  digitalWrite(carGreen, HIGH);
  digitalWrite(carYellow, LOW);

  changeTime = millis();  
}
