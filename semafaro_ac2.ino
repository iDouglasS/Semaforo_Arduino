const int ledAmarelo = 12;
const int ledVerde = 11;
const int ledVermelho = 13;

void setup() {
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVermelho, OUTPUT);
}

void loop() {

    digitalWrite(ledVermelho, HIGH);
    digitalWrite(ledAmarelo, LOW);
    digitalWrite(ledVerde, LOW);
    delay(5000);


    digitalWrite(ledVerde, HIGH);
    digitalWrite(ledVermelho, LOW);
    digitalWrite(ledAmarelo, LOW);
    delay(5000);


    digitalWrite(ledVerde, LOW);
    digitalWrite(ledAmarelo, HIGH);
    digitalWrite(ledVermelho, LOW);
    delay(2000);
  
    for (int i = 0; i < 3; i++) {
    digitalWrite(ledAmarelo, LOW);
    delay(500);
    digitalWrite(ledAmarelo, HIGH);
    delay(500);
  }
}
