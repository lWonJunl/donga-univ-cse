# 💻 코딩의기초와문제해결

> 2026학년도 2학기에 수강한 코딩의기초와문제해결 과목의 C 언어 실습 기록입니다.

C 프로그램의 기본 구조와 표준 입출력, 자료형·연산자, 조건문과 반복문을 실습했습니다. 후반에는 함수, 배열, 포인터, 동적 메모리, 문자열과 구조체를 다뤘습니다.

<br>

## 📂 Overview

| Item | Description |
| :-- | :-- |
| **Type** | 기초과학및수학 |
| **Period** | 2026학년도 2학기 |
| **Language** | C |
| **Recorded Weeks** | 10개 |
| **Source Files** | 168개 |

<br>

## 🧭 Course Progression

```text
C 프로그램 구조와 printf
        ↓
자료형·서식 지정자와 출력 형식
        ↓
scanf를 이용한 표준 입력
        ↓
변수와 덧셈 연산
        ↓
자료형 크기·상수와 형 변환
        ↓
정수 오버플로·언더플로
        ↓
연산자와 포인터 기초
        ↓
if·switch 조건문
        ↓
for·while 반복문과 제어문
        ↓
함수·변수의 범위와 연결
        ↓
배열·포인터와 동적 메모리
        ↓
문자열·구조체·공용체·열거형
```

<br>

## 📅 Weekly Records

| Week | Topic | Main Practice | Files |
| :--: | :-- | :-- | --: |
| [03](week-03) | C 표준 입출력과 자료형 | `printf`, `scanf`, 서식 지정, 덧셈 | 9 |
| [05](week-05) | 자료형·상수와 정수 범위 | `sizeof`, `const`, `#define`, 형 변환, 오버플로·언더플로 | 18 |
| [07](week-07) | 연산자와 포인터 | 산술·대입·증감·논리·비트 연산, 포인터 | 15 |
| [09](week-09) | 조건문 응용 | 부호·학점·연령별 요금 판정, 문자 변환, `switch` | 8 |
| [10](week-10) | 반복문과 제어문 | 누적 합, 구구단, 입력 반복, `break`·`continue`·`goto` | 17 |
| [11](week-11) | 함수와 표준 라이브러리 | 매개변수와 반환값, 난수, 삼각함수와 로그 | 13 |
| [12](week-12) | 변수의 범위·저장 기간과 함수 | 지역·전역 변수, 내부·외부 연결, 가변 인자, 재귀 | 14 |
| [13](week-13) | 배열과 정렬 | 배열 초기화, 합계와 평균, 버블 정렬, 다차원 배열 | 17 |
| [14](week-14) | 포인터와 동적 메모리 | 다중 포인터, 함수 포인터, `malloc`·`calloc`·`realloc` | 29 |
| [15](week-15) | 문자열과 사용자 정의 자료형 | 문자 입출력, 문자열 함수, 구조체·공용체·열거형 | 28 |

<br>

## 📖 Learning by Stage

### 1. C 프로그램의 기본 구조

[`format-specifiers.c`](week-03/format-specifiers.c)에서 `stdio.h`, `main` 함수, `printf`, `return`으로 구성된 기본 프로그램을 확인할 수 있습니다.

대표 실습:

- [지역 변수 선언](week-03/local-variable-declarations.c)

### 2. 자료형과 출력 형식

정수·실수·문자·문자열을 각각 `%d`, `%f`, `%c`, `%s`로 출력하고, 필드 폭과 왼쪽 정렬, 소수점 정밀도를 적용했습니다.

대표 실습:

- [자료형별 서식 지정자](week-03/format-specifiers.c)
- [출력 폭·정렬·정밀도](week-03/output-formatting.c)

### 3. 표준 입력과 변수

`scanf`로 문자, 문자열, 정수, 실수를 입력받아 변수에 저장한 뒤 자료형에 맞는 서식 지정자로 출력했습니다.

대표 실습:

- [문자·문자열·정수·실수 입력](week-03/data-type-input.c)

### 4. 산술 연산

두 정수의 덧셈과 입력된 두 피연산자의 합을 계산하고 결과를 수식 형태로 출력했습니다.

대표 실습:

- [정수 변수와 덧셈](week-05/integer-variable-addition.c)
- [두 피연산자의 합](week-03/addition-expression-input.c)

### 5. 자료형·상수와 형 변환

5주차에는 `sizeof`로 자료형별 크기를 출력하고, `const`와 `#define`으로 상수를 정의했습니다. `double` 값을 `int`에 대입할 때 암시적 변환과 명시적 형 변환을 비교했습니다.

대표 실습:

- [자료형 크기](week-05/data-type-sizes.c)
- [`const`로 원의 넓이 계산](week-05/circle-area-const.c)
- [기호 상수](week-05/symbolic-constant.c)
- [명시적 형 변환](week-05/explicit-type-conversion.c)
- [암시적 형 변환](week-05/implicit-type-conversion.c)

### 6. 정수 범위

부호 있는 정수와 부호 없는 정수의 경계값에서 계산 결과를 출력하는 예제를 작성했습니다.

대표 실습:

- [정수 오버플로](week-05/integer-overflow.c)
- [정수 언더플로](week-05/integer-underflow.c)

### 7. 연산자와 포인터 기초

7주차에는 산술·대입·증감·논리·비트 연산과 연산자 우선순위, 실수 비교를 실습했습니다. 포인터로 변수의 주소와 값을 확인하고 값을 변경하는 예제도 작성했습니다.

대표 실습:

- [산술 연산](week-07/arithmetic-operators.c)
- [논리 연산](week-07/logical-operators.c)
- [비트 연산](week-07/bitwise-operators.c)
- [포인터 기초](week-07/pointer-dereference.c)

### 8. 조건문 응용

9주차에는 `if`, `else if`, `switch`를 사용해 입력값에 따른 학점·연령별 요금·정수 부호를 구분하고 문자 변환과 자판기 상태를 표현했습니다.

대표 실습:

- [점수별 학점 판정](week-09/score-to-grade.c)
- [나이별 요금](week-09/age-based-fee.c)
- [자판기 상태](week-09/vending-machine-state.c)

### 9. 반복문과 제어문

10주차에는 `for`, `while`, `do while` 반복문으로 수열·합계·구구단을 출력하고, `break`와 `continue`로 반복 흐름을 제어했습니다.

대표 실습:

- [입력 횟수만큼 반복](week-10/repeat-count-times.c)
- [점수를 반복 입력해 학점 판정](week-10/repeated-score-to-grade.c)
- [EOF까지 입력한 수의 합](week-10/sum-until-eof.c)
- [while 반복문으로 내림차순 출력](week-10/descending-numbers-while.c)

### 10. 함수와 변수의 범위

11~12주차에는 매개변수와 반환값을 가진 함수를 작성하고 표준 라이브러리로 난수, 삼각함수, 로그를 다뤘습니다. 지역·전역 변수의 범위, 정적 지역 변수의 저장 기간, 여러 소스 파일 사이의 연결, 재귀와 가변 인자도 실습했습니다.

대표 실습:

- [매개변수와 반환값](week-11/return-value-with-parameters.c)
- [정적 지역 변수](week-12/static-local-counter.c)
- [재귀 팩토리얼](week-12/recursive-factorial.c)

### 11. 배열·포인터와 동적 메모리

13~14주차에는 배열의 값을 집계하고 정렬했으며 2차원·3차원 배열을 다뤘습니다. 포인터를 통해 값을 바꾸고 함수를 호출했으며, 실행 중에 필요한 메모리를 할당하고 해제하는 방법을 실습했습니다.

대표 실습:

- [버블 정렬](week-13/bubble-sort-ascending.c)
- [포인터로 두 값 교환](week-14/swap-by-pointer.c)
- [함수 포인터 콜백](week-14/function-pointer-callback.c)
- [동적 배열 크기 변경](week-14/realloc-integer-array.c)

### 12. 문자열과 사용자 정의 자료형

15주차에는 문자와 한 줄 입력, 문자열 처리 함수를 실습했습니다. 구조체를 함수에 값이나 주소로 전달하는 방식을 비교하고 공용체와 열거형으로 값을 표현했습니다.

대표 실습:

- [문자열 토큰 분리](week-15/string-tokenization.c)
- [구조체 주소 전달](week-15/struct-pass-by-pointer.c)
- [공용체 멤버 대입](week-15/union-member-assignment.c)
- [열거형으로 표현한 신호등](week-15/traffic-light-enum.c)

<br>

## 🗃️ Source Files

| File | Practice |
| :-- | :-- |
| [`local-variable-declarations.c`](week-03/local-variable-declarations.c) | `main` 함수와 지역 변수 선언 |
| [`integer-variable-addition.c`](week-05/integer-variable-addition.c) | 정수 변수와 덧셈 |
| [`format-specifiers.c`](week-03/format-specifiers.c) | 자료형별 서식 지정자 |
| [`addition-expression-input.c`](week-03/addition-expression-input.c) | 두 정수와 연산자 입력, 덧셈 결과 출력 |
| [`output-formatting.c`](week-03/output-formatting.c) | 출력 폭·정렬·정밀도 지정 |
| [`data-type-input.c`](week-03/data-type-input.c) | 문자·문자열·정수·실수 표준 입력 |
| [`data-type-sizes.c`](week-05/data-type-sizes.c) | 자료형별 크기 확인 |
| [`circle-area-const.c`](week-05/circle-area-const.c) | `const double`로 원의 넓이 계산 |
| [`symbolic-constant.c`](week-05/symbolic-constant.c) | `#define`으로 원의 넓이 계산 |
| [`explicit-type-conversion.c`](week-05/explicit-type-conversion.c) | 명시적 형 변환 |
| [`implicit-type-conversion.c`](week-05/implicit-type-conversion.c) | 암시적 형 변환 |
| [`integer-overflow.c`](week-05/integer-overflow.c) | 정수 경계값의 덧셈 |
| [`integer-underflow.c`](week-05/integer-underflow.c) | 정수 경계값의 뺄셈 |
| [`week-07/`](week-07) | 연산자와 포인터 예제 15개 |
| [`week-09/`](week-09) | 조건문 응용 예제 8개 |
| [`week-10/`](week-10) | 반복문과 제어문 예제 17개 |
| [`week-11/`](week-11) | 함수와 표준 라이브러리 예제 13개 |
| [`week-12/`](week-12) | 변수의 범위·저장 기간과 함수 예제 14개 |
| [`week-13/`](week-13) | 배열과 정렬 예제 17개 |
| [`week-14/`](week-14) | 포인터와 동적 메모리 예제 29개 |
| [`week-15/`](week-15) | 문자열과 사용자 정의 자료형 예제 28개 |

<br>

## ▶️ Running the Examples

GCC가 설치된 환경에서는 `main` 함수가 있는 독립 예제를 다음과 같이 컴파일해 실행할 수 있습니다.

```bash
gcc week-03/format-specifiers.c -o format-specifiers
./format-specifiers
```

<br>

## ⚠️ Environment Notes

- `scanf`의 서식 지정자는 저장할 변수의 자료형과 일치해야 합니다.
- 문자 입력 앞의 공백(`" %c"`)은 입력 버퍼에 남은 공백이나 줄바꿈을 건너뛰는 데 사용합니다.
- C 소스 파일은 UTF-8로 저장합니다.
- 12주차 외부 연결 예제는 [`external-linkage-main.c`](week-12/external-linkage-main.c)과 [`external-linkage-definitions.c`](week-12/external-linkage-definitions.c)를 함께 링크합니다.
- 12주차 내부 연결 예제는 [`internal-linkage-main.c`](week-12/internal-linkage-main.c)과 [`internal-linkage-definitions.c`](week-12/internal-linkage-definitions.c)를 함께 링크합니다. `static` 변수는 정의 파일에 두고, `main`에서는 공개 함수를 호출해 값을 읽고 바꿉니다.
- [`comment-only-example.c`](week-03/comment-only-example.c)는 주석을 제거한 뒤 빈 파일로 남겨 두었습니다.
- [콘솔 문자 입력 예제](week-15/console-character-echo.c)는 `<conio.h>`와 `_getch`를 사용합니다.
- [한 줄 입력 예제](week-15/line-io-with-fgets-and-puts.c)에서 `fgets`로 입력 길이를 제한하는 방식을 확인할 수 있습니다.
- 부호 있는 정수의 오버플로·언더플로 결과는 C에서 정의되지 않으므로 실행 환경에 따라 달라질 수 있습니다.

<br>

## 🏷️ File Naming

| Pattern | Meaning |
| :-- | :-- |
| `week-NN/` | 주차별 실습 디렉터리 |
| `topic-description.c` | 코드의 핵심 내용이나 기능 |

<br>

## 🔗 Navigation

- [1학년 2학기](../README.md)
- [저장소 대표 README](../../README.md)
