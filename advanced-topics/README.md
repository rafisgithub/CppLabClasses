# Advanced C++ Topics

These examples target C++20 and demonstrate concepts beyond introductory lab exercises.

## Compile and run

```bash
g++ -std=c++20 -Wall -Wextra -pedantic example.cpp -o example
./example
```

For multithreading examples, add `-pthread` on Linux/macOS:

```bash
g++ -std=c++20 -pthread -Wall -Wextra example.cpp -o example
./example
```

## Examples

- `01-smart-pointers.cpp`
- `02-stl-algorithms.cpp`
- `03-lambda-expressions.cpp`
- `04-move-semantics.cpp`
- `05-templates-concepts.cpp`
- `06-exceptions.cpp`
- `07-multithreading.cpp`
- `08-polymorphism.cpp`
- `09-raii.cpp`
