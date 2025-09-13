#include "task1.h"


int main()
{
    Flat flat1, flat2;
    flat1.info();
    flat2.info();
    flat1.display();
    flat2.display();

    if (flat1 == flat2)
        std::cout << "prices are equal" << std::endl;
    else if (flat1 > flat2)
        std::cout << "the price of the 1st coat is higher" << std::endl;
    else
        std::cout << "the price of the 2nd coat is higher" << std::endl;
}