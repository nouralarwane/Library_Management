#include <iostream>
#include <string>
#include <vector>
#include "LibraryService.h"
#include "models/Book.h"
#include "models/Member.h"

// Getters
std::vector<Book> LibraryService::getBooks()
{
    return this->books;
}

std::vector<Member> LibraryService::getMembers()
{
    return this->members;
}

// Add a book
void LibraryService::addBook(const Book &book)
{
    this->books.push_back(book);
}

// Add a member
void LibraryService::addMember(const Member &member)
{
    this->members.push_back(member);
}

// Search a book
Book *LibraryService::findBookByIsbn(const std::string &isbn)
{
    for (Book &book : this->books)
    {
        if (book.getISBN() == isbn)
        {
            return &book;
        }
    }

    return nullptr;
}

// Search a member
Member *LibraryService::findMemberById(const std::string &ID)
{
    for (Member &member : this->members)
    {
        if (member.getID() == ID)
        {
            return &member;
        }
    }

    return nullptr;
}

// Borrow a book
void LibraryService::borrowBookTransaction(const std::string &memberId, const std::string &isbn)
{

    Member *member = this->findMemberById(memberId);
    Book *book = this->findBookByIsbn(isbn);

    if (member != nullptr && book != nullptr)
    {
        if (book->getAvailability()) // Book available
        {
            book->borrowBook();
            member->borrowBook(isbn);

            std::cout << "Borrowing successfull!!" << std::endl;
        }
        else
            std::cout << "Book not available!!!" << std::endl;
    }

    else
        std::cout << "Book or member not found!!" << std::endl;
}

// Return a book
void LibraryService::returnBookTransaction(const std::string &memberId, const std::string &isbn)
{

    Member *member = this->findMemberById(memberId);
    Book *book = this->findBookByIsbn(isbn);

    if (member != nullptr && book != nullptr)
    {
        if (book->getAvailability()) // Book available
        {
            book->returnBook();
            member->returnBook(isbn);

            std::cout << "Book returned successfull!!" << std::endl;
        }
        else
            std::cout << "Book not available!!!" << std::endl;
    }

    else
        std::cout << "Book or member not found!!" << std::endl;
}

// Display members
void LibraryService::displayLibraryMembers() const
{
    if (this->members.size() == 0)
        std::cout << "No member in library!!" << std::endl;

    else if (this->members.size() == 1)
    {
        std::cout << "Only one member: " << std::endl;
        this->members.at(0).displayInfos();
    }

    else
    {
        std::cout << "=== Library Members ===== " << std::endl;
        for (auto member : this->members)
            member.displayInfos();
    }
}

// Display Books
void LibraryService::displayLibraryBooks() const
{
    if (this->books.size() == 0)
        std::cout << "No books in library!!" << std::endl;

    else if (this->books.size() == 1)
    {
        std::cout << "Only one book: " << std::endl;
        this->books.at(0).displayInfos();
    }

    else
    {
        std::cout << "=== Library Books ===== " << std::endl;
        for (auto book : this->books)
            book.displayInfos();
    }
}
