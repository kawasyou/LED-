void setup() {
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(8, OUTPUT);
pinMode(2, OUTPUT);
digitalWrite(2, LOW); 
  pinMode(4, INPUT);
}
void loop() {
int b = 1;
  digitalWrite(8, HIGH);
for (int i = 0; i < 10000; i++) {
if(digitalRead(4)==HIGH){
digitalWrite(8,HIGH);
delay(1);
}
if(digitalRead(4)==LOW){
    b = 0;
  delay(1000);
   digitalWrite(8,LOW);
  digitalWrite(10,HIGH);
  delay(10000);
  digitalWrite(10,LOW);
  return;
}
}
if (b == 1){
    digitalWrite(8, LOW);
    digitalWrite(9,HIGH);
  delay(1000);
  digitalWrite(9, LOW);
    digitalWrite(10, HIGH);
  delay(10000);
 digitalWrite(10, LOW);
}
}


