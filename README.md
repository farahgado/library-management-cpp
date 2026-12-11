# Library Management System with File Handling (C++)

A console application that manages a library of books using Object-Oriented Programming concepts in C++, and saves the data to a text file.

## Description
The program defines an abstract class `Book` with two types of books: `Ebook` and `Printedbook`. A `Library` class stores the books, displays their information using polymorphism, and saves them to a file (`books.txt`).

## OOP Concepts Used
- **Abstraction**: `Book` is an abstract class with pure virtual functions `displayInfo()` and `writeToFile()`
- **Inheritance**: `Ebook` and `Printedbook` inherit from `Book`
- **Polymorphism**: each class overrides `displayInfo()` and `writeToFile()` in its own way
- **Encapsulation**: data members are private, accessed through getters and setters
- **Virtual destructor**: ensures safe deletion through base class pointers
- **File Handling**: uses `ofstream` to write the library data to a text file

## Classes
| Class | Description |
|-------|-------------|
| `Book` | Abstract base class (title, author) |
| `Ebook` | Adds file format |
| `Printedbook` | Adds publisher and genre |
| `Library` | Stores up to 100 books, displays them, and saves them to a file |

