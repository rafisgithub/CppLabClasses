# C++ Lab Classes

A collection of C++ programming-lab exercises and Object-Oriented Programming examples for CSE students.

## Repository structure

| Topic | Location |
|---|---|
| Basic C++ and arrays | `C++ lab-01/` |
| Control flow, functions, and recursion | `C++lab-02/` through `C++lab-04 solve pb using function/` |
| Matrix operations and classes | `C++lab-05/` and `C++lab-06/` |
| Bank/account and constructor exercises | `C++lab-07/` |
| Friend functions and static members | `C++lab-08/` |
| Inheritance and class exercises | `C++lab-09/` |
| General Object-Oriented Programming examples | `OOP/` |
| Advanced C++20 examples | `advanced-topics/` |
| Original lab assignment images/PDF | `CppLab_problems/` |

## Quick start

Use a C++20-capable compiler:

```bash
g++ -std=c++20 -Wall -Wextra -pedantic file.cpp -o file
./file
```

On Windows with MinGW:

```powershell
g++ -std=c++20 -Wall -Wextra -pedantic file.cpp -o file.exe
.\file.exe
```

## Advanced topics

The `advanced-topics/` directory contains small, commented programs covering:

- Smart pointers and ownership
- STL containers and algorithms
- Lambda expressions
- Move semantics
- Templates and concepts
- Exception handling
- Multithreading
- Polymorphism and virtual functions
- RAII and resource management
- Modern C++ project tips

## Contributing

1. Add portable C++ source files (`.cpp`).
2. Avoid compiled executables and editor-generated files.
3. Use clear names and include a short comment explaining the program.
4. Compile with warnings enabled before opening a pull request.

## License

No license has been added yet. Please contact the repository owner before reusing substantial portions of the code.
