const int pot1 = A0 ; 
const int pot2 = A1 ; 


void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200); 

}

void loop() {
  // put your main code here, to run repeatedly:

int potVal1 = analogRead(pot1); 
int potVal2 = analogRead(pot2); 

Serial.print(potVal1); 
Serial.print(",");
Serial.println(potVal2); 

delay(30); 


}
