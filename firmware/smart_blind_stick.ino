const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 5;
const int motorPin = 3;
const int ledPin = 6;

long duration;
int distance;

void setup() {
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    pinMode(buzzerPin, OUTPUT);
    pinMode(motorPin, OUTPUT);
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    duration = pulseIn(echoPin, HIGH);
    distance = duration * 0.034 / 2;
    Serial.println(distance);

    if (distance < 20) {
        digitalWrite(ledPin, HIGH);
        tone(buzzerPin, 1000);
        digitalWrite(motorPin, HIGH);
    } else if (distance < 50) {
        digitalWrite(ledPin, LOW);
        tone(buzzerPin, 1000);
        digitalWrite(motorPin, HIGH);
        delay(200);
        noTone(buzzerPin);
        digitalWrite(motorPin, LOW);
        delay(200);
    } else {
        digitalWrite(ledPin, LOW);
        noTone(buzzerPin);
        digitalWrite(motorPin, LOW);
    }

    delay(100);
}