int a = 0;
int b = 0;
int c = 0;
int d = 0;
int e = 0;

int a_upperlimit = 240; // Upperlimit (thumb)
int b_upperlimit = 240; // Upperlimit (index)
int c_upperlimit = 160; // Upperlimit (middle)
int d_upperlimit = 280; // Upperlimit (ring)
int e_upperlimit = 0;

int a_downlimit = 260;  // MinLimit (thumb)
int b_downlimit = 270;  // MinLimit (index)
int c_downlimit = 200;  // MinLimit (middle)
int d_downlimit = 320;  // MinLimit (ring)
int e_downlimit = 0;

void setup() {
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(A2, INPUT);
  pinMode(A3, INPUT);
  pinMode(A4, INPUT);

  Serial.begin(9600);
}

void loop() {
  a = analogRead(A0); 
  b = analogRead(A1);
  c = analogRead(A2);
  d = analogRead(A3);
  e = analogRead(A4);

  if (a < a_upperlimit && b > b_downlimit && c > c_downlimit && d > d_downlimit) {
    Serial.println("Moi, Olen robottihanska, mikä sinun nimesi on?");
  }

  if (b < b_upperlimit && a > a_downlimit && c > c_downlimit && d > d_downlimit) {
    Serial.println("Mukavaa päivää");
  }

  if (c < c_upperlimit && b > b_downlimit && c > c_downlimit && d > d_downlimit) {
    Serial.println("Kiitos");
  }

  if (d < d_upperlimit && b > b_downlimit && c > c_downlimit && a > a_downlimit) {
    Serial.println("Tervehdys");
  } else {
    // No recognised motion
  }

  delay(1000); // Delay
}
