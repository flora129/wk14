// 1. 定義 LED 引腳陣列（黑板第一行：int ledPin = {2, 3, 4, 5, ...}）
// 假設您連接了 10 顆 LED，分別接在引腳 2 到 11
int ledPin[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
int ledCount = 10; // LED 的總數量

void setup() {
  // 使用迴圈將所有 LED 引腳初始化為輸出模式
  Serial.begin(9600);
  for (int i = 0; i < ledCount; i++) {
    pinMode(ledPin[i], OUTPUT);
  }
}

void loop() {
  // 2. 讀取類比引腳 A0 的感測器數值
  int sensorRead = analogRead(A0);

  // 3. 使用 map 函式等比例轉換數值（0~1023 轉為 0~10）
  int ledBar = map(sensorRead, 0, 1023, 0, 10);

  // 4. 呼叫自訂函式來控制 LED 亮滅
  ledControl(ledBar);
  
  delay(10); // 微幅延遲讓模擬或運作更穩定
}

// 5. 黑板最後的自訂函式：控制要點亮幾顆 LED
void ledControl(int led_number) {

  for (int i = 0; i < ledCount; i++) {
        Serial.println(i);

    if (i < led_number) {
      digitalWrite(ledPin[i], HIGH); // 點亮範圍內的 LED
    } else {
      digitalWrite(ledPin[i], LOW); // 熄滅其餘的 LED
    }
    delay(1);
  }
}
