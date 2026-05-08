#include "Library.h"
#include <iostream>

int main() {
    Library myLibrary;
    myLibrary.addBook(std::make_shared<ProgrammingBook>(1, "Mastering C++"));
    myLibrary.addBook(std::make_shared<ProgrammingBook>(2, "Data Structures"));

    std::cout << "Library Inventory:" << std::endl;
    myLibrary.listBooks();

    return 0;
}