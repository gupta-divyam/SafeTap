#define BUTTON 25
#define GREEN 19
#define RED 18
#define BUZZER 23

int count = 0;

bool lastReading = LOW;
bool buttonState = LOW;
bool longPress = false;
bool emergency = false;

unsigned long debounceTime = 0;
unsigned long pressTime = 0;
unsigned long releaseTime = 0;
unsigned long emergencyTime = 0;

const unsigned long debounceDelay = 40;
const unsigned long clickDelay = 500;

const unsigned long longDelay = 3000;
const unsigned long emergencyDelay = 30000;

void location() {
  Serial.println("GPS Location (Simulated):");
  Serial.println("Latitude: 28.7041");
  Serial.println("Longitude: 77.1025");
  Serial.println("Location: New Delhi, India");
  Serial.println("https://maps.google.com/?q=28.7041,77.1025");
}

void message() {
  Serial.println("----------------------------");
  Serial.println("SAFETAP EMERGENCY ALERT");
  Serial.println("I am in danger. Please help me!");
  location();
  Serial.println("Message delivery: SIMULATED");
  Serial.println("----------------------------");
}

void alarmStart() {
  emergency = true;
  emergencyTime = millis();

  digitalWrite(GREEN, LOW);
  digitalWrite(RED, HIGH);

  tone(BUZZER, 2500);

  Serial.println("Emergency alarm activated!");
}

void resetSystem() {
  emergency = false;
  count = 0;

  noTone(BUZZER);

  digitalWrite(RED, LOW);
  digitalWrite(GREEN, HIGH);

  Serial.println("Emergency mode ended.");
  Serial.println("SafeTap is ready.");
}

void setup() {
  Serial.begin(115200);


    pinMode(BUTTON, INPUT_PULLDOWN);
    pinMode(GREEN, OUTPUT);
    pinMode(RED, OUTPUT);
    pinMode(BUZZER, OUTPUT);

    digitalWrite(GREEN, HIGH);
    digitalWrite(RED, LOW);
    digitalWrite(BUZZER, LOW);

  Serial.println("============================");
  Serial.println("      SAFETAP SYSTEM");
  Serial.println("============================");
  Serial.println("System initialized.");
  Serial.println("Single press: System status");
  Serial.println("Double press: Emergency message");
  Serial.println("Triple press: Emergency alarm");
  Serial.println("Long press: SOS mode");
  Serial.println("SafeTap is ready.");
}

void loop() {
  unsigned long now = millis();
  bool reading = digitalRead(BUTTON);

  if (reading != lastReading) {
    debounceTime = now;
    lastReading = reading;
  }

  if (now - debounceTime >= debounceDelay) {
    if (reading != buttonState) {
      buttonState = reading;

      if (buttonState == HIGH) {
        pressTime = now;
        longPress = false;
      } else {
        if (!longPress && !emergency) {
          count++;
          releaseTime = now;
        }
      }
    }
  }

  if (emergency) {
    digitalWrite(RED, (now / 250) % 2);


     if (now - emergencyTime >= emergencyDelay) {
       resetSystem();
     }

      return;
    }

    if (buttonState == HIGH &&
        !longPress &&
        now - pressTime >= longDelay) {

     longPress = true;
     count = 0;

     Serial.println("LONG PRESS DETECTED");
     Serial.println("SOS MODE ACTIVATED");

      message();
      alarmStart();
    }

    if (buttonState == LOW &&
        count > 0 &&
        now - releaseTime >= clickDelay) {

     int clicks = count;
     count = 0;

     if (clicks == 1) {
       Serial.println("SINGLE PRESS DETECTED");
       Serial.println("System status: SAFE");
       Serial.println("SafeTap is operational.");
     }

     else if (clicks == 2) {
       Serial.println("DOUBLE PRESS DETECTED");
       message();
     }

     else if (clicks == 3) {
       Serial.println("TRIPLE PRESS DETECTED");
       alarmStart();
     }

      else {
        Serial.println("Invalid press pattern.");
      }
    }

}
