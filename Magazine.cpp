#include "Magazine.h"
#include <iostream>

// TODO: Implement the Constructor
// Hint: Remember to call the PrintedMedia constructor using : PrintedMedia(t, p)
Magazine::Magazine(std::string t, double p, std::string m, int issue)
    : PrintedMedia(t, p), month(m), issueNum(issue) {}



// TODO: Implement printDetails()
// Hint: Mimic the output style of the Book class
void Magazine::printDetails() {
    std::cout << "Magazine Title: " << title << std::endl;
    std::cout << "Price: $" << price << std::endl;
    std::cout << "Month: " << month << std::endl;
    std::cout << "Issue Number: " << issueNum << std::endl;
}