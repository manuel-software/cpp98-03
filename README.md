# C++98 module 03: Inheritance

A small robot hierarchy: construction and destruction order, protected members, and the diamond problem. Part of [cpp98](https://mlrcbsousa.github.io/cpp98-00/), a personal learning project of nine modules of small C++98 programs.

- Docs for this module: https://mlrcbsousa.github.io/cpp98-00/module-03/
- Runner (source and recorded runs in the browser): https://mlrcbsousa.github.io/cpp98-00/demo/#03

## Exercises

| Folder | Exercise | What it does |
| --- | --- | --- |
| [`ex00`](ex00/) | ClapTrap | A robot with hit points, energy and attack damage that can attack, take damage and repair itself while it has energy and is alive. |
| [`ex01`](ex01/) | ScavTrap | Derives from ClapTrap with other stats and a guardGate mode. The output shows base constructed first, destroyed last. |
| [`ex02`](ex02/) | FragTrap | A second child class with its own stats and a highFivesGuys request. |
| [`ex03`](ex03/) | DiamondTrap | Inherits from both children through virtual inheritance, so there is one ClapTrap inside, and picks each stat from the right parent. |

## Build and test

```bash
make            # builds every exercise in its folder (or: make -C ex00)
make test       # recorded runs, built with AddressSanitizer, LeakSanitizer and UBSan
make help       # all targets
```

Each exercise compiles with `-Wall -Wextra -Werror -std=c++98` and no external libraries. `tests/run.sh` builds each one with sanitizers and compares its output, error output, exit code and written files with the cases in `tests/cases/`; see [testing](https://mlrcbsousa.github.io/cpp98-00/testing/). CI runs it with g++ and clang++.

## AI usage

An AI assistant helped write the docs, the test harness and recorded cases, and the browser runner; the exercise code is my own.
