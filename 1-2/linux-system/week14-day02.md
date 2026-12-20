# 14주차 2차시

> 수업 날짜: `2026-12-02`

## 실습 기록

- 환경: `Ubuntu WSL 26.04 LTS`, Windows 브라우저

### 실습 1. Apache 웹 서버 설치

#### 실행한 명령어와 결과

```console
$ ps -p 1 -o comm=
systemd
$ sudo apt update
$ sudo apt install apache2
$ systemctl status apache2
$ ls -l /usr/sbin/apache2
$ ls /etc/apache2
$ ls /var/www/html
$ sudo ls /var/log/apache2
```

PID 1이 `systemd`이므로 `systemctl`로 서비스를 관리했다. `apache2`를 설치할 때 실행 파일을 제공하는 `apache2-bin`, 공통 파일을 제공하는 `apache2-data`, 관리 도구를 제공하는 `apache2-utils`도 함께 설치됐다. 서비스는 `enabled`이면서 `active (running)`이었다. `enabled`는 부팅 시 시작하도록 설정된 상태, `active`는 현재 실행 중인 상태다.

| 경로 | 역할 |
| --- | --- |
| `/usr/sbin/apache2` | Apache 실행 파일 |
| `/etc/apache2` | 서버 설정 디렉터리 |
| `/var/www/html` | 기본 웹 문서 디렉터리 |
| `/var/log/apache2` | 접속 및 오류 로그 디렉터리 |

---

### 실습 2. 프로세스와 리스닝 소켓 확인

#### 실행한 명령어와 결과

```console
$ ps -C apache2 -o pid,ppid,comm --forest
    PID    PPID COMMAND
   1506       1 apache2
   1522    1506  \_ apache2
   1523    1506  \_ apache2
$ ss -ltn
$ sudo ss -ltnp
$ curl -I http://localhost
HTTP/1.1 200 OK
Server: Apache/2.4.66 (Ubuntu)
```

부모 프로세스 하나가 작업 프로세스 두 개를 관리했고, 작업 프로세스가 요청을 처리한다. `ss -ltn`에서 TCP `*:80`의 `LISTEN` 상태를 확인했고, `-p`를 추가하자 소켓을 사용하는 Apache 프로세스가 표시됐다. `200 OK`는 요청이 정상 처리됐다는 뜻이다. Windows 브라우저의 기본 페이지 요청도 접속 로그에서 확인했다.

---

### 실습 3. 웹 페이지 작성과 배포

#### 실행한 명령어

```console
$ nano hello.html
$ sudo cp hello.html /var/www/html/
$ ls -l /var/www/html/hello.html
$ nano hello.html
$ sudo cp hello.html /var/www/html/
```

홈 디렉터리에서 `hello.html`을 작성해 Apache의 `DocumentRoot`인 `/var/www/html`에 복사했다. 이 디렉터리에 쓰려면 관리자 권한이 필요해 `sudo`를 사용했다. 처음 배포한 파일은 123바이트였고 문구를 추가해 다시 배포한 뒤에는 158바이트였다. Apache는 HTTP 요청이 들어올 때 배포된 파일을 읽으므로 HTML 내용은 파일을 다시 복사하고 브라우저를 새로 고침해 확인할 수 있다.

---

### 실습 4. 웹 서버 중지와 다시 시작

#### 실행한 명령어와 결과

```console
$ sudo systemctl stop apache2
$ systemctl status apache2
$ ps -C apache2 -o pid,ppid,comm --forest
$ ss -ltn
$ curl -I http://localhost
$ ls -l /var/www/html/hello.html
$ sudo systemctl start apache2
$ systemctl status apache2
$ ps -C apache2 -o pid,ppid,comm --forest
$ ss -ltn
$ curl -I http://localhost
HTTP/1.1 200 OK
```

| 확인 항목 | 중지 전 | 중지 후 | 다시 시작한 후 |
| --- | --- | --- | --- |
| 서비스 상태 | `active` | `inactive` | `active` |
| 부팅 시 시작 설정 | `enabled` | `enabled` | `enabled` |
| Apache 부모 PID | 1506 | 종료 | 1995 |
| TCP 80번 포트 | `LISTEN` | 사라짐 | `LISTEN` |
| `hello.html` | 존재 | 존재 | 존재 |
| `curl -I http://localhost` | `200 OK` | 연결 실패 | `200 OK` |

서비스를 중지해도 디스크에 배포한 파일과 부팅 설정은 유지됐다. 다시 시작할 때 새 프로세스가 생성되어 PID가 바뀌었다. 중지 상태에서는 TCP 연결 단계에서 실패했고, `404`는 서버에 연결된 뒤 요청한 문서를 찾지 못했을 때 받는 HTTP 응답이다.

---

### 실습 5. 서비스 포트를 8080으로 변경

#### 실행한 명령어와 결과

```console
$ cd /etc/apache2
$ ls -l sites-enabled/
$ sudo cp ports.conf ports.conf.bak
$ cd sites-available
$ sudo cp 000-default.conf 000-default.conf.bak
$ sudo nano /etc/apache2/ports.conf
$ sudo nano /etc/apache2/sites-available/000-default.conf
$ sudo apache2ctl configtest
Syntax OK
$ ss -ltn
$ sudo systemctl restart apache2
$ systemctl status apache2
$ ss -ltn
$ curl -I http://localhost
$ curl -I http://localhost:8080
HTTP/1.1 200 OK
```

복구할 수 있도록 설정을 백업한 뒤 `Listen 80`과 `<VirtualHost *:80>`을 각각 `Listen 8080`과 `<VirtualHost *:8080>`으로 바꿨다. `sites-enabled/000-default.conf`는 `sites-available/000-default.conf`를 가리키는 심볼릭 링크다. `configtest`로 문법을 확인한 뒤 재시작하자 `*:8080`이 `LISTEN` 상태가 됐다. 80번 접속은 실패했고 8080번은 `200 OK`를 반환했다. 웹 문서 경로는 그대로 유지했다.

---

### 실습 6. 접속 로그와 오류 로그 확인

#### 실행한 명령어

```console
$ sudo ls -l /var/log/apache2
$ sudo tail /var/log/apache2/access.log
$ sudo tail /var/log/apache2/error.log
$ sudo tail -f /var/log/apache2/access.log
```

8080번 포트에서 브라우저로 `/hello.html`과 `/notfound.html`을 요청했고, 별도 터미널에서 `curl -I http://localhost:8080/hello.html`을 실행했다. 접속 로그에서 클라이언트 주소 `::1`, 요청 시각, 메서드, 경로, HTTP 버전, 상태 코드와 크기 필드를 확인했다.

| 요청 | 상태 | 의미 |
| --- | --- | --- |
| `GET /hello.html` | `200` | 웹 문서 응답 |
| `GET /favicon.ico` | `404` | 브라우저가 추가로 요청한 아이콘이 없음 |
| `GET /notfound.html` | `404` | 요청한 문서가 없음 |
| `HEAD /hello.html` | `200` | `curl -I`에서 응답 헤더 확인 |

`tail`은 현재 파일의 끝부분을 보여준다. `tail -f`는 추가되는 줄을 기다리며, `Ctrl+C`로 포그라운드의 `tail`에 `SIGINT`를 보내 종료할 수 있다. 접속 로그는 서버가 처리한 요청을 기록하고, 오류 로그는 서버 동작과 오류 원인을 조사할 때 사용한다.

---

### 실습 7. 파일 권한으로 발생한 403 진단

#### 실행한 명령어

```console
$ cd /var/www/html
$ ls -l hello.html
$ ps -C apache2 -o user,pid,ppid,comm --forest
$ sudo chmod 600 hello.html
$ ls -l hello.html
$ sudo tail /var/log/apache2/access.log
$ sudo tail /var/log/apache2/error.log
$ sudo chmod 644 hello.html
$ ls -l hello.html
$ sudo tail /var/log/apache2/access.log
```

`hello.html`의 소유자는 `root`, 그룹은 `root`였다. Apache 부모 프로세스는 `root`로, 요청을 처리하는 작업 프로세스는 `www-data`로 실행됐다. `600`은 소유자에게만 읽기와 쓰기를 허용하므로 `www-data`가 문서를 읽지 못했다. 접속 로그의 `403`과 오류 로그의 `AH00132: file permissions deny server access`를 확인했다. 오류 로그의 PID 2180은 `www-data` 작업 프로세스였다. `644`로 복구하자 기타 사용자에게 읽기 권한이 생겼고, 재시작 없이 요청이 다시 `200`을 반환했다.

---

### 실습 8. 웹 서버 설정 복구

#### 실행한 명령어와 결과

```console
$ cd /etc/apache2
$ diff ports.conf.bak ports.conf
$ cd sites-available
$ diff 000-default.conf.bak 000-default.conf
$ ps -C apache2 -o pid,ppid,comm --forest
$ cd /etc/apache2
$ sudo cp ports.conf.bak ports.conf
$ cd sites-available
$ sudo cp 000-default.conf.bak 000-default.conf
$ sudo apache2ctl configtest
Syntax OK
$ ss -ltn
$ sudo systemctl restart apache2
$ systemctl status apache2
$ ss -ltn
$ ps -C apache2 -o pid,ppid,comm --forest
```

| 시점 | 파일에 저장된 포트 | 실제 리스닝 포트 | 부모 PID |
| --- | --- | --- | --- |
| 복구 전 | 8080 | 8080 | 2177 |
| 백업 복원 후, 재시작 전 | 80 | 8080 | 2177 |
| 재시작 후 | 80 | 80 | 2444 |

백업을 복원한 직후에도 실행 중인 Apache는 앞서 읽은 설정으로 계속 동작했다. 문법 검사 후 재시작해 설정을 다시 읽혔고, 80번 포트로 돌아온 것을 `ss`와 접속 로그에서 확인했다.

---

### 실습 9-1. 셸 스크립트로 상태 점검

#### 실행한 명령어

```console
$ mkdir -p ~/webServer
$ cd ~/webServer
$ notepad.exe check_server.sh
$ nano check_server.sh
$ file check_server.sh
$ cat -v check_server.sh
$ sed -i 's/\r$//' check_server.sh
$ chmod +x check_server.sh
$ ./check_server.sh
$ sudo systemctl stop apache2
$ ./check_server.sh
```

`check_server.sh`는 `systemctl is-active`, `ps`, `ss`, `curl -I`, `tail -n 5`를 순서대로 실행한다. 메모장과 `nano`로 편집한 뒤 줄바꿈을 확인했다. Windows의 CRLF가 셸 스크립트에 남으면 첫 줄의 `/bin/bash` 뒤에 CR 문자가 붙을 수 있다. `sed -i 's/\r$//'`는 줄 끝의 CR 문자를 제거한다.

정상일 때는 `active`, Apache 프로세스, TCP 80번 리스닝, `200 OK`가 출력됐다. 서비스 중지 후에는 `inactive`가 표시되고 프로세스와 80번 소켓이 사라졌으며 `curl`이 연결에 실패했다. 이후 명령은 계속 실행되어 디스크에 남은 기존 접속 로그도 출력됐다.

---

### 실습 9-2. 웹 서버 장애 진단 자동화

#### 실행한 명령어와 결과

```console
$ nano diagnose.sh
$ chmod +x diagnose.sh
$ ./diagnose.sh
Apache 서비스가 실행 중이 아닙니다.
$ sudo systemctl start apache2
$ ./diagnose.sh
웹 서버 정상 동작
$ sudo chmod 600 /var/www/html/hello.html
$ ./diagnose.sh
접근 거부: 파일 권한 및 설정 확인
$ sudo chmod 644 /var/www/html/hello.html
$ ./diagnose.sh
웹 서버 정상 동작
```

안내 자료의 스크립트는 `systemctl is-active --quiet`의 종료 상태를 `if !`로 검사한다. 서비스가 실행 중이면 `curl -s -o /dev/null -w "%{http_code}" --max-time 5`로 응답 본문을 버리고 상태 코드만 받아 `case`로 분류한다. `$(...)`는 명령이 출력한 코드를 변수에 저장하는 데 사용한다. `000`은 HTTP 상태 코드를 받지 못했을 때 curl이 표시하는 값이다.

| 상태 | 확인 결과 |
| --- | --- |
| 정상 | `200`, 웹 서버 정상 동작 |
| 읽기 권한 부족 | `403`, 접근 거부 메시지 |
| 문서 없음 | 실습 6의 `404` 응답은 확인됨. `diagnose.sh`의 `404` 분기 실행 기록은 없음 |
| 서버 중지 | 서비스 중지 메시지. HTTP 요청 전 종료 |

---

### 실습 9-3. 웹 콘텐츠 배포 자동화

#### 실행한 명령어와 결과

```console
$ nano deploy.sh
$ nano page1.html
$ nano page2.html
$ chmod +x deploy.sh
$ ./deploy.sh page1.html page2.html
page1.html : 배포 완료
page2.html : 배포 완료
$ ./deploy.sh page1.html notfound.html page2.html
page1.html : 배포 완료
notfound.html : 파일이 존재하지 않거나 일반 파일이 아님
page2.html : 배포 완료
$ ./deploy.sh
사용법: ./deploy.sh 파일이름 ...
```

`$#`는 인자 개수, `$0`은 스크립트 이름이다. `"$@"`를 순회하면 공백이 포함된 이름도 인자 하나로 처리할 수 있다. 안내 자료의 스크립트는 `-f`로 일반 파일인지 확인하고, `cp`의 성공 여부에 따라 결과를 출력한다. 없는 파일이 중간에 있어도 다음 파일은 배포됐다. 브라우저에서 요청한 `/page1.html`과 `/page2.html`은 모두 접속 로그에 `200`으로 남았다.

---

### 최종 확인

#### 실행한 명령어와 결과

```console
$ systemctl status apache2
$ ss -ltn
$ ls -l /var/www/html/hello.html
-rw-r--r-- 1 root root 158 Dec  2 16:56 /var/www/html/hello.html
$ curl -I http://localhost/hello.html
HTTP/1.1 200 OK
$ cd ~/webServer
$ ./check_server.sh
$ ./diagnose.sh
웹 서버 정상 동작
```

Apache가 `active (running)` 상태로 TCP 80번에서 대기했고, `hello.html`은 `644` 권한으로 복구됐다. 상태 점검과 진단 스크립트도 정상 상태를 출력했다.
