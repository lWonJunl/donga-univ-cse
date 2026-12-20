# 🧭 창의공학설계(AdventureDesign)

> 2026학년도 2학기에 수강한 창의공학설계(AdventureDesign)의 C 언어 실습, 장별 연습문제, 학기 프로젝트 기록입니다.

C 자료형과 표준 입출력부터 배열·포인터·구조체와 정렬까지 실습했습니다. 학기 프로젝트로 여러 사람의 가능한 시간을 비교해 약속을 추천하는 콘솔 프로그램 약속ZIP을 만들었습니다.

<br>

## 📂 Overview

| Item | Description |
| :-- | :-- |
| **Type** | 전공선택 |
| **Period** | 2026학년도 2학기 |
| **Language** | C |
| **Recorded Weeks** | 6개 |
| **Weekly Practice Files** | 23개 |
| **Exercise Files** | 33개 |
| **Final Project** | [약속ZIP](project) · C 소스 1개 |

<br>

## 🧭 Course Progression

```text
C 자료형·변수와 데이터 표현
        ↓
printf·scanf와 산술 연산
        ↓
논리 연산과 if·switch·삼항 연산자
        ↓
반복문과 배열·주소 전달
        ↓
구조체와 순위 계산·정렬
        ↓
약속ZIP에서 시간표 관리와 약속 시간 추천
```

<br>

## 📅 Learning Records

| Record | Topic | Main Practice | Files |
| :--: | :-- | :-- | --: |
| [Week 03](week-03) | C 자료형과 표준 입출력 | 정수·실수·문자 입력, ASCII 코드, 사칙연산 | 4 |
| [Week 04](week-04) | 연산자와 조건문 | 산술·논리 연산, if·switch·삼항 연산자, 홀짝 판별 | 6 |
| [Week 06](week-06) | 조건문과 반복문 | 점수 판정, 합계, `for`·`while`·`do while`, 구구단 | 4 |
| [Week 09](week-09) | 배열과 주소 전달 | 배열 채우기·행과 열의 합, 값과 주소 전달 비교 | 3 |
| [Week 11](week-11) | 구조체 | 계좌 정보 표현, 학생 성적 순위 | 2 |
| [Week 12](week-12) | 정렬과 순위 | 선택 정렬, 버블 정렬, 값과 학생 점수의 순위 계산 | 4 |
| [Chapter 03](chapter03-exercises) | 자료형·변수·상수 | 8·16진수, km-mile 변환, 원-달러 환산 | 3 |
| [Chapter 04](chapter04-exercises) | 표준 입출력과 서식 | 문자 코드 출력, 면적 계산, `getchar`·`putchar` | 3 |
| [Chapter 05](chapter05-exercises) | 수식과 함수 | 구의 부피·표면적, 복리, 판별식에 따른 이차방정식 실근 계산 | 3 |
| [Chapter 06](chapter06-exercises) | 조건문 | 윤년, 월별 말일, 온도 변환 | 3 |
| [Chapter 07](chapter07-exercises) | 반복문과 함수 | 소수, 복리, 숫자 패턴, 온도 변환, 이진수 처리 | 9 |
| [Chapter 08](chapter08-exercises) | 배열 | 숫자 빈도, 행·열 합계, 행렬 덧셈과 뺄셈 | 3 |
| [Chapter 09](chapter09-exercises) | 함수 응용 | 누적 합, 16진수 변환, 로또 번호 생성 | 3 |
| [Chapter 11](chapter11-exercises) | 포인터 | 포인터로 배열 원소 접근, 입력값과 산술 연산 처리 | 3 |
| [Chapter 13](chapter13-exercises) | 구조체 | 학생·교수 정보와 주소를 구조체로 표현 | 3 |

<br>

## 📖 Learning by Stage

### 1. C 자료형과 데이터 표현

3주차에는 정수형·실수형·문자형과 서식 지정자, ASCII 문자 코드를 실습했습니다. 진법 표현은 Chapter 03 퀴즈에 적용했습니다.

대표 실습:

- [자료형과 입출력](week-03/c-data-types-input-output.c)
- [정수·실수 입력](week-03/integer-and-float-input.c)

### 2. 표준 입출력과 연산

3주차에는 `printf`, `scanf`를 사용한 콘솔 입출력과 산술 연산을 실습했습니다. `getchar`, `putchar`와 출력 서식은 Chapter 04 퀴즈에도 적용했습니다.

대표 실습:

- [정수 사칙연산](week-03/integer-calculator.c)
- [Chapter 04 퀴즈](chapter04-exercises)

### 3. 연산자와 조건문

4주차에는 논리 연산, 형 변환, 전위·후위 증감 연산을 확인하고, `if`, `switch`, 삼항 연산자로 연산자 선택과 홀짝 판별을 구현했습니다. `switch`에서 `break`가 없을 때 다음 분기로 이어지는 동작도 확인했습니다.

대표 실습:

- [연산자 예제](week-04/operator-examples.c)
- [홀짝 판별](week-04/parity-conditions.c)
- [switch의 분기 흐름](week-04/switch-fallthrough.c)

### 4. 반복문과 배열

6주차에는 반복문으로 합계와 구구단을 출력하고 `break`, `continue`를 사용했습니다. 9주차에는 배열의 행·열 채우기와 합계, 함수에 값과 주소를 전달하는 예제를 작성했습니다.

대표 실습:

- [반복문과 구구단](week-06/multiplication-table-loops.c)
- [while과 do while 합계](week-06/while-loop-sums.c)
- [배열의 행·열 합계](week-09/array-row-column-sums.c)
- [값과 주소 전달](week-09/call-by-value-and-address.c)

### 5. 구조체와 정렬

11~12주차에는 구조체로 계좌와 학생 정보를 표현하고, 선택 정렬과 버블 정렬을 작성했습니다. 성적과 배열 원소 값을 비교해 순위를 계산하는 실습도 진행했습니다.

대표 실습:

- [계좌 정보 구조체](week-11/account-structure-basics.c)
- [선택 정렬](week-12/selection-sort.c)
- [버블 정렬](week-12/bubble-sort.c)
- [값 순위 계산](week-12/value-ranking.c)

### 6. 장별 연습문제

장별 연습문제에서는 진법 변환, 윤년과 소수 판별, 행렬 연산을 풀었습니다. 후반부에는 포인터로 다차원 배열의 원소를 읽고, 구조체로 학생과 교수 정보를 정리했습니다.

대표 실습:

- [행렬 덧셈과 뺄셈](chapter08-exercises/chapter08-12.c)
- [포인터를 이용한 배열 접근](chapter11-exercises/chapter11-05.c)
- [학생과 지도교수 정보 출력](chapter13-exercises/chapter13-08.c)

<br>

## 🗓️ Final Project

약속ZIP은 참가자별 주간 시간표와 선호도를 입력받아, 소요 시간과 최소 참석 인원을 만족하는 약속 후보를 찾는 C 콘솔 프로그램입니다. 참석 인원과 평균 선호도를 기준으로 후보를 비교하고 최대 세 개까지 추천합니다.

- [약속ZIP README](project/README.md)

<br>

## 🗃️ Record Structure

| Path | Contents |
| :-- | :-- |
| [`week-03/`](week-03) | 자료형·입출력·사칙연산 실습 코드 4개 |
| [`week-04/`](week-04) | 연산자와 조건문 실습 코드 6개 |
| [`week-06/`](week-06) | 조건문과 반복문 실습 코드 4개 |
| [`week-09/`](week-09) | 배열과 주소 전달 실습 코드 3개 |
| [`week-11/`](week-11) | 구조체와 성적 순위 실습 코드 2개 |
| [`week-12/`](week-12) | 정렬과 순위 계산 실습 코드 4개 |
| `chapterNN-exercises/` | 9개 장의 연습문제 코드 33개 |
| [`project/`](project) | 약속ZIP 소스와 실행·설계 문서 |

<br>

## ▶️ Running the Examples

GCC가 설치된 환경에서는 다음과 같이 각 소스 파일을 컴파일하고 실행할 수 있습니다.

```bash
gcc week-03/integer-calculator.c -o calculator
./calculator
```

<br>

## ⚠️ Environment Notes

- 각 C 소스 파일은 독립적인 `main` 함수를 포함하므로 한 파일씩 컴파일합니다.
- `/`와 `%` 연산은 정수 피연산자를 사용하므로 정수 나눗셈과 나머지 계산으로 처리됩니다.
- 입력 함수의 서식 지정자는 변수의 자료형과 일치해야 합니다.
- `pow` 또는 `sqrt`를 사용하는 Chapter 05·07 예제는 GCC 환경에 따라 `-lm`으로 수학 라이브러리를 연결해야 합니다.

<br>

## 🏷️ File Naming

| Pattern | Meaning |
| :-- | :-- |
| `week-NN/*.c` | 주차별 C 실습 코드 |
| `chapterNN-exercises/` | 장과 문항 번호로 정리한 연습문제 풀이 |

<br>

## 🔗 Navigation

- [1학년 2학기](../README.md)
- [저장소 대표 README](../../README.md)
- [약속ZIP 프로젝트](project/README.md)