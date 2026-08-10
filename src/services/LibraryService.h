#include <iostream>
#include <string>
#include <vector>
#include "models/Book.h"
#include "models/Member.h"

#ifndef _LIBRARYSERVICE_H_
#define _LIBRARYSERVICE_H_

class LibraryService
{
private:
    std::vector<Book> books;
    std::vector<Member> members;

public:
    void addBook(const Book &book);
    void addMember(const Member &member);

    std::vector<Book> getBooks();
    std::vector<Member> getMembers();

    Book *findBookByIsbn(const std::string &isbn);
    Member *findMemberById(const std::string &ID);

    void borrowBookTransaction(const std::string &memberId, const std::string &isbn);
    void returnBookTransaction(const std::string &memberId, const std::string &isbn);

    void displayLibraryBooks() const;
    void displayLibraryMembers() const;
};

#endif