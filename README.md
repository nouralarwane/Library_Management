# 📚 Library Management System

A robust and lightweight Command-Line Interface (CLI) application built in C++ to manage a library's daily operations. This project demonstrates core Object-Oriented Programming (OOP) principles, memory management, and file handling in Modern C++.

---

## ✨ Features

* **Book Management:** Add new books with titles, authors, and ISBNs.
* **Member Management:** Register new members with unique IDs.
* **Borrowing System:** Secure transactions to borrow and return books.
* **Real-time Inventory:** Display all available books and registered members.
* **Data Persistence:** Automatic saving and loading of the library's state using CSV files (no data is lost after closing the app).

---

## 🏗️ Project Architecture

The application is structured using a clean separation of concerns:

* **Models (`Book`, `Member`):** Represent the core entities and handle their own internal states.
* **Services (`LibraryService`):** The business logic engine that links members and books using pointers and references to prevent unnecessary memory copying.
* **Utils (`FileManager`):** A static utility class responsible for parsing data and handling file streams (`<fstream>`, `<sstream>`).
* **UI (`Menu`):** The interactive loop connecting the user's terminal input to the core service.

---

## 🚀 Prerequisites

To compile and run this project, you will need:

* A modern C++ compiler (supporting C++11 or higher), such as GCC (g++) or Clang.
* Make or CMake (optional, depending on your build environment).

---

## 💻 Installation & Usage

**1. Clone the repository**
> git clone [https://github.com/nouralarwane/Library_Management.git](https://github.com/nouralarwane/Library_Management.git)

> cd YOUR-REPOSITORY-NAME

**2. Prepare the data folder**
Ensure there is a `data/` folder at the root of the project to store the CSV files.
> mkdir data

**3. Compile the code**
If you are using g++, you can compile the project with the following command from the root directory:
> g++ -std=c++11 src/main.cpp src/models/*.cpp src/services/*.cpp src/utils/*.cpp src/menu/*.cpp -o bin/library_app

**4. Run the application**
> ./bin/library_app

---

## 📝 Future Improvements

* Add a search functionality to find books by title or author.
* Implement a maximum borrowing limit per member.
* Add due dates and late fees management.

---

*Developed with passion as a journey into C++ software architecture.*
