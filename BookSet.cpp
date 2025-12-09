#include "BookSet.h"
#include <iostream>


BookSet::BookSet(std::string t, double p, std::string a, std::string i, int v)
    : Book(t, p, a, i), volume(v){}

void BookSet::printDetails() {
    Book::printDetails();           // prints the main Book details
    std::cout << "Volume: " << volume << std::endl;  // prints the extra line for volume
}
