#include <iostream>
#include <vector>
#include "PrintedMedia.h"
#include "Book.h"
#include "Magazine.h"
#include "BookSet.h"



int main() {
    // Vector of pointers to the Abstract Base Class
    std::vector<PrintedMedia*> library;

    // 1. Add a Book (Already done for you)
    library.push_back(new Book("The Ultimate Final Fantasy XIV Cookbook", 34.99, "Victoria Rosenthal", "9798886636932"));

    library.push_back(new Magazine("National Geographic", 6.99, "August", 205));

    library.push_back(new BookSet("Hunter x Hunter", 12.99, "Yoshihiro Togashi", "1122334455", 1));


    // PRINT THE INVENTORY
    std::cout << "--- BOOKSTORE INVENTORY ---" << std::endl;

    for (auto item : library) {
        item->printDetails();
    }

    // Cleanup
    for (auto item : library) {
        delete item;
    }
    library.clear();

    return 0;
}