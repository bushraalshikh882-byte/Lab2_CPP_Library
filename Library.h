#ifndef LIBRARY_H
#define LIBRARY_H
#include <map>
#include <memory>
#include <algorithm>
#include "Book.h"

class Library {
private:
    std::map<int, std::shared_ptr<Book>> inventory;
public:
    void addBook(std::shared_ptr<Book> b) {
        inventory[b->getId()] = b;
    }
    void listBooks() {
        std::for_each(inventory.begin(), inventory.end(), [](auto const& pair) {
            pair.second->displayInfo();
        });
    }
};
#endif