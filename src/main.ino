int led_1 = 27; 
int boutton = 13;


void setup(){
  Serial.begin(9600);
  Serial.print("Tout est correct");
  pinMode(led_1, OUTPUT);
  pinMode(boutton, INPUT_PULLUP);
}

void loop(){
  int valuer_recuperer = digitalRead(boutton);

  if(valuer_recuperer == LOW){
    digitalWrite(led_1, HIGH);
    Serial.println("Vous avez alumer le led");
  }
  else {
    digitalWrite(led_1, LOW);
     Serial.println("Vous avez eteind le led");
  }
}



