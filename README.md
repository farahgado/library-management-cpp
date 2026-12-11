# Library Management System (C++)

A console application that manages a library of books using Object-Oriented Programming concepts in C++.

## Description
The program defines an abstract class `Book` with two types of books: `Ebook` and `Printedbook`. A `Library` class stores the books and displays their information using polymorphism.

## OOP Concepts Used
- **Abstraction**: `Book` is an abstract class with a pure virtual function `displayInfo()`
- **Inheritance**: `Ebook` and `Printedbook` inherit from `Book`
- **Polymorphism**: each class overrides `displayInfo()` in its own way
- **Encapsulation**: data members are private, accessed through getters and setters
- **Virtual destructor**: ensures safe deletion through base class pointers

## Classes
| Class | Description |
|-------|-------------|
| `Book` | Abstract base class (title, author) |
| `Ebook` | Adds file format |
| `Printedbook` | Adds publisher and genre |
| `Library` | Stores up to 100 books and displays them |

