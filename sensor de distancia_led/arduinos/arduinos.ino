int trigPin = 11; 
int echoPin = 12; 
int PinPip = 13;   // LED
int PinAmarillo = 10;
int PinRojo = 9 ;

long duration;
int cm;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(PinPip, OUTPUT);
  pinMode(PinAmarillo, OUTPUT);
  pinMode(PinRojo,OUTPUT);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(5);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);


  duration = pulseIn(echoPin, HIGH, 25000); // timeout ~4m

  if (duration == 0) {        // sin eco
    digitalWrite(PinPip, LOW);
    return;
  }

  cm = duration / 58;

  Serial.print("Distancia: ");
  Serial.print(cm);
  Serial.println(" cm");


  if ( cm < 30) {
    digitalWrite(PinPip, HIGH);
    digitalWrite(PinAmarillo,LOW);
    digitalWrite(PinRojo,LOW);  
    } 
  if ( cm < 20){
    digitalWrite(PinAmarillo,HIGH);
    digitalWrite(PinRojo,LOW);
    digitalWrite(PinPip, LOW);  
    } 
   if( cm <15 ) {
      digitalWrite(PinRojo,HIGH);
      digitalWrite(PinAmarillo,LOW);
      digitalWrite(PinPip, LOW);
      }
  if (cm > 30 ){
    digitalWrite(PinPip, LOW);
    digitalWrite(PinAmarillo,LOW);
    digitalWrite(PinRojo,LOW);  
    }

  delay(250);
}
