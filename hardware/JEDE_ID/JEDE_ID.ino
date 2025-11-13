#include <SPI.h> // 아두이노 기본 SPI 라이브러리 포함

// 칩 선택(CS) 핀을 10번으로 정의합니다. (다른 핀으로 변경 가능)
const int chipSelectPin = 10;

void setup() {
  // 시리얼 모니터(결과 출력창)를 9600 속도로 시작합니다.
  Serial.begin(9600);
  while (!Serial) {
    ; // 시리얼 포트가 연결될 때까지 대기
  }

  Serial.println("SPI 플래시 JEDEC ID 리더기 초기화...");
  Serial.println("1초마다 ID를 읽어옵니다.");
  Serial.println("-----------------");

  // CS 핀을 출력(OUTPUT)으로 설정합니다.
  pinMode(chipSelectPin, OUTPUT);
  // 칩을 비활성화 상태(HIGH)로 시작합니다.
  digitalWrite(chipSelectPin, HIGH);

  // SPI 통신을 초기화합니다.
  SPI.begin();
}

void loop() {
  // SPI 통신 설정을 시작합니다.
  // (1MHz 클럭, MSB First, SPI Mode 0)
  SPI.beginTransaction(SPISettings(1000000, MSBFIRST, SPI_MODE0));

  // 1. 칩 선택 (CS 핀을 LOW로)
  digitalWrite(chipSelectPin, LOW);

  // 2. "Read Identification (RDID)" 명령어(0x9F) 전송
  SPI.transfer(0x9F);

  // 3. 응답 읽기 (더미 바이트 0x00을 보내고 3바이트 응답을 순서대로 받음)
  byte manufacturerID = SPI.transfer(0x00); // 첫 번째 바이트: 제조사 ID
  byte memoryTypeID = SPI.transfer(0x00);   // 두 번째 바이트: 메모리 타입
  byte capacityID = SPI.transfer(0x00);     // 세 번째 바이트: 용량

  // 4. 칩 선택 해제 (CS 핀을 HIGH로)
  digitalWrite(chipSelectPin, HIGH);

  // SPI 통신 트랜잭션을 종료합니다.
  SPI.endTransaction();

  // 5. 결과를 시리얼 모니터에 출력합니다.
  Serial.print("Manufacturer ID: 0x");
  Serial.println(manufacturerID, HEX); // 16진수로 출력
  Serial.print("Memory Type ID: 0x");
  Serial.println(memoryTypeID, HEX);   // 16진수로 출력
  Serial.print("Capacity ID: 0x");
  Serial.println(capacityID, HEX);     // 16진수로 출력
  Serial.println("-----------------");

  // 1초 대기
  delay(1000);
}