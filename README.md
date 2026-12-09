<div align="center">

# ➕ CPP Modules

**C++98로 배우는 객체지향과 STL**

![C++](https://img.shields.io/badge/C++98-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/OOP-F7B93E?style=for-the-badge)
![STL](https://img.shields.io/badge/STL-5E5E5E?style=for-the-badge)
![42 Seoul](https://img.shields.io/badge/42_Seoul-000000?style=for-the-badge&logo=42&logoColor=white)

*Module 00 ~ 09 · 연습 문제 36개*

</div>

---

## 📖 소개

42 Seoul 공통 과정의 C++ 모듈입니다.
C에서 C++로 넘어가며 **클래스, 상속, 다형성, 예외, 캐스팅, 템플릿, STL 컨테이너와 알고리즘**을 차례로 익힙니다.

## 🗺️ 학습 로드맵

```mermaid
%%{init: {"flowchart": {"htmlLabels": false}} }%%
flowchart TD
    M00[00 클래스 기초] --> M01[01 메모리 ·<br/>참조]
    M01 --> M02[02 연산자<br/>오버로딩]
    M02 --> M03[03 상속]
    M03 --> M04[04 다형성 ·<br/>추상 클래스]
    M04 --> M05[05 예외]
    M05 --> M06[06 캐스팅]
    M06 --> M07[07 템플릿]
    M07 --> M08[08 STL<br/>컨테이너 ·<br/>반복자]
    M08 --> M09[09 STL 활용]
```

## 📚 모듈별 내용

| 모⁠듈 | 주⁠제 | 주⁠요 클⁠래⁠스 · 과⁠제 |
|:---:|---|---|
| **00** | 🧱 네⁠임⁠스⁠페⁠이⁠스, 클⁠래⁠스, 멤⁠버 함⁠수, iostream | `megaphone`, `PhoneBook` · `Contact` |
| **01** | 🧠 new / delete, 포⁠인⁠터⁠와 참⁠조, 파⁠일 스⁠트⁠림, switch | `Zombie`, `Weapon` · `HumanA` · `HumanB`, `Harl` |
| **02** | 🔢 연⁠산⁠자 오⁠버⁠로⁠딩, OCF(Orthodox Canonical Form) | `Fixed` (고⁠정⁠소⁠수⁠점 수) |
| **03** | 🧬 상⁠속, 다⁠중 상⁠속⁠과 다⁠이⁠아⁠몬⁠드 문⁠제 | `ClapTrap` → `ScavTrap` · `FragTrap` → `DiamondTrap` |
| **04** | 🎭 가⁠상 함⁠수, 다⁠형⁠성, 깊⁠은 복⁠사, 추⁠상 클⁠래⁠스 · 인⁠터⁠페⁠이⁠스 | `Animal` · `Dog` · `Cat` · `Brain`, `AMateria` · `ICharacter` |
| **05** | ⚠️ 예⁠외 처⁠리 (try / catch, 사⁠용⁠자 정⁠의 예⁠외) | `Bureaucrat`, `AForm` 파⁠생 서⁠류 3종, `Intern` |
| **06** | 🔄 C++ 캐⁠스⁠팅 (`static_cast`, `reinterpret_cast`, `dynamic_cast`) | `ScalarConverter`, `Serialization`, `Base` 타⁠입 판⁠별 |
| **07** | 🧩 함⁠수 템⁠플⁠릿, 클⁠래⁠스 템⁠플⁠릿 | `swap` · `min` · `max`, `iter`, `Array<T>` |
| **08** | 📦 STL 컨⁠테⁠이⁠너, 반⁠복⁠자, 알⁠고⁠리⁠즘 | `easyfind`, `Span`, `MutantStack` |
| **09** | 🛠️ STL 활⁠용 | `BitcoinExchange`, `RPN`, `PmergeMe` (Ford-Johnson 정⁠렬) |

## 🚀 빌드 및 실행

각 연습 문제 폴더에 Makefile이 있습니다.

```bash
cd 09/ex01
make
./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
```

## 🗂️ 구조

```
cpp/
├── 00/  ex00 ~ ex01
├── 01/  ex00 ~ ex06
├── 02/  ex00 ~ ex02
├── 03/  ex00 ~ ex03
├── 04/  ex00 ~ ex03
├── 05/  ex00 ~ ex03
├── 06/  ex00 ~ ex02
├── 07/  ex00 ~ ex02
├── 08/  ex00 ~ ex02
└── 09/  ex00 ~ ex02
```
