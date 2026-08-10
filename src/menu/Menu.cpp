#include "Menu.h"
#include <iostream>
#include <string>
#include <vector>
#include "models/Book.h"

void runMenu(LibraryService &service)
{
    std::string choice;
    bool isRunning = true;

    while (isRunning)
    {
        // 1. Displaying the interface
        std::cout << "\n========== LIBRARY MANAGEMENT ==========\n";
        std::cout << "1. Add a new book\n";
        std::cout << "2. Add a new member\n";
        std::cout << "3. Borrow a book\n";
        std::cout << "4. Return a book\n";
        std::cout << "5. Display all books\n";
        std::cout << "6. Display all members\n";
        std::cout << "0. Exit application\n";
        std::cout << "========================================\n";
        std::cout << "Your choice: ";

        // 2. Reading the choice
        std::cin >> choice;

        // 3. Processing the choice
        if (choice == "1")
        {
            std::string title, author, isbn;

            std::cout << "Enter the book title: ";
            std::cin.ignore(); // Clear the buffer before getline
            std::getline(std::cin, title);

            std::cout << "Enter the author's name: ";
            std::getline(std::cin, author);

            std::cout << "Enter the ISBN: ";
            std::cin >> isbn;

            // Since the book expects a vector, we put the author in a vector
            std::vector<std::string> authorList;
            authorList.push_back(author);

            Book newBook(title, isbn, authorList);
            service.addBook(newBook);
            std::cout << "-> Book added successfully!\n";
        }
        else if (choice == "2")
        {
            std::string id, name;
            std::cout << "Enter the member ID: ";
            std::cin >> id;

            std::cout << "Enter the full name: ";
            std::cin.ignore();
            std::getline(std::cin, name);

            Member newMember(id, name);
            service.addMember(newMember);
            std::cout << "-> Member added successfully!\n";
        }
        else if (choice == "3")
        {
            std::string id, isbn;
            std::cout << "Member ID: ";
            std::cin >> id;
            std::cout << "Book ISBN: ";
            std::cin >> isbn;

            service.borrowBookTransaction(id, isbn);
        }
        else if (choice == "4")
        {
            std::string id, isbn;
            std::cout << "Member ID: ";
            std::cin >> id;
            std::cout << "Book ISBN: ";
            std::cin >> isbn;

            service.returnBookTransaction(id, isbn);
        }
        else if (choice == "5")
        {
            service.displayLibraryBooks();
        }
        else if (choice == "6")
        {
            service.displayLibraryMembers();
        }
        else if (choice == "0")
        {
            std::cout << "Closing the application...\n";
            isRunning = false;
        }
        else
        {
            std::cout << "Error: Invalid choice. Please try again.\n";
        }
    }
}