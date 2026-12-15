# Codeforces solutions

This repository contains standalone C++ practice submissions. Compile each source independently and pass problem input through standard input.

```sh
g++ -std=c++11 -O2 helpful_math.cpp -o helpful_math
printf '3+2+1\n' | ./helpful_math
```

Run the regression suite with `python3 tests/judge_cases.py`. It compiles Helpful Maths, Beautiful Year, Hit the Lottery, and Way Too Long Words and checks exact output. The other archived solutions are outside the current regression suite.
