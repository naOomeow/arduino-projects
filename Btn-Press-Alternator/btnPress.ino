int buzzer = 8;
int btn = 2;
int low = 200;
int mid = 500;
int high = 1000;

int count = 0;
int prevBtnState = HIGH;

void setup(){
  pinMode(buzzer, OUTPUT);
  pinMode(btn, INPUT_PULLUP);
}

void loop(){
  int currBtnState = digitalRead(btn);
  if(prevBtnState == HIGH && currBtnState == LOW){
    count++;
    if(count % 3 == 0){
      tone(buzzer, high);
    }else if(count % 2 == 0){
      tone(buzzer, mid);
    }else{
      tone(buzzer, low);
    }
    delay(200);
  }
  prevBtnState = currBtnState;
  noTone(buzzer);
}

