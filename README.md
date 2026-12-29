# cpp01

42 Bangkok C++98 Module 01 — heap vs. stack allocation, pointers to members, references, file streams, and `switch`.

## Exercises

| Exercise | Binary | Focus |
| :--- | :--- | :--- |
| `ex00/` | `zombie` | Heap (`new`/`delete`) vs. stack allocation (`Zombie`) |
| `ex01/` | `zombieHorde` | Contiguous array allocation (`new[]`/`delete[]`) |
| `ex02/` | `thisIsBrain` | Memory addresses, pointers, and references |
| `ex03/` | `humanBattle` | Reference (`HumanA`) vs. pointer (`HumanB`) composition |
| `ex04/` | `replace` | File I/O (`std::ifstream`/`std::ofstream`) string replacement |
| `ex05/` | `harl` | Member function pointer dispatch (`Harl`) |
| `ex06/` | `harlFilter` | Log-level filtering using `switch` fallthrough |

## Build

```bash
cd ex00 && make && ./zombie
```
