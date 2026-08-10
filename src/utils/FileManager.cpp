#include "FileManager.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include "models/Book.h"
#include "services/LibraryService.h"

// --- SAVING DATA ---
void FileManager::saveLibraryState(LibraryService &service)
{
    // 1. Save Books
    std::ofstream bookFile("data/books.csv");
    if (bookFile.is_open())
    {
        for (const auto &book : service.getBooks())
        {
            bookFile << book.getTitle() << ",";

            // Saving authors separated by a pipe '|'
            const auto &authors = book.getAuthors();
            for (size_t i = 0; i < authors.size(); ++i)
            {
                bookFile << authors[i];
                if (i < authors.size() - 1)
                    bookFile << "|";
            }

            bookFile << "," << book.getISBN() << "\n";
        }
        bookFile.close();
    }

    // 2. Save Members
    std::ofstream memberFile("data/members.csv");
    if (memberFile.is_open())
    {
        for (const Member &member : service.getMembers())
        {
            memberFile << member.getID() << "," << member.getName() << ",";

            // Saving borrowed books (ISBNs) separated by a pipe '|'
            const auto &borrowed = member.getBook_Borrowed();
            if (borrowed.empty())
            {
                memberFile << "NONE";
            }
            else
            {
                for (size_t i = 0; i < borrowed.size(); ++i)
                {
                    memberFile << borrowed[i];
                    if (i < borrowed.size() - 1)
                        memberFile << "|";
                }
            }
            memberFile << "\n";
        }
        memberFile.close();
    }

    std::cout << "-> Library data saved successfully!\n";
}

// --- LOADING DATA ---
void FileManager::loadLibraryState(LibraryService &service)
{
    // 1. Load Books
    std::ifstream bookFile("data/books.csv");
    std::string line;

    if (bookFile.is_open())
    {
        while (std::getline(bookFile, line))
        {
            std::stringstream ss(line);
            std::string title, authorsString, isbn, singleAuthor;

            // Extracting values separated by commas
            std::getline(ss, title, ',');
            std::getline(ss, authorsString, ',');
            std::getline(ss, isbn, ',');

            // Extracting authors separated by '|'
            std::vector<std::string> authorList;
            std::stringstream authorStream(authorsString);
            while (std::getline(authorStream, singleAuthor, '|'))
            {
                authorList.push_back(singleAuthor);
            }

            Book newBook(title, isbn, authorList);
            service.addBook(newBook);
        }
        bookFile.close();
    }

    // 2. Load Members
    std::ifstream memberFile("data/members.csv");
    if (memberFile.is_open())
    {
        while (std::getline(memberFile, line))
        {
            std::stringstream ss(line);
            std::string id, name, borrowedString, singleIsbn;

            std::getline(ss, id, ',');
            std::getline(ss, name, ',');
            std::getline(ss, borrowedString, ',');

            Member newMember(id, name);

            // If the member has borrowed books, we add them
            if (borrowedString != "NONE")
            {
                std::stringstream borrowedStream(borrowedString);
                while (std::getline(borrowedStream, singleIsbn, '|'))
                {
                    newMember.borrowBook(singleIsbn);
                    // Also mark the book as borrowed in the library
                    Book *book = service.findBookByIsbn(singleIsbn);
                    if (book != nullptr)
                    {
                        book->borrowBook();
                    }
                }
            }

            service.addMember(newMember);
        }
        memberFile.close();
    }

    std::cout << "-> Library data loaded successfully!\n";
}