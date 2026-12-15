# Codeforces Solutions
A collection of standalone solutions for Codeforces problems and related competitive-programming exercises. The repository primarily uses C++, with smaller collections of C and Python implementations.
File names are based on problem titles or concepts, for example:
- `sticky_key.cpp`
- `counting_rooms.cpp`
- `counting_rooms.py`
- `mario.c`
## Requirements
Choose the compiler or interpreter for the language you want to run:
- C++: `g++`
- C: `gcc`
- Python: `python3`
## Running a solution
Solutions are not managed by a build system or shared framework. Compile or run the file directly.
### C++
```bash
g++ -std=c++17 -O2 -Wall -Wextra -o sticky_key sticky_key.cpp
./sticky_key
```
### C
```bash
gcc -std=c11 -O2 -Wall -Wextra -o mario mario.c
./mario
```
### Python
```bash
python3 counting_rooms.py
```
Enter the problem input through standard input, then press <kbd>Enter</kbd> or pipe a sample input into the program:
```bash
printf '5\n' | ./sticky_key
```
## Repository layout
- `*.cpp`: C++ implementations
- `*.c`: C implementations
- `*.py`: Python implementations
Many files contain `main` and read input directly from `stdin`; output is written to `stdout`. This repository does not currently include automated tests or a shared runner.
## Adding a solution
1. Name the file after the problem or concept, using a lowercase, hyphen-free title.
2. Keep the implementation self-contained.
3. Compile or run it with its required language before committing.
4. Use descriptive names and avoid adding generated binaries or editor-specific files.
Example C++ addition:
```cpp
#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // Solve the problem using cin and cout.
    return 0;
}
```
