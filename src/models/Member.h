#include <iostream>
#include <string>
#include <vector>

#ifndef _MEMBER_H_
#define _MEMBER_H_

class Member
{
private:
    std::string ID;
    std::string full_name;
    std::vector<std::string> book_borrowed;

public:
    Member(std::string ID, std::string full_name);
    ~Member();

    // Getters
    std::string getID() const;
    std::string getName() const;
    const std::vector<std::string> &getBook_Borrowed() const;

    // Setters
    void setName(std::string &name);

    void borrowBook(const std::string &ISBN);
    bool returnBook(const std::string &ISBN);
    void displayInfos() const;
};

#endif