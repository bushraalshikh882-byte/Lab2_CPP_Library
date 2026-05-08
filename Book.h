#ifndef BOOK_H
#define BOOK_H
#include <string>
#include <iostream>

// Abstract Base Class
class Book {
protected:
    int id;
    std::string title;
public:
    Book(int id, std::string t) : id(id), title(t) {}
    virtual ~Book() {}
    virtual void displayInfo() const = 0; // Pure virtual
    int getId() const { return id; }
};

class ProgrammingBook : public Book {
public:
    ProgrammingBook(int id, std::string t) : Book(id, t) {}
    void displayInfo() const override {
        std::cout << "[Book] ID: " << id << " | Title: " << title << std::endl;
    }
};
#endif