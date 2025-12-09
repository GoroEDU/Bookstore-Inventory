#ifndef PRINTEDMEDIA_H
#define PRINTEDMEDIA_H

#include <string>
#include <iostream>

class PrintedMedia {
protected:
    std::string title;
    double price;

public:
    PrintedMedia(std::string t, double p) : title(t), price(p) {}

    virtual void printDetails() = 0;
    virtual ~PrintedMedia() = default;

};

#endif