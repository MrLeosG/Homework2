/* i need two includes for this particular problem 
stream and string*/
#include <iostream>
#include <string>

//this should run the fuction question
#include "question.h"

//this is the main function
int main()
{
    askCountry();

    std::string country;
    std::getline(std::cin, country);

    std::cout << "I've heard great things about "  << country << "!\n";
    return 0;
}