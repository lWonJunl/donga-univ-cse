# 13주차 2차시

> 수업 날짜: `2026-11-25`

## 실습 기록

- 환경: `Ubuntu WSL 26.04.1 LTS`

### 실습 1. 네트워크 인터페이스와 IP 주소 확인

#### 실행한 명령어와 결과

```console
$ hostname
WonJunBook6Pro
$ ip addr
```

`lo`의 루프백 IPv4 주소는 `127.0.0.1/8`이고, `eth0`의 IPv4 주소는 `172.25.219.158/20`이었다. `/20`은 네트워크에 20비트, 호스트에 12비트를 사용한다는 뜻이다. `eth0`의 주소는 사설 범위인 `172.16.0.0/12`에 속한다. 한 컴퓨터에는 여러 IP 주소를 할당할 수 있다. 루프백 주소는 같은 컴퓨터 내부에서 통신할 때 사용하고, 사설 주소는 내부 네트워크에서 다른 장치와 통신할 때도 사용할 수 있다.

---

### 실습 2. 라우팅 테이블 확인

#### 실행한 명령어와 결과

```console
$ ip route
default via 172.25.208.1 dev eth0 proto kernel onlink
172.25.208.0/20 dev eth0 proto kernel scope link src 172.25.219.158
$ ip route get 8.8.8.8
8.8.8.8 via 172.25.208.1 dev eth0 src 172.25.219.158 uid 1000
```

직접 연결된 `172.25.208.0/20`의 목적지는 `eth0`으로 바로 전달한다. `8.8.8.8`은 더 구체적인 경로가 없어 기본 게이트웨이 `172.25.208.1`을 거친다. `via`는 다음에 거칠 게이트웨이, `dev`는 패킷을 내보낼 인터페이스다.

---

### 실습 3. 네트워크 연결 상태와 DNS 확인

#### 실행한 명령어와 결과

```console
$ ping -c 4 127.0.0.1
$ ping -c 4 $(ip route | awk '/^default via/ {print $3; exit}')
$ ping -c 4 1.1.1.1
$ nslookup www.naver.com
$ sudo apt install bind9-dnsutils
$ nslookup www.naver.com
$ nslookup www.google.com
$ curl -I https://www.naver.com
HTTP/2 200
```

| 대상 | 받은 응답 | 손실률 | 평균 왕복 시간 |
| --- | --- | --- | --- |
| `127.0.0.1` | 4개 | 0% | 0.052 ms |
| `172.25.208.1` | 0개 | 100% | 해당 없음 |
| `1.1.1.1` | 4개 | 0% | 24.815 ms |

`-c 4`는 요청을 4번 보낸다. 루프백 응답으로는 로컬 네트워크 스택을 확인할 수 있다. 게이트웨이는 ICMP에 응답하지 않았지만 외부 IP, DNS, HTTPS 통신은 성공했다. 프로토콜마다 처리와 방화벽 정책이 다를 수 있으므로 `ping` 결과만으로 인터넷 연결 여부를 판단하기 어렵다.

처음에는 `nslookup`이 없어 `bind9-dnsutils`를 설치했다. 두 도메인은 모두 DNS 서버 `10.255.255.254`에서 조회했다. 네이버는 `223.130.192.248` 등 여러 IPv4 주소를 반환했고, 구글도 `142.251.155.119` 등 여러 IPv4 주소와 IPv6 주소를 반환했다.

---

### 실습 4. TCP 서버와 클라이언트의 소켓 확인

#### 실행한 명령어와 결과

```console
$ which nc
/usr/bin/nc
$ ss -ltn
```

안내 자료의 서버와 클라이언트 명령은 다음과 같다. 첨부된 기록에서는 확인용 터미널의 소켓 상태를 확인할 수 있다.

#### 서버 명령어

```console
$ nc -l 127.0.0.1 8000
```

#### 클라이언트 명령어

```console
$ nc 127.0.0.1 8000
```

서버를 시작한 뒤 확인용 터미널의 `ss -ltn`에서 `127.0.0.1:8000`이 `LISTEN`으로 표시됐다. 클라이언트의 연결 요청이 성립하자 `ss -tn`에 `ESTAB` 소켓 두 개가 표시됐다.

| 소켓 | 로컬 주소와 포트 | 상대 주소와 포트 |
| --- | --- | --- |
| 서버 | `127.0.0.1:8000` | `127.0.0.1:53512` |
| 클라이언트 | `127.0.0.1:53512` | `127.0.0.1:8000` |

`LISTEN`은 연결 요청을 기다리는 상태, `ESTAB`은 연결이 맺어진 상태다. 같은 컴퓨터 안에서도 루프백 주소로 TCP 연결을 맺을 수 있으며 연결 후 양쪽이 데이터를 보낼 수 있다. 안내에 나온 `Hello Server`와 `Hello Client`의 송수신 화면은 첨부 기록에서 확인되지 않았다. 종료 후 `ss -ltn`과 `ss -tn`에서 실습에 사용한 8000번 소켓이 사라졌다.

---

### 실습 5. SSH 서버 설치와 서비스 관리

#### 실행한 명령어와 결과

```console
$ ps -p 1 -o comm=
systemd
$ sudo apt install openssh-server
$ systemctl cat ssh.service
$ sudo systemctl start ssh
$ systemctl status ssh
$ pgrep -a sshd
$ ss -ltn
$ sudo systemctl stop ssh
$ systemctl status ssh
$ pgrep -a sshd
$ ss -ltn
$ sudo systemctl start ssh
$ sudo systemctl restart ssh
$ systemctl status ssh
$ ss -ltn
```

`systemd`는 서비스와 소켓을 관리하며 `systemctl`은 그 상태를 확인하거나 실행을 제어한다. `sshd`는 SSH 연결을 처리하는 데몬이다. `/usr/lib/systemd/system/ssh.service`에서 다음 설정을 확인했다.

| 항목 | 설정값 | 의미 |
| --- | --- | --- |
| `Description` | `OpenBSD Secure Shell server` | 서비스 설명 |
| `After` | `network.target nss-user-lookup.target auditd.service` | 시작 순서 |
| `ExecStart` | `/usr/sbin/sshd -D $SSHD_OPTS` | 데몬 실행 명령 |
| `WantedBy` | `multi-user.target` | 서비스 활성화 시 연결되는 대상 |

| 시점 | 서비스 상태 | 데몬 | TCP 22번 `LISTEN` |
| --- | --- | --- | --- |
| 시작 후 | `active (running)` | PID 1300 | 있음 |
| 중지 후 | `inactive (dead)` | `pgrep` 출력 없음 | `ssh.socket`이 계속 대기 |
| 재시작 후 | `active (running)` | PID 1350 | 있음 |

`start`는 서비스를 실행하고, `stop`은 중지하며, `restart`는 다시 실행한다. `enabled`는 부팅 시 활성화를 위한 설정이고 `active`는 현재 동작 상태다. 실습에서는 `ssh.service`가 `disabled`로 표시되어도 수동 시작이 가능했고, 중지 후에는 `ssh.socket`이 활성 상태로 남았다.

---

### 실습 6. SSH 로그인과 원격 명령 실행

#### 실행한 명령어와 결과

```console
$ whoami
user
$ hostname
WonJunBook6Pro
$ ssh localhost
$ whoami
user
$ hostname
WonJunBook6Pro
$ pwd
/home/user
$ echo $SSH_CONNECTION
127.0.0.1 48052 127.0.0.1 22
$ exit
$ ssh localhost 'hostname'
WonJunBook6Pro
$ ssh localhost 'date'
$ ssh localhost 'ls -l'
```

`ssh`는 클라이언트이며 실습에서는 같은 컴퓨터의 `sshd`에 TCP 22번으로 접속했다. 첫 접속에서는 서버 호스트 키 확인 메시지가 나왔고, 이후 서버 계정의 비밀번호를 입력했다. `SSH_CONNECTION`은 클라이언트 IP·포트와 서버 IP·포트를 보여준다. `ssh localhost`는 대화형 셸을 열고, 명령을 함께 전달하면 해당 명령의 실행이 끝날 때 연결도 종료된다.

---

### 실습 7. SCP와 SFTP를 이용한 파일 전송

#### 실행한 명령어와 결과

```console
$ mkdir -p ~/localdir ~/remotedir
$ cd ~/localdir
$ echo "Hello SSH" > hello.txt
$ scp hello.txt localhost:~/remotedir/
$ ssh localhost 'ls -l ~/remotedir'
$ scp localhost:~/remotedir/hello.txt received.txt
$ diff hello.txt received.txt
$ sftp localhost
sftp> pwd
Remote working directory: /home/user
sftp> lpwd
Local working directory: /home/user/localdir
sftp> cd remotedir
sftp> ls
sftp> put hello.txt sftp-test.txt
sftp> ls
sftp> get sftp-test.txt downloaded.txt
sftp> lls
sftp> exit
$ diff hello.txt downloaded.txt
```

두 방식 모두 SSH 연결로 파일을 전송한다. `scp`는 명령 한 번으로 지정한 파일을 복사하고, `sftp`는 접속을 유지하며 파일을 관리할 수 있다. SFTP에서 `pwd`와 `ls`는 원격 위치와 목록, `lpwd`와 `lls`는 로컬 위치와 목록을 보여준다. `put`은 로컬에서 원격으로, `get`은 원격에서 로컬로 전송한다. 두 `diff` 모두 출력이 없어 받은 파일의 내용이 원본과 같음을 확인했다.
