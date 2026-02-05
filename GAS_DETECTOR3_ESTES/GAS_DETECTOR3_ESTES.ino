int Input   = A0; 
int R_LED   = 2; 
int G_LED   = 3;  
int Buzzer  = 4;  
int FanRel  = 5;  

int MAX = 400;  
int val;

void setup() {
  Serial.begin(9600);
  pinMode(Input , INPUT);
  pinMode(R_LED , OUTPUT);
  pinMode(G_LED , OUTPUT);
  pinMode(Buzzer, OUTPUT );
  pinMode(FanRel, OUTPUT);

 
 
}

void loop() {
  val = analogRead(Input);
  Serial.println(val);

  if (val >= MAX) {
   
    digitalWrite(R_LED , HIGH);
    digitalWrite(Buzzer, HIGH);
    digitalWrite(G_LED , LOW);
    digitalWrite(FanRel, HIGH);   
  } else {
    
    digitalWrite(R_LED , LOW);
    digitalWrite(Buzzer, LOW);
    digitalWrite(G_LED , HIGH);
    digitalWrite(FanRel, LOW);  
  }
}
