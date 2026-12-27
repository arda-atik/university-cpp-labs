# 🎓 University C++ Assignments

This repository contains a collection of modular C++ programming assignments, system architecture exercises, and laboratory tasks completed during my Mathematical Engineering studies at the Czech Technical University in Prague (CTU / ČVUT).

## 🚀 Projects Overview

| Directory | Description | Key Concepts Demonstrated |
| :--- | :--- | :--- |
| [`lab01-ascii-table`](./lab01-ascii-table) | Generates a formatted ASCII character table with decimal and hexadecimal representations. | Console I/O, Type Casting, Loop Control, Stream Formatting |
| [`lab02-tui`](./lab02-tui) | Implements an interactive Terminal User Interface (TUI) menu system simulating file operations. | Modular Programming (`.h` / `.cpp`), Header Guards, Switch-Case Logic, CMake Build System |
| [`lab03-dot-product`](./lab03-dot-product) | Fixed-size arrays, standard I/O vector representation, and Euclidean dot product computation. | Array Processing, User Input/Output, Mathematical Operations |
| [`lab04-c-string-utilities`](./lab04-c-string-utilities) | Low-level C-style strings, custom `strlen`, ASCII character case conversion (`toUpper`), and integer parsing (`str2int`). | C-Style Strings, Null-Terminator Logic, Function Overloading, ASCII Manipulation |
| [`lab05-pointers-and-memory`](./lab05-pointers-and-memory) | Memory addressing, pointer dereferencing, evaluation of call-by-value vs. call-by-pointer parameter passing, dynamic memory allocation (`new[]` / `delete[]`), and structure manipulation. | Pointers (`*`, `&`), Memory Inspection, Parameter Passing Semantics, Dynamic Arrays, Structs |
| [`lab06-eratosthenes-sieve`](./lab06-eratosthenes-sieve) | Implementation of the Sieve of Eratosthenes algorithm for finding prime numbers smaller than N using CLI arguments and dynamic arrays. | Sieve of Eratosthenes, Dynamic Memory Allocation, CLI Arguments (`argc` / `argv`), Modular Programming |
| [`lab07-stack-class`](./lab07-stack-class) | Object-Oriented Programming (OOP) implementation of a dynamic LIFO Stack data structure using C++ classes, member initializer lists, and dynamic memory management. | OOP, Classes, Constructors/Destructors, Member Initializer Lists, Encapsulation, Dynamic Array Stack |
| [`lab08-singleton-pattern`](./lab08-singleton-pattern) | Implementation of the Singleton design pattern demonstrating both Lazy and Eager instantiation approaches in C++. | Design Patterns, Singleton (Lazy & Eager), Static Members, Private Constructors, Encapsulation |
| [`lab09-doubly-linked-list`](./lab09-doubly-linked-list) | Modular implementation of a Doubly Linked List data structure utilizing sentinel (dummy) head and tail nodes for O(1) front and back insertions. | Data Structures, Doubly Linked List, Sentinel Nodes, Friend Classes, Dynamic Node Allocation, Modular C++ |
| [`lab10-inheritance-polymorphism`](./lab10-inheritance-polymorphism) | University user management hierarchy (`User`, `Student`, `Teacher`) demonstrating abstract base classes, pure virtual functions, and runtime polymorphism. | Inheritance, Abstract Classes, Pure Virtual Functions, `override` & `final`, Virtual Destructors |
| [`lab11-polymorphic-shapes`](./lab11-polymorphic-shapes) | Interactive graphical object system (`Go`, `Point`, `Circle`, `LineSegment`) combining inheritance and object composition with polymorphic rendering. | Polymorphism, Inheritance vs. Composition, `std::list`, RTTI (`typeid`), `static_cast` |
| [`lab12-liskov-substitution`](./lab12-liskov-substitution) | Classic `Rectangle` and `Square` inheritance demonstration illustrating a violation of the Liskov Substitution Principle (LSP). | SOLID Principles, Liskov Substitution Principle (LSP), Virtual Functions, Method Overriding |
| [`lab13-iterator-pattern`](./lab13-iterator-pattern) | Unified Iterator design pattern implementation (`ListIterator` and `VectorIterator`) enabling generic traversal and minimum value search across different containers. | Design Patterns, Iterator Pattern, Polymorphic Traversal, Doubly Linked List, Dynamic Vector |

## 🛠️ Tech Stack & Environment

- **Language:** C++ (C++20 Standard)
- **Build System:** CMake & Ninja
- **IDE:** JetBrains CLion
