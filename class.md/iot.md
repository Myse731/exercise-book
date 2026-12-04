# 1차시 : 전기 전자 기초(1)

## 일상속의 암호 같은 숫자들

- AC
    - 시간에 따라 전기의 방향과 크기가 계속해서 바뀌는 전류
    - 전기가 오락가락 움직이는 형태입니다. 콘센트에서 나오는 전기가 바로 AC입니다. 멀리 보낼 때 전력 손실이 적다는 장점이 있습니다.
- Hz
    - 교류(AC) 전기가 **1초 동안 방향을 몇 번 바꾸는지(진동하는지)** 나타내는 단위
    - **쉽게 이해하기:** 한국 표준 전력인 **60Hz**는 전기의 +와 - 방향이 1초에 60번 바뀐다는 뜻
- Dc
    - 시간에 지나도 **전기의 방향과 크기가 일정한 전류**
    - **쉽게 이해하기:** 한쪽 방향으로만 똑바로 흐르는 전기입니다. 건전지, 스마트폰 배터리, 아두이노 보드 등이 DC를 사용합니다.

!image.png

- **`AC 100~240V 50~60Hz 0.3A` (입력):** 전 세계 어디서나(100V~240V, 50/60Hz) 콘센트에 꽂아 쓸 수 있는 프리볼트 어댑터이며, 이때 최대 **0.3A**의 교류 전류를 소비한다는 의미
- **`DC 5.0V 1.55A` (출력):** 어댑터가 기기로 보내주는 전력으로, **5V의 직류(DC)** 전압과 최대 **1.55A**의 전류를 공급
- **`AC 250V ~ 16A (MAX 4000W)`:** 멀티탭이 버틸 수 있는 **최대 안전 한도**
    - 최대 **250V** 교류 전압 및 **16A** 전류까지 사용 가능하며, 연결된 가전제품들의 총 소비전력 합계가 4000W(와트)를 넘지 않아야 안전하다

## 전기의 세계를 이해하는 4가지 언어

!image.png

- 전압 (V, V) → 기호, 단위
    - 밀어주는 힘
    - 전압은 물탱크의 높이(수압)와 같다.
    - 220v는 110v보다 2배 더 높은곳에서 전기를 강하게 밀터붙인다.
- 전류 (I, A)
    - 흐름의 양
    - 전류는 파이프를 통과하는 물의 흐름이다
    - 전압(압력)이 강할수록 더 많은 전기가 콸콸 쏟아져 지나간다
- 전력 (P, W)
    - 실제 하는 일
- 저항 (R, Ω)
    - 병목현상으로 흐름제어
    - 저항은 파이프의 막힘 정도
    - 전기가 너무 많이 흐르지 않도록 방해하고 조절하여 기기를 안전하게 지켜준다
    - 전선의 굵기가 얇거나 길이가 길어지면 저항이 커진다
    - 저항은 전류의 흐름을 방해(통제)하며, 이 과정에서 에너지는 열로 변환

## 옴(Ohm)의 법칙

!image.png

#### “전기의 흐름은 밀어주는 힘에 비례하고 방해하는 힘에 반비례 한다”

#### V = I x R

#### MISSION 03

!image.png

!image.png

#### “배터리를 도선으로 연결하면 ?”

I = 1.5V / 0옴 → 전류 무한대 !

이를 합선이라고 한다

## 전력의 통제(수력 예시)

#### “ 흐름의 규모가 곧 만들어내는 물리적 ‘힘(일)’의 크기를 결정한다”

- 작은 흐름 = 작은 에너지
- 통제된 거대한 흐름 = 산업의 동력
- 통제 불능의 흐름 = 파괴적 재난

> 수력 에너지의 크기는 떨어지는 물의 양과 높이에 비례한다
> 

!image.png

- 상황에 따라 전압, 전류, 저항 중 아는 값 2개만 있으면 전력을 계산할 수 있다
- 전력의 값이 크다는 것은 더 큰 힘을 내고 더 많은 일을 할 수 있다는 뜻이다
- 동시에 더 많은 전류를 소모한다

## 거대한 로봇의 통제

#### “거대한 로봇을 움직이기 위해 전력(P)을 키우려면, V, I, R 값을 어떻게 세팅해야 할까?”

- 전압이 통제(고정)된 시스템
    - 전압이 일정한 상태에서는 ‘저항을 감소’시켜야 전력이 커진다
    - (전류가 증가하기 때문)
- 전류가 통제(고정)된 시스템
    - 강제로 일저한 전류가 흐르는 상태에서는 ‘저항을 증가’시켜야 전력이 커진다
    - (더 강한 전압이 필요하기 때문)
- 저항이 통제(고정)된 시스템
    - 로봇 부품이 정해져있다면 공급하는 ‘전류나 전압을 증가’ 시키면 된다

## 사용 도구들

### 도화지 : 브레드 보드(Breadboard)

- 납땜없이 회로를 스케치하고 수정할수있는 메이커의 캔버스
- 전원 라인은 가로로 길게 연결된다
- 중앙 홈을 기준으로는 서로 끊어져 있다
- 부품라인은 세로로 5칸씩만 연결된다
- 부품의 두 다리를 같은 세로줄(단자띠)에 꽂으면 부품이 아닌 전선으로 전기가 흐릅니다. 반드시 다른 줄에 꽂아주세요
- Tip : 선 색상 규칙 - 전원(+)은 빨간색, 접지(GND)는 검은색을 사용하면 디버깅이 10배 더 쉬워진다

### 진단기 : 멀티미터(Multimeter)

- 보이지 않는 전기의 흐름(V, I, R)을 수치로 보여주는 현미경
1. 디스플레이 : 측정값이 숫자로 표시되는 창
2. 로터리 스위치(다이얼) : 전압, 전류, 저항 선택
    1. 직선 기호는 DC 직류, 물결 기호는 AC 교류를 의미
3. 하단 포트 : COM(검은색), 볼트/저항(빨간색), 10A/mA(빨간색 고전류용) 세가지 구멍

> 프로브 연결의 절대 공식
> 
- 검은색은 언제나 COM, 빨간색 리드의 위치만 바뀐다
- step1 : 불변의 법칙
    - 검은색 프로브는 무조건 COM 포트에 고정
- step2 : 목적에 따른 이동
    - 빨간색 프로브는 측정대상에 따라 이동
    - 일반적인 측정은 우측 포트
    - 아주 큰 전류 측정시에만 좌측 포트 사용

> 멀티미터 마스터 치트 시트
> 

| 구분 | 전압(V) | 전류(A) | 저항(Ω) |
| --- | --- | --- | --- |
| 측정 개념 | 양단 전위차 | 흐르는 전하량 | 전류 방해 정도 |
| 연결 방식 | 병렬(회로 덧댐) | 직력(회로 끊고 삽입) | 부품 관리 |
| 전원 상태 | 반드시 ON | 반드시 ON | 반드시 OFF |
| 로터리 세팅 | V(직류/교류) | mA 또는 A | Ω |
| 빨간 포트 | V/Ω | mA 또는 10A | V/Ω |

# 2차시 : 전기 전자 기초(2)

## 직렬회로란 ?(Series Circuit)

#### “ 부품들이 일렬로 연결되어 같은 전류가 흐르는 단일 경로 회로”

!image.png

#### 직렬 회로의 3대 특성

- **전류는 일정하지만, 전압은 분배되고 저항은 합산된다.**
- I total = I 1 = I 2= I 3
    - 전류 : 모든곳에서 동일
- V total = V 1 + V 2 + V 3
    - 전압 : 각 부품에 분배됨
- R total = R1 + R2 + R3
    - 저항 : 더할수록 증가함

> **직렬 회로 계산 마스터하기**
> 

!image.png

> 직렬 회로의 치명적 문제점
> 

#### “ 단 하나의 부품만 고장나도 전체 시스템이 멈춘다

- 실생활 예시 : 오래된 크리스마스 트리 불빛
    - 전구가 하나 빠지거나 고장 나면 줄 전체가 꺼지는 이유가 바로 직렬연결의 이러한 특성 때문이다.

## 병렬회로란 ?(Parallel Circuit)

#### “부품들이 여러 경로로 분기되어 각각 같은 전압을 받는 회로”

!image.png

#### 병렬 회로의 3대 특성

- 전압은 일정하고 전류는 분배되며, 전체 저항은 오히려 감소한다
- V total = V 1 = V 2 = V 3
    - 전압 : 모든 경로에서 동일
- I total = I 1 + I 2 + I 3
    - 전류 : 갈래길로 나뉘어 흐름
- 1 / R total = 1 / R 1 + 1 / R 2 + 1 / R 3
    - 저항 : 통로가 많아져 전체 저항 감소

> **병렬 회로 계산 마스터하기**
> 

!image.png

> **병렬 회로의 강력한 장점 : 생존력**
> 

#### “한 부품이 고장 나도, 다른 경로는 영향을 받지 않는다.”

- 우회로(Bypass)의 존재
    - 독립적인 경로가 여러 개 존재하기 때문에, 하나의 길이 막혀도 다른 길로 전하가 계속 흐를 수 있습니다.(예: 가정용 콘센트, 멀티탭)

## 보편적 원리

> 보편적 원리 1 : 키르히호프 전류 법칙(KCL)
> 

!image.png

- 접점으로 들어오는 전류의 총합은 나가는 전류의 총합과 같다

> 보편적 원리 2 : 키르히호프 전압 법칙(KVL)
> 

!image.png

- 닫힌 경로(페루프)에서 전압 상승과 하강의 합은 항상 0이다

## 직렬 VS 병렬 한눈에 보기

| 평가 기준 | 직렬 회로 | 병렬 회로 |
| --- | --- | --- |
| 전류 I | 일정함(모두 같음) | 분배됨(나뉘어 흐름) |
| 전압 V | 분배됨(나뉘어 갈림) | 일정함(모두 같음) |
| 전체 저항 R | 더할수록 증가 (R = R1 + R20 | 더할수록 감소(1/R = 1/R1 + 1/R2) |
| 구조적 장단점 | 단순하지만, 한 곳이 끊어지면 전체가 정지 | 복잡하지만, 한 곳이 끊어져도 독립 작동 |
| 실생활 예시 | 퓨즈, 구형 트리 전구 | 가정용 콘센트, 멀티 탭 가전제품 |

## 수동 소자와 능동 소자

### 수동 소자

- 에너지를 생성하지 못하고, 공급된 전력을 소비하거나 저장 * 방출 하는 역할
- 단위는 F, 숫자 직인 또는 색 코드로 용량(pF, nF, uF)과 정격 전압 표시

!image.png

> **콘덴서**
> 
- 전기를 일시적으로 저장했다가 방출하거나, 직류를 차단하고 교류를 통과시키는 전자 부품
- 주요기능
    - 전압안정화(평활)
    - 노이즈 제거(바이패스)
    - 신호필터링(직류 차단, 교류 통과)
- 전압 안정화 및 에너지 저장(물탱크 역할)
- 직류 차단/ 교류 통과(신호 필터 역할)

> **인덕터**
> 
- 전압이 연결될때 전류 흐름에 반대되는 방향의 유도기전력(역기 전력)을 발생시켜 전류가 급격히 변하는 것을 방지하는 소자
- 단위는 H(헨리), 3자리 숫자, 2자리 +. ㅜㄴ자, 3자리 + 알파벳, 또는 색상 코드로 읽는다
- 주요기능
    - 전류 변화 억제
    - 전압 변환
    - 필터링 및 노이즈 제거
    - 전력 공급 안정화

### 저항과 단위 접두어 기호

!image.png

!image.png

### 능동소자

- 외부 전원을 통해 입력 신호를 증폭하거나 제어하여 출력신호를 만드는 소자

!image.png

## 전자 회로의 3요소 - R, L, C

- 핵심 수동소자 마스터 요약표

!image.png

## 반도체

- 도체 : 전류 통과(ON)
    - 전기가 아주 잘 흐르는 물질
- 부도체 : 전류 차단(OFF)
    - 전기가 흐르지 못하는 물질
- 반도체 : 전류가 흐를까? 막힐까?
    - 조건에 따라 성질이 변하는 마법의 물질

> **반도체(Semiconductor) 란 무엇인가?**
> 
1. 평소 상태(순수 상태)
    1. 순수한 상태에서는 전기가 통하지 않는 부도체처럼 작동
2. 조건제어(도핑, Doping)
    1. 빛이나 열을 가하거나, 특정 불순물을 섞는 도핑과정을 거치면 전기가 흐르게 된다
3. 스위치 역할
    1. 전기의 흐름을 필요에 따라 켜고(ON) 끄고(OFF) 스위치 처럼 전류를 능동적으로 제어 한다

> **N형 반도체(음의 불순물)**
> 

!image.png

- 정의 : 5가 원소(P, As)를 도핑한 반도체
- 자유 전자 생성 : 공유 결합 후 남은 여분의 전자가 원자 사이를 자유롭게 이동하며 전기를 통하게 함
- 주요 캐리어 : 전자(음의 전하)
- 기호 : N(Negative)

> P형 반도체(양의 불순물)
> 
- 정의 : 3가 원소(B, Ga)를 도핑한 반도체
- 정공 생성 : 전자가 부족하여 전자가 이동할수있는 빈자리인 정공(Hole) 발생
- 주요 캐리어 : 정공(양의 전하)
- 기호 : P(Positive)

> 다이오드(Diode) - PN 접합 구조
> 

!image.png

!image.png

!image.png

- 정의 P형과 N형 반도체가 접합 되어 만들어진 2단자 반도체 소자
- 특징 1 : 오직 한쪽 방향으로만 전류를 통과 시킴(전기회로의 단방향 벨브 역할)
- 특징 2 : 전압을 거는 방향에 따라 순방향과 역방향 상태 존재

> **다이오드 순방향 VS 역방향 바이어스**
> 

!image.png

> 다이오드 - 전압 - 전류 특성 곡선(V-I Curve)
> 

!image.png

- 역방향 구간 : 전류가 거의 흐르지 않다가 특정 역전압에서 급격한 전류가 흐름
    - 항복(Breakdown) 전압
- 순방향 구간 : 약 0.7V 이상에서 전류가 지수함수 형태로 급격히 증가
    - 센턱(Knee) 전압

## LED

LED(Light Emitting Diode, 발광 다이오드)

!image.png

- 정의
    - 전류가 흐를때 빛을 방출하는 특수 다이오드
    - 기본 원리 : P-N 접합부에서 전자와 정공이 재결합할때 발생하는 에너지 활용
    - 특징 : 백열등처럼 열을 내는 방식이 아닌, 빛의 형태로 에너지를 직접 방출하여 효율이 극도로 높음
- 순방향 강하 전압(Vf) : 약 1.8V ~ 2.1V(빛의 색상별로 상이함)
- 구동 정격 전류(lf) : 수 mA ~ 20mA
    - 이 전류를 초과하면 LED 파손 위험 있음

# 3차시 : 아두이노

## 아두이노란?

#### “세상을 연결하는 오픈소스 마이크로컨트롤러 플랫폼”

- 초보자 친화적
    - 누구나 쉽게 배우고 코딩할 수 있는 직관적인 환경(물리 컴퓨팅의 시작)
- 저렴한 가격
    - 학생들의 용돈으로도 부담없이 구매 가능한 접근성
- 무한한 확장성
    - 다양한 센서와 액추에이터를 연결해 나만의 아이디어를 현실로 구현

> **활용사례**
> 
- 스마트팜 : 온습도 자동 조절 및 토양 수분 측정
- 모빌리티 : 장애물 회피 로봇 및 RC 카
- 미디어 아트 : 센서에 반응하는 웨어러블 LED 의상
- 사물인터넷 : 날씨 정보 출력 e-ink 디스플레이
- 자동화 : 정해진 시간에 작동하는 반려동물 급식기

> 아두이노 UNO 구성 요소
> 
- 마이크로컨트롤러 : 아두이노의 ‘두뇌’(디지털 신호 연산 및 전체 제어 담당)
- USB 포트 : 컴퓨터와 대화하고 전기를 먹는 ‘입’(코드 업로드 및 전원 공급)
- 전원 커넥터 : 외부 배터리나 어댑터로 독립적인 전원을 공급
- 리셋 버튼 : 프로그램을 처음 부터 다시 시작할때 누르는 버튼
- 상태 LED : 통신 상태(데이터 송수신)를 시간적으로 보여주는 ‘표정’
- 핀 헤더 : 외부 센서를 느끼고 모터를 움직이는 ‘손과 발’

> 아두이노 - 전원 핀
> 
- 5V & 3.3V
    - 외부 센서와 부품에 심장처럼 작동 전압을 뿜어내는 출력핀
- GND(Ground)
    - 전류가 모든 일을 마치고 돌아오는 기준점(0V). 회로를 완성하는 가장 필수적인 요소
- Vin(Voltage In)
    - 외부전원(배터리 등)을 아두이노로 직접 입력할 때 사용하는 핀

> 아두이노 - 디지털 핀
> 
- 핵심 개념 : 총 14개
    - ‘모아니면 도’인 1(HIGH/5V) 과 0(LOW/0V)의 이산적인 신호만 처리
- 입출력 모드 : 센서 입력(버튼 읽기) 또는 출력(LED 켜기)으로 자유롭게 설정 가능
- 특수 기능(PWM~): 번호 앞에 물결 표시가 있는 6개의 핀. 아날로그 처럼 밝기 조절등을 흉내냄
- 특수 기능(TX/RX) : 0번과 1번은 PC와의 통신 통로이므로 일반 부품 연결 자제

> 아두이노 - 아날로그 핀
> 
- 핵심 개념 : 총 6개
    - 빛의 밝기, 온도, 소리의 크기처럼 ‘연속적으로 변하는’ 현실 세계의 자연 물리량을 읽어 들임
- ADC
    - 역할 : 외국인(아두이노)에게 자연언어를 숫자로 번역해주는 통역사
    - 스펙 : 현실의 아날로그 전압(0V ~ 5V)을 아두이노가 이해할수있는 디지털 수치 0 ~ 1023(총 1024단계)로 정밀하게 변환
- 사용 목적
    - 정밀한 값을 측정해야하는 다양한 아날로그 센서들을 연결하는 입력 전용 창구

## 아두이노 IDE

!image.png

!image.png

!image.png

!image.png

## 아두이노 코드

```arduino
void setup(){ -> setup()함수는 프로그램 시작시 1번 실행
	pinMode(LED_BT, OUTPUT); -> pinMode(핀번호, 모드) : 핀의 용도 설정
}

void loop()
	digitalWrite(LED_BT, HIGH); -> digitalWrite(핀번호, 값)
	delay(100) -> delay(시간) - ms 단위
	digitalWrite(LED_BT, LOW);
	delay(100)
} -> loop() 함수는 아두이노 시작후 반복적으로 실행
```

## 시리얼 통신

!image.png

- 컴퓨터와 아두이노 보드 사이에 데이터를 주고 받는 통신
- 한번에 1비트씩 순차적으로 데이터 전송
- USB 케이블을 통해 물리적으로 연결
- 주로 디버깅, 센서 데이터 수집, 명령 전송에 사용

> **시리얼 통신으로 데이터를 보내보자**
> 

```arduino
void setup(){
	Serial.begin(9600); -> 통신 속도 9600bps로 설정
}

void loop(){
	Serial.print("Hello Arduino"); -> 줄바꿈 없이 출력 (줄바꿈 : println)
	delay(1000);
}
```

- 컴퓨터와 보드가 같은 속도로 설정해야 대화가 가능하다
- Baud Rate란?
    - 초당 몇개의 비트를 전송하는가를 나타냄
    - 단위 : bps(bits per second)
    - 예 : 9600, 19200, 115200 등
- value : 출력할 데이터(숫자, 문자, 문자열)
- format : 형식(선택사항)

> **시리얼 통신 함수**
> 

```arduino
Serial.available() > 0 -> 우체통에 편지가 있는가?
- 시리얼 포트의 수신버퍼에 저장된 바이트수 반환
- 데이터가 없으면 0 반환

Serail.read() -> 가장 오래된 편지 1통을 꺼내서 읽는다
- 데이터중 앞에서부터 하나를 읽어 값을 반환
```

> 시리얼 통신 예제 코드
> 

!image.png

# 4차시 : 아날로그 디지털

## 아날로그 VS 디지털

> 가변 저항이란?
> 

ex) 오디오 볼륨 다이얼, 스탠드 조명 밝기 조절 스위치, 선풍기 세기 조절 손잡이

#### 가변 저항 = 손으로 돌려서 저항값을 바꿀수있는 부품

→ 물 수도꼭지처럼, 돌리는 정도에 따라 흐름(전류)을 조절한다

### 다이얼 속의 비밀

> 와이퍼가 만드는 저항의 길
> 

구조

- 3개의 핀(GND, 신호 5V)과 중심축을 따라 회전하는 와이퍼

원리

- 와이퍼의 위치에 따라 전류가 통과해야하는 저항체의 길이가 변한다

전압 분배

- 저항의 길이가 변하면, 가운데 핀으로 빠져 나가는 전압의 크기도 전압 분배의 법칙에 의해 연속적으로 달라진다

> 아날로그 신호 VS 디지털 신호
> 

!image.png

- 아두이노의 A0 ~ A5핀은 아날로그 신호를 읽을수있는 특별한 핀이다.
- analogRead() 함수 : 변환값 범위 0 ~ 1023(총 1024단계)
- 왜 1023일까?
    - 아두이노는 10비트 해상도를 가지며, 2^10 =1,024 단계를 표현할 수 있기 때문이다
- 가변 저항 연결하기
    
    !image.png
    

> PWM이란? (Pulse Width Modulation)
> 

**“디지털 신호를 아주 빠르게 On/Off 반복해서, 마치 아날로그 처럼 보이게 만드는 기술”**

!image.png

- 형광등이 눈에 안보일정도로 빠르게 깜빡이면, 켜져 있는 비율에 따라 우리 눈에는 밝기가 다르게 보인다

> analogWrite() 사용법
> 
- analogWrite(pin, value)
    - value 범위 : 0 ~ 255
    - 0 = 항상 꺼짐(Duty 0%)
    - 127 ~ 128 = 중간 밝기(Duty 50%)
    - 255 = 항상 켜짐(Duty 100%)
- 주의 !
    - analogRead() → 0 ~ 1023
    - analogWrite() → 0 ~ 255
    - (아두이노 우노 기준)
    - 물결 표시가 있는 핀만 PWM 사용가능

> map() - 값의 범위를 번역하다
> 
- 가변 저항 값을 그대로 analogWrite에 넣으면 255를 초과하는 값은 무시 또는 오작동
- map(value, fromLow, fromHigh, toLow, toHigh)
    - ex) int ledValue = map(potValue, 0, 1023, 0, 255)
    - 가변 저항 원본값을 map() 변환을 통해 출력 한다

> LED 밝기 제어 완성 코드
> 

```java
int potPin = A0;
int ledPin = 11;
int potValue = 0;
int ledValue = 0;

void setup(){
	pinMode(ledPin, OUTPUT); -> [입력] 센서값 읽기
	Serial.begin(9600);
}

void loop(){
	potValue = analogRead(potPin); -> [처리] 환율 변환기 가동
	ledValue = map(potValue, 0, 1023, 0, 255);
	analogWrite(ledPin, ledValue); -> [출력] 변환된 값으로 LED 밝기 제어
	Serial.println(ledValue);
	delay(50);
}
```

## 조도 센서

> 조도 센서란?
> 

→ 밤이 되면 저절로 켜지는 가로등 어떻게 작동할까?

- 예시
    - 가로등(어두워지면 자동 점등)
    - 스마트폰 화면 자동 밝기 조절
    - 카메라의 자동 노출 조절 센서

#### 조도센서 = 주변 밝기(빛의 양)를 감지하는 부품

> 반도체의 광전 효과
> 

#### 빛(광자)이 전자를 원자로부터 풀어주기 때문에, 전류가 더 잘흐르게 된다

!image.png

→ 방안의 사람들이 의자에 꽉 붙잡혀 앉아있다가(어두움), 누군가 문을 열고 ‘나가세요!’라고 외치면(빛) 사람들이 자유롭게 돌아다니게 되는 것과 같다.

| 조건 | 전자 상태 | 저항 |
| --- | --- | --- |
| 어두움 | 원자에 묶임 | 높음(수백KΩ) |
| 밝음 | 자유롭게 풀림 | 낮음(수백Ω) |

> 조도센서의 원리(CDS, 저항 - 빛 관계)
> 

→ 빛을 많이 받으면 저항이 낮아지고, 어두우면 저항이 높아지는 특수한 부품

| 환경 | 저항값 |
| --- | --- |
| 밝은 곳(햇빛) | 매우 낮음(수백 Ω) |
| 어두운 곳 | 매우 높음(수백 kΩ) |

> 조도센서 회로 연결(전압분배)
> 

→ 조도센서는 가변저항처럼 저항체이므로, 단독으로는 전압 변화를 만들 수 없습니다. 고정저항(10kΩ)과 함께 전압분배 회로를 구성해야한다

!image.png

> 가변저항 VS 조도 센서 비교
> 

→ 가변저항은 ‘내가 조절하는 스위치’, 조도센서는 ‘환경이 대신 조절해주는 스위치’

| 구분 | 가변 저항 | 조도 센서 |
| --- | --- | --- |
| 저항값을 바꾸는 방법 | 손으로 돌림 | 주변 밝기 |
| 제어 주체 | 사람 | 환경(빛) |
| 회로 구성 | 전압 분배(3핀) | 전압 분배(2핀 + 고정저항) |
| 사용 함수 | analogRead() | 동일 |
| 값의 범위 | 0 ~ 1023 | 동일 |
- 센서의 종류만 다를 뿐, 아두이노가 값을 읽는 방식은 완전히 동일합니다

> 조도 센서 코드
> 

```java
조도값 확인
int cdsPin = A0;
int cdsValue = 0;

void setup(){
	Serial.begin(9600);
}

void loop(){
	cdsValue = analogRead(cdsPin);
	Serial.println(cdsValue);
	delay(100);
}
```

```java
조도센서를 통한 LED 제어
	- 특정 밝기보다 어두워지면 LED를 켜고 싶다면 어떻게 할까요?
int cdsPin = A0;
int ledPin = 8;
int cdsValue = 0;
int threshold = 500; -> 임계값

void setup(){
	pinMode(ledPin, OUTPUT);
	Serial.begin(9600);
}

void loop(){
	cdsValue = analogRead(cdsPin);
	Serial.println(cdsValue); -> 현재 값 확인용
	if(cdsValue < threshold){
		digitalWrite(ledPin, HIGH); -> 어두우면 LED 끄기
		}
	else{
	digitalWrite(ledPin, LOW); -> 밝으면 LED 끄기
	}
	delay(100);
}
```

## 초음파 센서

> 초음파란?
> 

“사람이 들을 수 없는, 아주 높은 주파수의 소리”

!image.png

초음파는 눈에 보이지 않지만 ‘반사되어 돌아오는 성질’을 이용하면 거리나 위치를 알아낼 수 있다

→ 초음파 센서(HC-SR04)는 어떻게 거리를 측정할까?

!image.png

거리 = (소리의 속도 x 걸린 시간) / 2

→ 2로 나누는 이유 : 소리가 왕복하기 때문(센서 → 물체 → 센서, 편도 거리만 필요)

!image.png

> Trig 신호 보내기
> 

```java
digitalWrite(trigPin, LOW); -> 신호를 깨끗하게 만들기 위한 준비
delayMicroseconds(2); -> 아주 짧게 대기
digitalWrite(trigPin, HIGH); -> 초음파 발사
delayMicroseconds(10);
digitalWrite(trigPin, LOW); -> 발사 완료
#마이크로초는 100만분의 1초, 초음파는 이렇게 짧은 순간에 발사된다
```

> Echo 신호 받아 거리 계산
> 

!image.png

> 거리에 따라 LED 제어
> 

!image.png

- 전체 코드 통합
    
    ```java
    int trigPin = 9;
    int echoPin = 10;
    int ledPin = 8;
    
    void setup() {
      pinMode(trigPin, OUTPUT);
      pinMode(echoPin, INPUT);
      pinMode(ledPin, OUTPUT);
      Serial.begin(9600);
    }
    
    void loop() {
      digitalWrite(trigPin, LOW);
      delayMicroseconds(2);       // 오타 수정
      digitalWrite(trigPin, HIGH);
      delayMicroseconds(10);      // 오타 수정
      digitalWrite(trigPin, LOW);
    
      long duration = pulseIn(echoPin, HIGH);
      float distance = duration * 0.034 / 2;
    
      Serial.print("길이: ");
      Serial.print(distance);
      Serial.println(" cm");      // print -> println 수정 (줄바꿈)
    
      if (distance > 30) {       // 닫는 괄호 ')' 추가
        digitalWrite(ledPin, LOW);
      }
      else if(distance < 10){
        digitalWrite(ledPin, HIGH);
      }
      else {
        digitalWrite(ledPin, HIGH);
        delay(300);
        digitalWrite(ledPin, LOW); // Low -> LOW (대문자) 수정
        delay(300);
      }
      
      delay(100);
    }
    
    ```
    

> 소리의 속도는 항상 똑같을까?
> 

→ 소리의 속도는 온도에 따라 달라진다, 그래서 우리가 쓴 0.034라는 숫자는 사실 ‘평균값’이다

[간단 버전 - 우리가 사용한것]

→ 소리 속도 ~~(위에 겹쳐진 형태) 0.034 cm/마이크로s(약 섭씨 20도 기준)

[정확한 버전 - 온도 보정 포함]

→ 소리속도(m/s) = 331.4 + (0.6 x 온도)

예시

→ 겨울철 밖에서 ‘야호’하면 소리가 더 느리게 퍼지고, 여름철엔 더 빠르게 퍼진다

공기 분자가 활발하게 움직일수록 소리가 빨리 전달됨

IDea → 온도 센서를 추가로 연결하면 훨씬 더 정확한 거리 측정이 가능하다

# 5차시 : 온습도, 적외선

## 온습도 센서란(DHT11)?

#### “세상의 온도를 0과 1로 번역하는 도구. DHT11”

| 구분 | DHT11 원시 센서(Raw) | DHT11 모듈(Module) |
| --- | --- | --- |
| 외형 | 4핀(VCC, DATA, NC, GND) | 3핀(VCC, DATA, GND) |
| 회로 구성 | 데이터 핀에 10k 풀업 저항 수동 추가 필수 | 풀업 저항 내장                           (Plug & Play 가능) |
| 정확도 한계 | 20 ~ 90%RH(+-5%),              0~50**℃(+-2℃) 측정 가능** | (동일함) |

#### “우리 주변에 숨어 있는 온습도 감지 시스템”

- 스마트홈 & 빌딩 자동화
    - 실내 불쾌지수 분석을 통한 환기 시스템 자동 제어
    - 겨울철 결로 방지 및 실내 습도 밸런스 유지
- 미션 크리티컬 환경
    - 데이터 센서 서버룸
        - 전자 장비 보호를 위한 24시간 항온 항습
    - 의료용 백신 냉장고
        - 의약품 변질 방지를 위한 엄격한 콜드체인 모니터링
- 농업 및 보존 과학
    - 스마트팜
        - 비닐 하우스 내 작풀 생육에 최적화된 환경 실시간 모니터링
    - 박물관/미술관
        - 수백 년 된 목조 문화재 및 미술품 보존을 위한 공조 제어

#### “아날로그가 디지털로 변환되는 과정”

- Step1 : 물리적 환경 감지
    - 온도 감지
        - NCT 서미스터. 주변이 뜨거워지면 전기가 통하는 길이 넓어짐(저항 감소)
    - 습도 감지
        - 정전용량형 고분자막. 공기중의 수분을 머금으면 전기적 성질(정전용량)이 변화함
- Step2 : 아날로그 신호 처리
    - 미세한 저항 및 정전용량의 변화를 전압의 크기 변화(아날로그 신호)로 변환
- Step3: 디지털 변환
    - 센서 내부의 8비트 칩이 전압의 파동을 0과 1의 디지털 데이터로 즉시 번역하여 아두이노로 전달

#### “ 0과 1의 기차 릴레이 : 40비트 데이터 프레임”

DHT11은 단일 디지털 핀만으로 통신, 정해진 ‘규칙’에 따라 40개의 비트를 기차 칸처럼 연결하여 전송

!image.png

! : 측정 및 데이터 수집 주기는 최소 1초 이상의 간격 필요. 센서가 환경 변화를 읽고 디지털로 번역하는데 시간이 걸리기 때문입니다.

#### “하드웨어 설계 도면”

!image.png

- 코드
    
    ```arduino
    #include <DHT11.h>
    
    DHT11 dht11(2);
    
    void setup() {
        Serial.begin(9600);
    }
    
    void loop() {
        int temperature = 0;
        int humidity = 0;
    
        int result = dht11.readTemperatureHumidity(temperature, humidity);
    
        if (result == 0) {
            Serial.print("Temperature: ");
            Serial.print(temperature);
            Serial.print(" °C\tHumidity: ");
            Serial.print(humidity);
            Serial.println(" %");
            if(temperature >= 30 && humidity >= 80){
            digitalWrite(10, HIGH);
            }
            else{
                digitalWrite(10, LOW);
                }
        } else {
            // Print error message based on the error code.
            Serial.println(DHT11::getErrorString(result));
        }
    }
    ```
    

## 적외선 센서란(PIR)?

#### “보이지 않는 빛, 에너지를 전달하다”

!image.png

- 정의
    - 가시광선(빨간색)보다 파장이 긴 전자기파
- 특징
    - 열을 방출하며 특정 물체를 뚫고 지나갈 수 있음
- 핵심
    - 절대 영도 이상의 온도를 가진 모든 물체는 온도에 따라 적외선을 방출

#### “적외선 센서 실생활 응용”

- 리모컨
    - TV, 에어컨, 오디오 등 가전제품 제어
- 보안 시스템
    - 동작 감지 시스템, 야간 침입 감지
- 자동문
    - 엘리베이터, 화장실, 병원 출입구 감지
- 온도 측정
    - 비접촉식 체온계, 산업용 열화상 감지
- 스마트 조명
    - 사람을 감지해 켜지는 동작 감지 조명, 에너지 절감

#### “적외선 센서의 종류 : 목적에 따라 달라지는 센서의 작동 방식”

- PIR 센서(Passive IR)
    - 원리
        - 생물/물체가 뿜어내는 적외선 복사열 변화 감지
    - 용도
        - 동작 감지,  보안 시스템, 스마트 조명
- 적외선 수신 센서(IR Receiver)
    - 원리
        - 리모컨 등이 보내는 특정 주파수의 적외선 신호 수신
    - 용도
        - TV 리모컨 신호 수신, 무선 통신
- 적외선 온도 센서(IR Temp)
    - 원리
        - 물체가 방출하는 적외선 방출량(에너지)을 절대 측정
    - 용도
        - 비접촉식 체온계, 산업용 온도 측정

### HC-SR501 센서란?

#### “PIR(수동형 적외선)센서로서, 물체가 방출하는 적외선의 변화를 감지하여 동작을 인식하는 센서”

- 동작하는 물체(사람, 동물)의 적외선 변화 감지
- 완전 수동형 센서(별도 적외선 발생 불필요)
- 디지털 출력 신호 제공(HIGH/LOW)
- 저전력 소비 및 간단한 연결
    - 작동 전압 : DC 5V
    - 감지 거리 : 3 ~ 7m / 감지 각도 : 약 110도
    - 지연 시간 : 3 ~ 300초 / 크기 : 32 x 24 x 24mm

#### “동작원리”

- 실제 환경
1. 배경 적외선 상태
    1. (상온 배경의 적외선 감지, 신호 일정)
2. 움직이는 물체 감지
    1. (따뜻한 사람의 움직임으로 적외선 급격한 변화 발생, 신호 급증)
3. 신호 처리
    1. (렌즈와 감지 소자가 신호 집중, 미약한 신호 증폭)
4. 판정 및 출력
    1. (신호 강도가 임계값보다 크면 HIGH 출력)
- 신호 흐름도
    
    !image.png
    

→ HC-SR501은 단순히 존재가 아닌 **“온도 변화”**를 감지, 정지된 물체는 온도 변화가 없으므로 감지되지 않는다.

#### “구조”

!image.png

- 감도 조절 나선 : 센서가 감지하는 거리 조절 가능
- 신호 지속 시간 조절 나선 : 신호가 전해지는 시간 조절 가능

#### “회로”

!image.png

### 라인센서(TCRT5000)이란?

#### “빛의 발사와 반사 : 어떻게 색을 구별할까?”

적외선 발사 → 표면 반사/흡수 → 수광부 수신 및 측정

!image.png

흰색은 빛을 강하게 반사, 검은색은 빛을 흡수한다. 로봇은 ‘돌아온 빛의 양’으로 바닥의 색을 봅니다.

#### “모듈 해부도”

!image.png

#### “데이터의 해석 : 디지털 VS 아날로그”

- 디지털 출력(D0)
    - HIGH/LOW
    - 극단적 판별(흑/백).
    - 임계값을 넘으면 HIGH
    - 못넘으면 LOW
- 아날로그 출력(A0)
    - 0 ~ 1023
    - 연속적 판별(그라데이션)
    - 반사되는 빛의 양을 1024단계로 섬세하게 표현

#### “회로 설계”

!image.png

### 센서 코드

- 코드1
    
    ```arduino
    int sensorPin = 2;
    int ledPin = 10;
    
    void setup() {
      pinMode(sensorPin, INPUT);
      pinMode(ledPin, OUTPUT);
      Serial.begin(9600);
    }
    
    void loop() {
      int sensorValue = digitalRead(sensorPin);
    
      if(sensorValue == HIGH){
        digitalWrite(ledPin, HIGH);
        Serial.println("움직임 감지!");
      }
      else{
        digitalWrite(ledPin, LOW);
        Serial.println("움직임 없음!");
      }
      delay(100);
    }
    ```
    
- 코드2
    
    ```arduino
    int dPin = 3;
    int dValue;
    int ledPin = 10;
    
    void setup() {
      // put your setup code here, to run once:
      pinMode(dPin, INPUT);
      pinMode(ledPin, OUTPUT);
      Serial.begin(9600);
    }
    
    void loop() {
      // put your main code here, to run repeatedly:
      dValue = digitalRead(dPin);
      Serial.print("Sensor(Digital) = ");
      Serial.println(dValue);
      if(dValue == 1){
        digitalWrite(ledPin, HIGH);
      }
      else{
        digitalWrite(ledPin, LOW);
      }
      delay(100);
    }
    ```
    
- 코드3
    
    ```arduino
    int dPin = 3;
    int dValue;
    int ledPin = 10;
    int aPin = A0;
    int aValue;
    
    void setup() {
      // put your setup code here, to run once:
      pinMode(dPin, INPUT);
      pinMode(ledPin, OUTPUT);
      Serial.begin(9600);
    }
    
    void loop() {
      // put your main code here, to run repeatedly:
      //dValue = digitalRead(dPin);
      //Serial.print("Sensor(Digital) = ");
      //Serial.println(dValue);
    
      aValue = analogRead(aPin);
      Serial.print("Sensor(Analog) = ");
      Serial.println(aValue);
    
      if(aValue > 100){
        digitalWrite(ledPin, HIGH);
      }
      else{
        digitalWrite(ledPin, LOW);
      }
      delay(100);
    }
    ```
    
- 코드4
    
    ```arduino
    int dPin = 3;
    int dValue;
    int ledPin = 10;
    int aPin = A0;
    int aValue;
    
    void setup() {
      // put your setup code here, to run once:
      pinMode(dPin, INPUT);
      pinMode(ledPin, OUTPUT);
      Serial.begin(9600);
    }
    
    void loop() {
      // put your main code here, to run repeatedly:
      //dValue = digitalRead(dPin);
      //Serial.print("Sensor(Digital) = ");
      //Serial.println(dValue);
    
      aValue = analogRead(aPin);
      Serial.print("Sensor(Analog) = ");
      Serial.println(aValue);
    
      if(aValue > 100){
        digitalWrite(ledPin, HIGH);
      }
      else{
        digitalWrite(ledPin, LOW);
      }
      delay(100);
    }
    ```
    

# 6차시 : 푸시버튼 스위치(PBS)

## “푸시버튼 스위치란?”

→ 누르는 동안만 회로가 연결되는 순간 접점 스위치

- 누르는 순간만 연결
- 손을 떼면 자동으로 복귀
- 디지털 입력 신호 생성
- 물리적 구조
    - 같은 열에 꽂으면 항상 연결되어 스위치 연결 불가
    - 버튼이 브레드보드의 중간 홈을 넘어서 꽂혀야 한다
    
    !image.png
    
    !image.png
    

## “플로팅 현상”

→ 스위치가 열린 상태에서 디지털핀이 0도 1도 아닌 불안정한 상태

- 노이즈에 의해 입력값 랜덤 변동
- 예측 불가능한 오작동 발생
- LED가 제멋대로 켜지고 꺼짐

→ 풀다운/풀업 저항으로 해결

## “풀다운 저항(Pull-Down Resistor)”

- 입력핀을 GND(0V)에 연결하는 저항

!image.png

- 풀 다운은 평소에 0V가 흐르다가 스위치를 누르면 5V가 흐른다.
- 5v → 스위치 → 저항 → GND
- 스위치 OFF
    - 핀이 GND로 연결
    - LOW(0) 입력
- 스위치 ON
    - 5V 전류가 핀으로
    - HIGH(1) 입력
- 동작 원리
    - 버튼을 누르면 HIGH, 버튼을 떼면 LOW

## “풀업 저항(Pull-Up Resistor)”

- 입력 핀을 VCC(5V)에 연결하는 저항

!image.png

- 풀 업은 평소에 5V가 흐르다가 스위치를 누르면 0V가 된다
- 0v → 저항 → 스위치 → GND
- 스위치 OFF
    - 핀이 5V로 연결
    - HIGH(1) 입력
- 스위치 ON
    - 전류가 GND로
    - LOW(0) 입력

## 실습

#### “풀다운 VS 풀업 저항”

| 구분 | 풀다운 | 풀업 |
| --- | --- | --- |
| 저항 위치 | 핀 ↔ GND | 핀 ↔ VCC |
| SW OFF | LOW(0) | HIGH(1) |
| SW ON | HIGH(1) | LOW(0) |
| 논리방식 | 정논리 | 부논리 |
| 코드설정 | INPUT | INPUT_PULLUP |
| 외부저항 | 필요 | 불필요(내장) |
- 일반적으로 INPUT_PULLUP이 더 편리. 단, 눌렸을 때 LOW임을 반드시 기억

!image.png

- 코드-풀다운
    
    ```arduino
    int sw = 2;
    int value;
    int ledPin = 13;
    
    void setup() {
      // put your setup code here, to run once:
      pinMode(sw, INPUT);
      pinMode(ledPin, OUTPUT);
      Serial.begin(9600);
    }
    
    void loop() {
      // put your main code here, to run repeatedly:
      value = digitalRead(sw);
      Serial.println(value);
      if(value == 1){
        digitalWrite(ledPin, HIGH);
      }
      else{
        digitalWrite(ledPin, LOW);
      }
      delay(100);
    }
    ```
    
- 코드-풀업
    
    ```arduino
    int sw = 2;
    int value;
    int ledPin = 13;
    bool ledState = false;
    bool lastButtonState = HIGH;
    
    void setup() {
      // put your setup code here, to run once:
      pinMode(sw, INPUT_PULLUP);
      pinMode(ledPin, OUTPUT);
      Serial.begin(9600);
    }
    
    void loop() {
      // put your main code here, to run repeatedly:
      bool currentButton = digitalRead(sw);
    
      if(lastButtonState == HIGH && currentButton == LOW){
        ledState = !ledState;
        digitalWrite(ledPin, ledState);
      }
      lastButtonState = currentButton;
      delay(50);
    }
    
    ```
    

[풀다운]

- 외부 10k**Ω 저항 필요**
- 눌리면 HIGH
- 정논리(직관적)

[풀업]

- 외부 저항 불필요
- 눌리면 LOW
- 부논리(반전주의)

#### “부품을 줄이고 노이즈에 강한 ‘내부 풀업’이 실무에서 더 자주 쓰인다”

# 7차시 : 사물 인터넷

## WiFi 통신 제어란?

#### “보이지 않는 선으로 연결하다”

→ Arduino UNO R4 WiFi 통신 제어

### “WiFi란 무엇인가?

- 전선 대신 ‘전파(Wave)’로 데이터를 주고받는 무선 네트워크 기술
- 2.4GHz 전용
    - UNO R4 WiFi의 무선 모듈은 5GHz가 아닌 2.4GHz 대역만 지원
- 장애물 통과
    - 2.4GHz는 벽을 잘 통과하고 멀리가지만, 전자레인지나 블루투스와 전파간섭이 생길 수 있다.
- 1 ~ 13 채널
    - 전파 대역은 여러 채널로 나뉜다. 주변 WiFi와 같은 채널을 쓰면 통신이 느려질 수 있다.

!image.png

→ WiFi는 단순히 0과 1의 디지털 정보를 보이지 않는 전파에 실어 공기 중으로 전달하는 근거리 무선 네트워킹 기술. 선이 없을 뿐, 케이블로 데이터를 보내는 것과 원리는 같다.

### “통신 방벽의 분리”

- 접속하는 자(Station / STA)
    - 이미 존재하는 네트워크에 찾아가 연결을 요청
    - 예 : 스마트폰이 카페 와이파이에 연결할 때
- 생성하는 자(Access Point ? AP)
    - 스스로 네트워크(동네)를 만들어 다른 기기들이 접속할 수 있도록 중심역할을 한다.

### “공유기 모드(STA) VS 핫스팟 모드(AP)”

| 역할 | 기존 무선 공유기에 접속(Client) | 스스로 무선 공유기 역할 수행 |
| --- | --- | --- |
| 네트워크 생성 | 생성하지 않음 | 자신만의 WiFi 네트워크 생성 |
| 인터넷 연결 | 공유기를 통해 외부 인터넷 접속 가능 | 인터넷없이 기기간 직접 통신 가능 |
| 주요 활용 | 날씨 데이터 스크래핑, 클라우드 대시보드 연결 | 야외에서 두 아두이노 기기간 직접 센서/LED 제어 |

## IP 주소와 포트

#### “데이터의 정확한 배달 주소”

| 보드 A (수신/AP) | 보드 B (송신/STA) |
| --- | --- |
| IP 주소 : 192.168.4.1 | IP 주소 : 접속 시 자동 할당 |
| 포트 번호 : 4210 | 포트 번호 : 4211 |

→ 성공적인 데이터 통신을 위해서는 목적지의 주소(IP)와 배달할 문이 모두 일치 해야한다.

→ IP와 포트가 둘다 맞아야 메시지가 정확한 프로그램에 도착한다.

### “SSID란 무엇인가? : 코드와 현실이 만나는 곳”

- SSID는 스마트폰 WiFi 목록에 뜨는 바로 그 네트워크 이름입니다.
- 보드 A(생성)와 보드B(접속)의 값이 대소문자까지 완벽히 일치해야 연결된다.
- char 배열 사용 이유 : WiFiS3 라이브러리 함수가 C언어 표준 문자열을 요구하기 때문

### “ SSID와 비밀번호 규칙”

- SSID 규칙
    - 최대 32바이트까지 가능
    - 영문, 숫자, 밑줄, 하이픈 사용 권장
    - 주변과 겹치지 않는 고유한 이름
    - 한글은 3바이트씩 차지하고 기기에 따라 글자가 깨질 수 있어 비추천
- 비밀번호 규칙
    - WPA2 보안 규격상 반드시 8자 이상 63자 이하
    - 12345678 처럼 단순하더라도 무조건 8자리를 채워야함
    - 7자 이하로 설정하면 에러가 발생, AP(핫스팟) 생성 자체가 실패

### “전체 시스템 구조”

→ 공유기가 없는 독립 네트워크

!image.png

### “통신 방식”

→ 약간의 데이터 유실보다 ‘지연없는 실시간 제어’가 중요한 하드웨어 제어에는 UDP가 압도적으로 유리합니다.

### “하드웨어 배선도”

!image.png

### “통신 규칙 설계”

| 명령어 | 동작 | 응답 |
| --- | --- | --- |
| LED_ON | 내장 LED 켜기 | OK : LED_ON |
| LED_OFF | 내장 LED 끄기 | OK : LED_OFF |
| TOGGLE | LED 상태 반전 | OK : LED_ON 또는 LED_OFF |
| PWM : 0 ~ 255 | D9핀 외부 LED 밝기 조절 | OK : PWM = 값 |
| PING | 네트워크 연결 상태 확인 | OK : PING |

→ 주의 : 약속 되지 않은 알 수 없는 명령어가 들어오면 ERR : UNKNOWN_CMD를 응답

→ 명령어를 0과 1이 아닌 문자열로 만들면 사람이 읽기 편하고 나중에 새로운 명령을 추가(확장)하기도 쉽다.

## 수신 보드 코드 완전 해부

### “보드A(수신 보드)”

1. WiFi 핫스팟(AP) 생성
2. UDP 4210 포트에서 명령 대기
3. 명령에 따라 LEDᐧPWM 출력 제어
4. 보낸 쪽에 OK/ERR 응답

→ 보드B(컨트롤러)가 보낸 문자열 명령을 받아 실행하는 쪽

```c
라이브러리 포함(#include) -> 설정값(SSID, 비밀번호, 포트) -> 핀과 전역 변수
⬇
setup() : 한 번 실행, AP와 UDP 준비
⬇
loop() : 계속 반복, 패킷 확인과 응답 -> handlecommand() : 명령 해석과 실행
```

- 코드 해석
    
    ```arduino
    #include <WiFiS3.h>
    #include <WiFiUdp.h>
    -> UDP 패킷을 보내고 받는 클래스 제공
    
    char ssid[] = "R4_CONTROL";
    char pass[] = "12345678";
    
    const unsigned int LOCAL_PORT = 4210;
    
    const int LED_PIN = LED_BULITIN; //D13
    const int PWM_PIN = 9;
    
    WiFiUDP Udp; //Udp 통신 담당 객체
    char packetBuffer[64]; //받은 명령을 담는 64바이트 그릇
    
    bool ledstate = false; // 토글을 위해 현재 LED 상태 기억
    
    Serial.begin(115200);
    while(!Serial && millis() < 3000);
    pinMode(LED_PIN, OUTPUT);
    pinMode(PWM_PIN, OUTPUT);
    
    // 시리얼 모니터가 열릴때까지 최대 3초 기다린다.
    //!Serial만 쓰면 PC에 연결하지 않은 채 전원만 넣었을때 영원히 멈추므로 
    //millis()로 시간 제한을 둔 것.
    
    if (WiFi.status() == WL_NO_MODULE) {
      Serial.println("WiFi 모듈과 통신 실패!");
      while (true);
    }
    
    String fv = WiFi.firmwareVersion();
    if (fv < WIFI_FIRMWARE_LATEST_VERSION) {
      Serial.println("WiFi 펌웨어 업데이트를 권장합니다.");
    }
    
    //메인 칩이 WiFi 모듈과 대화 실패 시 while(true)로 멈춰 잘못된 상태로 진행하지 않게 한다.
    //펌웨어 버전이 최신보다 낮으면 업데이트 권장 메시지를 출력한다(멈추지는 않음).
    
    WiFi.config(IPAddress(192, 168, 4, 1));
    Serial.print("AP 생성 중: ");
    Serial.println(ssid);
    int status = WiFi.beginAP(ssid, pass);
    //주변에 WiFi가 많아 통신이 불안정하다면, WiFi.beginAP(ssid, pass, ch); 채널(1~13)을 지정 가능
    if (status != WL_AP_LISTENING) {
      Serial.println("AP 생성 실패!");
      while (true);
    }
    
    //IP 주소를 192.168.4.1로 고정 (송신 보드가 이 주소로 보내므로 반드시 beginAP 전에 호출)
    //지정한 이름과 비밀번호로 AP 생성
    //반환값이 WL_AP_LISTENING이면 성공, 아니면 멈춤
    
    delay(5000);
    
    Serial.print("AP IP 주소: ");
    Serial.println(WiFi.localIP());
    
    Udp.begin(LOCAL_PORT);
    Serial.print("UDP 수신 대기 포트: ");
    Serial.println(LOCAL_PORT);
    
    //AP가 완전히 자리 잡을 때까지 5초 대기
    //→ 실제 IP를 출력해서 192.168.4.1이 맞는지 확인
    //→ 4210 포트를 열어 UDP 패킷 수신 준비 완료.
    
    int packetSize = Udp.parsePacket();
    if (packetSize > 0) {
      int len = Udp.read(packetBuffer, sizeof(packetBuffer) - 1);
      if (len < 0) len = 0;
      packetBuffer[len] = '\0';
      
    //parsePacket()은 새 패킷이 있으면 크기를, 없으면 0을 반환하므로 loop가 계속 돌며 확인한다.
    //버퍼 크기보다 1 작게 읽는 이유는 마지막 칸에 문자열 끝 표시('\0')를 넣기 위해서.
    
    String cmd = String(packetBuffer);
    cmd.trim();
    //trim()은 앞뒤 공백과 줄바꿈을 지워서, 시리얼 모니터에서 보낸 ‘LED_ON\n’도 ‘LED_ON’과 똑같이 인식되게 한다.
    Serial.print("수신 [");
    Serial.print(Udp.remoteIP());
    Serial.print("]: ");
    Serial.println(cmd);
    
    //char 배열을 String으로 바꿔 비교와 자르기를 쉽게 한다.
    //remoteIP()로 누가 보냈는지 함께 기록한다.
    
    String reply = handleCommand(cmd);
    Udp.beginPacket(Udp.remoteIP(), Udp.remotePort());
    Udp.print(reply);
    Udp.endPacket();
    //handleCommand()가 명령을 실행하고 결과 문자열을 돌려준다.
    //응답은 방금 보낸 쪽의 IP와 포트로 그대로 되돌려 보내므로 송신 보드 주소를 코드에 적어둘 필요가 없다.
    
    // 1. 목적지 지정 (Udp.beginPacket)
    // 2. 내용 쓰기 (Udp.print)
    // 3. 전송 (Udp.endPacket)
    
    if (cmd == "LED_ON") {
      ledState = true;
      digitalWrite(LED_PIN, HIGH);
      return "OK:LED_ON";
    }
    if (cmd == "LED_OFF") {
      ledState = false;
      digitalWrite(LED_PIN, LOW);
      return "OK:LED_OFF";
    }
    if (cmd == "TOGGLE") {
      ledState = !ledState;
      digitalWrite(LED_PIN, ledState ? HIGH : LOW);
      return ledState ? "OK:LED_ON" : "OK:LED_OFF";
    }
    
    //[ 조건 ] ? [ 참 ] : [ 거짓 ]
    //[ ledState ] ? [ HIGH ] : [ LOW ]
    
    //LED_ON/OFF는 상태 변수와 핀을 함께 바꾼다.
    //TOGGLE은 현재 상태를 뒤집는데, 이를 위해 ledState로 상태를 기억해둔 것.
    //삼항 연산자를 활용한 간결한 분기 처리.
    
    if (cmd.startsWith("PWM:")) {
      int value = cmd.substring(4).toInt();
      value = constrain(value, 0, 255);
      analogWrite(PWM_PIN, value);
    }
    if (cmd == "PING") {
      return "OK:PONG";
    }
    return "ERR:UNKNOWN_CMD";
    
    //startsWith (명령 종류 확인): "PWM:128"
    //substring(4) (앞 4글자 잘라내기): "PWM:128" → "128"
    //toInt() (숫자 변환): "128" → 128
    //constrain (0~255 범위 보정): [0~255] → 128
    //analogWrite (출력)
    
    //PING은 OK:PONG으로 연결 확인용, 어디에도 해당하지 않으면 ERR:UNKNOWN_CMD를 돌려준다.
    ```
    
- 수신 보드 코드의 흐름
    
    ```arduino
    WiFi.config(IPAddress(192,168,4,1));
    //IP 고정: 내 주소를 192.168.4.1로 못 박음
    WiFi.beginAP(ssid, pass);
    //AP 생성: 설정한 이름과 비밀번호로 핫스팟 켜기
    Udp.begin(4210);
    //포트 열기: 4210번 방 문을 열고 기다림
    int size = Udp.parsePacket();
    //패킷 확인: 도착한 메시지가 있는지 크기 확인
    Udp.read(packetBuffer, 63);
    //내용 읽기: 메시지를 packetBuffer에 저장
    Udp.beginPacket(Udp.remoteIP(),Udp.remotePort());
    //응답하기: 보낸 사람의 주소를 역추적하여 응답
    ```
    

## 송신 보드 코드 완전 해부

1. 라이브러리 포함
2. 설정값(SSID, 목적지 IP, 포트)
3. 핀과 상태 변수
4. setup() : 접속하고 PING 전송
    1. connectWiFi() : 접속 담당 함수
    2. sendCommand() : 전송 담당 함수
5. loop() : 5단계 반복

→ 입력을 감지해서 문자열 명령으로 바꿔 보내는 쪽

- 코드 해석
    
    ```arduino
    // ==========================================
    // 1. 라이브러리 포함 설정
    // ==========================================
    char ssid[] = "R4_CONTROL";
    char pass[] = "12345678";
    IPAddress targetIP(192, 168, 4, 1);
    const unsigned int TARGET_PORT = 4210;
    const unsigned int LOCAL_PORT  = 4211;
    
    // [같아야 하는 값]
    // - ssid · pass : 수신 코드의 WiFi 환경과 일치
    // - targetIP    : 수신 보드가 WiFi.config()로 고정한 주소
    // - TARGET_PORT : 수신 보드가 열어둔 LOCAL_PORT와 같아야 함
    
    // [자유롭게 정해도 되는 값]
    // - LOCAL_PORT (4211) : 응답을 받을 내 포트로 아무 번호나 가능
    
    // ==========================================
    // 2. 핀과 상태 변수
    // ==========================================
    const int BUTTON_PIN = 2;
    const int POT_PIN    = A0;
    
    WiFiUDP Udp;
    char replyBuffer[64];
    
    int lastButton = HIGH;
    unsigned long lastDebounce = 0;
    int lastPwm = -1;
    unsigned long lastPotSend = 0;
    
    // [버튼용 그룹 (Button Group)]
    // - lastButton   : 직전 버튼 상태
    // - lastDebounce : 마지막으로 상태가 바뀐 시각
    
    // [가변저항용 그룹 (Potentiometer Group)]
    // - lastPwm     : 마지막으로 보낸 PWM 값
    // - lastPotSend : 마지막으로 가변저항을 읽은 시각
    
    // -> 시각을 담는 변수는 millis()와 같은 unsigned long
    // -> lastPwm을 -1로 시작하는 이유: 어떤 값과도 달라서 첫 값이 반드시 전송됨
    
    // ==========================================
    // 3. connectWiFi() 호출
    // ==========================================
    while (WiFi.begin(ssid, pass) != WL_CONNECTED) {
      Serial.println("실패, 3초 후 재시도");
      delay(3000);
    }
    // [재접속 로직] 성공할 때까지 3초마다 접속 재시도 (보드 A가 늦게 켜져도 자동으로 붙음)
    
    while (WiFi.localIP() == IPAddress(0, 0, 0, 0)) {
      delay(200);
    }
    // [IP 할당 대기 로직] UNO R4가 접속 직후 IP가 잠깐 0.0.0.0일 수 있어서 IP를 받을 때까지 대기 (빼면 첫 패킷이 사라질 수 있음)
    
    Udp.begin(LOCAL_PORT);
    // (4211 포트를 열어 응답 받을 준비)
    
    // -> setup과 loop 양쪽에서 쓰려고 함수로 분리
    // -> 수신 코드와 달리 AP를 만들지 않고 begin으로 접속한다
    
    // ==========================================
    // 4. sendCommand() 함수
    // ==========================================
    void sendCommand(const String &cmd) {
      Udp.beginPacket(targetIP, TARGET_PORT); // beginPacket = 봉투에 주소 쓰기
      Udp.print(cmd);                         // print       = 내용 쓰기
      Udp.endPacket();                        // endPacket   = 우체통에 넣기
      Serial.print("전송: ");
      Serial.println(cmd);
    }
    
    // [아키텍처 팁] 버튼, 가변저항, 시리얼, PING 네 곳이 모두 이 함수 하나를 부른다. 그래서 ID 붙이기 같은 기능을 추가할 때 이 함수만 고치면 된다.
    // [C++ 메모리 팁] const String &는 문자열을 복사하지 않고 원본을 읽기 전용으로 빌려 쓴다는 뜻
    
    // ==========================================
    // 5. loop()의 5단계 (수천 번/초 반복)
    // ==========================================
    // ① 연결 확인과 재접속 -> ② 버튼 감지 -> ③ 가변저항 감지 -> ④ 시리얼 입력 전송 -> ⑤ 응답 수신
    // -> 각 단계는 할 일이 없으면 바로 다음으로 넘어가므로 하나가 다른 것을 막지 않는다. 그래서 delay()를 쓰지 않고 millis()로 시간을 잰다.
    
    // ------------------------------------------
    // loop() ① 연결 확인과 재접속
    // ------------------------------------------
    if (WiFi.status() != WL_CONNECTED) {
      Serial.println("연결 끊김 - 재접속 시도");
      connectWiFi();
      Udp.begin(LOCAL_PORT);
    }
    
    // [장애 복구 시나리오]
    // 단계 1: 보드 A 리셋
    // 단계 2: 보드 B 연결 끊김 감지 -> 재시도
    // 단계 3: 보드 A가 다시 켜지면 자동 복구
    // -> 매 반복마다 연결 상태를 확인하고, 끊겼으면 connectWiFi()를 다시 불러 재접속한 뒤 UDP 포트도 다시 연다.
    // -> 결론: 사람이 보드 B를 리셋할 필요가 없다.
    
    // ------------------------------------------
    // loop() ② 버튼 감지 코드
    // ------------------------------------------
    int reading = digitalRead(BUTTON_PIN);                  // 현재 상태 읽기
    if (reading != lastButton && 
        millis() - lastDebounce > 50) {                     // 직전 상태와 다르고 마지막 변화로부터 50ms가 지났을 때만 처리
      lastDebounce = millis();                              // 변화 시각 기록
      if (reading == LOW) {                                 // LOW로 바뀐 순간(누른 순간)에만 TOGGLE 전송
        sendCommand("TOGGLE");                              // TOGGLE 전송
      }
      lastButton = reading;                                 // 현재 상태를 기억
    }
    // -> 버튼을 꾹 누르고 있어도 한 번만 전송된다
    
    // [디바운스와 엣지 감지 시각화]
    // - 기계식 접점이 수 ms 동안 떨림 -> 디바운스: 이 구간의 변화는 무시 (50ms)
    // - HIGH -> LOW (누를 때): TOGGLE 전송
    // - LOW -> HIGH (뗄 때): 전송 안 함
    // -> 디바운스가 없으면 한 번 눌러도 LED가 여러 번 깜빡일 수 있다.
    
    // ------------------------------------------
    // loop() ③ 가변저항 감지
    // ------------------------------------------
    // [가변저항 전압] -> [analogRead() 0~1023] -> [map()으로 0~255] -> ["PWM:128" 문자열 조립]
    
    if (millis() - lastPotSend > 50) {                      // 50ms마다 한 번만 읽기: 초당 최대 20회
      int pwm = map(analogRead(POT_PIN), 0, 1023, 0, 255);
      if (abs(pwm - lastPwm) >= 3) {                        // 3 이상 바뀌었을 때만 전송
        lastPwm = pwm;
        sendCommand("PWM:" + String(pwm));
      }
      lastPotSend = millis();
    }
    
    // ------------------------------------------
    // loop() ④⑤ 시리얼 입력과 응답 수신
    // ------------------------------------------
    // ④ 시리얼 입력 전송
    if (Serial.available()) {
      String line = Serial.readStringUntil('\n');
      line.trim();
      if (line.length() > 0) sendCommand(line);
    }
    // -> 시리얼 모니터에 입력한 한 줄을 읽어 줄바꿈과 공백을 지우고, 빈 줄이 아니면 그대로 전송.
    // -> 버튼이나 가변저항 없이 LED_ON, PING 같은 명령을 직접 시험할 수 있다.
    
    // ⑤ 응답 수신 (수신 보드와 똑같은 받기 패턴)
    int packetSize = Udp.parsePacket();
    if (packetSize > 0) {
      int len = Udp.read(replyBuffer, sizeof(replyBuffer) - 1);
      if (len < 0) len = 0;
      replyBuffer[len] = '\0';
      Serial.print("응답: ");
      Serial.println(replyBuffer);
    }
    // [시리얼 모니터 출력 예시]
    // > 전송: TOGGLE
    // > 응답: OK:LED_ON
    ```