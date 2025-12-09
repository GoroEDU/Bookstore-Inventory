#include "Magazine.h"
#include <iostream>


Magazine::Magazine(std::string t, double p, std::string m, int i)
    : PrintedMedia(t, p), month(m), issueNum(i) {}

void Magazine::printDetails() {
    std::cout << "Magazine: " << title << ", Price: $" << price
         << ", Month: " << month << ", Issue: " << issueNum << std::endl;
}