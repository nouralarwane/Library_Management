#include <vector>
#include <iostream>
#include <string>
#include "Book.h"

// Constructor
Book::Book(std::string title, std::string isbn, std::vector<std::string> authors)
{
    this->authors = authors;
    this->title = title;
    this->ISBN = isbn;
    this->availability = true;
}

// Destructor
Book::~Book()
{
}

std::string Book::getTitle() const
{
    return this->title;
};
std::string Book::getISBN() const
{
    return this->ISBN;
};
std::vector<std::string> Book::getAuthors() const
{
    return this->authors;
};
bool Book::getAvailability() const
{
    return this->availability;
};

// Borrowing
bool Book::borrowBook()
{
    if (this->availability)
    {
        this->availability = false;
        return true;
    }

    return false;
};

// Return the book
bool Book::returnBook()
{
    if (this->availability == false)
    {
        this->availability = true;
        return true;
    }

    return false;
};

// Book informations
void Book::displayInfos() const
{
    std::cout << "\n========== Infos Livre ==========\n";
    std::cout << "Title: " << this->title << "\n";
    if (this->authors.size() == 1)
        std::cout << "Author: " << this->authors.at(0) << "\n";
    else
    {
        std::cout << "Authors: ";
        for (auto c : this->authors)
            std::cout << c << "\n";
    }

    std::cout << "ISBN: " << this->ISBN << "\n";
    std::cout << "Avalaibility: " << this->availability << "\n";
};
