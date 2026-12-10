const int INFRARROJO = 2;
const int ZUMBADOR = 3;

void setup() {
  pinMode(ZUMBADOR, OUTPUT);
  pinMode(INFRARROJO, INPUT);

}

void loop() {
  if (digitalRead(INFRARROJO) == HIGH) {
    digitalWrite(ZUMBADOR, LOW);
  }
  
  else {
    digitalWrite(ZUMBADOR, HIGH);
  }

}