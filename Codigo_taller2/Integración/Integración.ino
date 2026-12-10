//La Ingeniería en tus Manos
//Taller 2

//Integración


const int ENA = 9;
const int IN1 = 8;
const int IN2 = 7;

const int ZUMBADOR = 4;
const int SENSOR = 2;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ZUMBADOR, OUTPUT);
  pinMode(SENSOR, INPUT);
}

void loop() {
  if (digitalRead(SENSOR) == LOW) {
    digitalWrite(ZUMBADOR, HIGH);

    //Paramos motor
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    analogWrite(ENA, LOW);
  }

  else {
    //Apagamos zumbador
    digitalWrite(ZUMBADOR, LOW);

    //Movemos el motor con normalidad. Esto es un ejemplo.
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);

    analogWrite(ENA, 150); //150/255 ~ 60% de velocidad.
  }

}