# 🐧 LinuxSystem

> 2026학년도 2학기에 수강한 LinuxSystem 전공선택 과목의 실습 기록입니다.

WSLg 환경부터 파일과 프로세스 관리, Bash 스크립트, 패키지와 빌드, 네트워크와 Apache 웹 서버까지 11차시의 실습을 정리했습니다.

<br>

## 📂 Overview

| Item | Description |
| :-- | :-- |
| **Type** | 전공선택 |
| **Period** | 2026학년도 2학기 |
| **Environment** | Ubuntu WSL 26.04 LTS, Windows PowerShell |
| **Recorded Classes** | 11차시 |

<br>

## 🧭 Course Progression

```text
WSL2·WSLg GUI 환경
        ↓
파일·디렉터리 명령과 vi 편집
        ↓
복사·이동·삭제, 링크와 접근권한
        ↓
쉘 실행·작업 제어와 입출력 재지정
        ↓
파이프·명령어 조합과 대치
        ↓
프로세스와 작업 제어
        ↓
파일 시스템·검색·비교
        ↓
Bash 환경과 쉘 스크립트
        ↓
패키지·빌드 관리, 네트워크와 SSH
        ↓
Apache 웹 서버 운영과 장애 진단
```

<br>

## 📅 Weekly Records

| Week | Topic | Main Practice |
| :--: | :-- | :-- |
| [02-02](week02-day02.md) | WSL GUI 환경 구성 | WSL2·WSLg 확인, `x11-apps` 설치, `xclock` 실행 |
| [03-02](week03-day02.md) | 파일·디렉터리 종합 실습 | `/etc/services` 확인, 파일 편집, Windows 드라이브 접근 |
| [04-02](week04-day02.md) | 복사·링크·접근권한 실습 | 디렉터리 복사·삭제, 하드·심볼릭 링크 비교, 파일·디렉터리 권한 변경 |
| [05-02](week05-day02.md) | 쉘 명령 종합 실습 | 작업 제어, 표준출력·오류 재지정, 파이프와 대치 결과 확인 |
| [06-02](week06-day02.md) | 프로세스 관리 실습 | 프로세스 검색, 시그널, 전면·후면 작업, 우선순위 |
| [07-02](week07-day02.md) | 파일 시스템과 검색 실습 | 링크·디스크 사용량 확인, 파일 검색·정렬·비교 |
| [09-02](week09-day02.md) | Bash 스크립트 실습 | 실행 권한, 사용자 입력, 명령행 인수, 파일·디렉터리 처리, 조건·반복문 |
| [11-02](week11-day02.md) | Bash 스크립트 응용 | 산술 확장, 반복문, 경로 검사, 메뉴와 실행 추적 |
| [12-02](week12-day02.md) | 패키지와 빌드 관리 | APT, dpkg, tar, GCC, Makefile |
| [13-02](week13-day02.md) | 네트워크와 원격 접속 | IP·라우팅, TCP, SSH, SCP, SFTP |
| [14-02](week14-day02.md) | 웹 서버 운영 | Apache 설치, 포트 설정, 로그와 장애 진단 |

<br>

## 📖 Learning by Stage

### 1. WSL2·WSLg 환경 확인

2주차 2차시에는 Windows PowerShell에서 WSL 버전과 실행 상태를 확인하고, Linux에서 `DISPLAY`, `WAYLAND_DISPLAY`를 확인한 뒤 `xclock`을 실행했습니다.

대표 기록:

- [WSL2·WSLg 환경 실습](week02-day02.md)

### 2. 파일과 디렉터리 활용

3주차 2차시에는 `/etc/services`를 여러 명령으로 조회하고, `vi`로 C 코드를 작성했습니다. `/mnt/c`를 통한 Windows 드라이브 접근도 실습했습니다.

대표 기록:

- [파일·디렉터리 종합 실습](week03-day02.md)

### 3. 파일 관리와 접근권한

4주차에는 파일과 디렉터리를 복사·이동·삭제하고 하드 링크와 심볼릭 링크를 비교했습니다. `chmod`로 파일과 디렉터리의 접근권한을 바꿔 결과를 확인했습니다.

대표 기록:

- [복사·링크·접근권한 실습](week04-day02.md)

### 4. 쉘과 명령어 조합

5주차에는 환경변수와 Bash 시작 파일, 전면·후면 작업 전환을 확인했습니다. 입출력 재지정과 파이프, 명령어의 성공 여부에 따른 실행, 파일 이름·명령어 대치와 따옴표 동작을 실습했습니다.

대표 기록:

- [쉘 명령 종합 실습](week05-day02.md)

### 5. 프로세스와 파일 시스템

6~7주차에는 프로세스 관계, 시그널, 전면·후면 작업과 우선순위를 확인했습니다. inode와 링크, 마운트 상태와 디스크 사용량을 살펴보고 파일 검색·정렬·비교를 실습했습니다.

대표 기록:

- [프로세스 관리 실습](week06-day02.md)
- [파일 시스템과 검색 실습](week07-day02.md)

### 6. Bash 스크립트

9주차에는 스크립트 실행 권한과 사용자 입력, 명령행 인수, 파일·디렉터리 검사를 실습했습니다. 11주차에는 산술 확장과 반복문으로 구구단을 만들고, 메뉴 스크립트의 실행 흐름을 `bash -x`로 추적했습니다.

대표 기록:

- [Bash 스크립트 실습](week09-day02.md)
- [반복문과 실행 추적](week11-day02.md)

### 7. 패키지와 빌드 관리

12주차에는 APT와 dpkg로 패키지를 관리하고 `tar`로 파일을 묶어 복원했습니다. GCC로 여러 소스 파일을 컴파일하고 Makefile로 빌드를 자동화했습니다.

- [패키지와 빌드 관리](week12-day02.md)

### 8. 네트워크와 원격 접속

13주차에는 IP 주소와 라우팅, TCP 소켓, SSH와 파일 전송을 살펴봤습니다.

- [네트워크와 원격 접속](week13-day02.md)

### 9. 웹 서버 운영과 장애 진단

14주차에는 Apache 설정과 복구, 로그와 권한 확인, 스크립트를 이용한 점검과 배포를 실습했습니다.

- [Apache 웹 서버 실습](week14-day02.md)

<br>

## ▶️ Running the Examples

명령어 예시는 Ubuntu WSL 터미널에서 실행합니다. WSL 상태와 버전 확인 명령은 Windows PowerShell에서 실행합니다.

```bash
pwd
ls -la
mkdir practice
touch practice/example.txt
cat practice/example.txt
vi practice/example.txt
```

```powershell
wsl -l -v
wsl --version
```

<br>

## ⚠️ Environment Notes

- 사용자 계정과 권한 설정에 따라 `sudo`, `su`의 실행 결과가 달라질 수 있습니다.
- WSLg GUI 프로그램은 Windows와 WSL 버전, 그래픽 환경 설정에 영향을 받을 수 있습니다.
- 계정 삭제나 파일 수정처럼 시스템 상태를 바꾸는 명령은 실행 대상을 확인한 뒤 사용합니다.
- `rm -r`은 디렉터리 아래 내용까지 삭제하므로 경로를 확인하고, 덮어쓰기·삭제 확인에는 `-i` 옵션을 사용합니다.

<br>

## 🏷️ File Naming

| Pattern | Meaning |
| :-- | :-- |
| `weekNN-dayNN.md` | 주차·차시별 명령어 및 실습 기록 |

<br>

## 🔗 Navigation

- [1학년 2학기](../README.md)
- [저장소 대표 README](../../README.md)
