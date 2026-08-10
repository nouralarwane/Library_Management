#include <iostream>
#include <vector>
#include <string>
#include "Member.h"
#include "Book.h"
#include <algorithm>

// Constructor
Member::Member(std::string ID, std::string full_name) : ID(ID), full_name(full_name)
{
}

// Destructor
Member::~Member()
{
}

// Getters
std::string Member::getID() const
{
    return this->ID;
}

const std::vector<std::string> &Member::getBook_Borrowed() const
{
    return this->book_borrowed;
}

std::string Member::getName() const
{
    return this->full_name;
}

// Setter
void Member::setName(std::string &name)
{
    this->full_name = name;
}

// Borrow a book
void Member::borrowBook(const std::string &isbn)
{
    this->book_borrowed.push_back(isbn);
}

// Return a book
bool Member::returnBook(const std::string &isbn)
{
    auto it = std::find(this->book_borrowed.begin(), this->book_borrowed.end(), isbn);

    // if the iterator didn't reach the end, it means it finds the right book
    if (it != this->book_borrowed.end())
    {
        std::cout << "Book found at index : " << std::distance(this->book_borrowed.begin(), it) << std::endl;

        this->book_borrowed.erase(it);
        std::cout << "Book " << isbn << " returned successfully" << std::endl;
        return true;
    }
    std::cout << "Book: " << isbn << " not found!!!" << std::endl;

    return false;
}

// Displaying infos
void Member::displayInfos() const
{
    std::cout << "=== Member infos=====" << std::endl;
    std::cout << "Name: " << this->getName() << std::endl;
    if (this->book_borrowed.size() == 0)
        std::cout << "No books borrowed!!!" << std::endl;

    else if (this->book_borrowed.size() == 1)
    {
        std::cout << "One book Borrowed: " << this->book_borrowed.at(0) << std::endl;
    }

    else
    {
        std::cout << "Borrowed books: " << std::endl;

        for (auto &book : this->book_borrowed)
        {
            std::cout << book << std::endl;
        }
    }
}