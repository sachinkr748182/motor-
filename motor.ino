int mt1=5;
int mt2=6;
int ir1=13;
void setup() {
  // put your setup code here, to run once:
pinMode(mt1,OUTPUT);
pinMode(mt2,OUTPUT);
pinMode(ir1,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
int val=digitalRead(ir1);
if (val==1)
{
  digitalWrite(mt1,HIGH);
  digitalWrite(mt2,LOW);
}
else{
  digitalWrite(mt1,LOW);
  digitalWrite(mt2,HIGH);
}
}
