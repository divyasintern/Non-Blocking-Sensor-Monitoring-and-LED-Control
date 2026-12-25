
const int sensorPin = A0;
const int outputLED = 9;
const int statusLED = 13;

unsigned long previousSensorTime = 0;
unsigned long previousBlinkTime = 0;

const unsigned long sensorInterval = 100;
const unsigned long blinkInterval = 500;

int sensorValue = 0;
bool ledState = LOW;

void setup() {
  pinMode(outputLED, OUTPUT);
    pinMode(statusLED, OUTPUT);

      Serial.begin(9600);
      }

      void loop() {

        unsigned long currentTime = millis();

          // Activity 1: Read sensor every 100 ms
            if (currentTime - previousSensorTime >= sensorInterval) {

                previousSensorTime = currentTime;

                    sensorValue = analogRead(sensorPin);

                        Serial.println(sensorValue);

                            if (sensorValue > 500) {
                                  digitalWrite(outputLED, HIGH);
                                      } else {
                                            digitalWrite(outputLED, LOW);
                                                }
                                                  }

                                                    // Activity 2: Blink LED every 500 ms
                                                      if (currentTime - previousBlinkTime >= blinkInterval) {

                                                          previousBlinkTime = currentTime;

                                                              ledState = !ledState;

                                                                  digitalWrite(statusLED, ledState);
                                                                    }
                                                                    }
                                                                    
