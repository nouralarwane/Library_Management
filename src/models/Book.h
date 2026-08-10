#include <vector>
#include <iostream>
#include <string>

#ifndef _BOOK_H_
#define _BOOK_H_

class Book
{
private:
    std::string title;
    std::string ISBN;
    std::vector<std::string> authors;
    bool availability;

public:
    Book(std::string title, std::string isbn, std::vector<std::string> authors);
    ~Book();

    // Getters
    std::string getTitle() const;
    std::string getISBN() const;
    std::vector<std::string> getAuthors() const;
    bool getAvailability() const;


    bool borrowBook();
    bool returnBook();
    void displayInfos() const;

};

#endif // BOOK_H
