// Hello im not a musician but this is the best i could do 

int E = 330;
int G = 392;
int C = 262;
int F = 349;
int D = 294; 

int hs = 500;
int ds = 750;
int os = 1000;
int qs = 250;


int sheet[] = {
  E,E,E,E,E,E,
  E,G,C,D,E,
  F,F,F,F,F,
  E,E,E,
  E,E,D,D,
  E,D,G,E,
  E,E,E,E,E,
  E,G,C,D,E,
  F,F,F,F,F,E,E,E,
  E,G,G,F,D,C,
};

int durations[] = {
  qs,qs,hs, qs,qs,hs,
  hs, qs, hs, qs, os,
  qs, qs, hs, qs, qs,
  hs, qs, qs,
  qs, qs, qs, qs,
  hs, hs, hs, os,
  qs, qs, hs, qs, qs,
  hs, qs, qs, hs, os,
  hs,qs, qs, hs, qs, qs, hs, hs, 
  hs, qs , qs, qs, qs, qs,
};


int sheetLen = sizeof(sheet) / sizeof(sheet[0]);

int toneOut = 8;

void setup() {
  // put your setup code here, to run once:

}

void jingles(){
    for(int i = 0; i < sheetLen; i++){
    tone(toneOut, sheet[i]);
    delay(durations[i]);
    noTone(toneOut);
    delay(50);
  }
}


void loop() {
  // put your main code here, to run repeatedly:
  jingles();
}
