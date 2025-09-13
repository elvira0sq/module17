#include "task2.h"
int main()
{
	Overcoat coat1, coat2;
	std::cout << "enter price of the 1st coat: " << std::endl;
	coat1.info();
	std::cout << "enter price of the 2nd coat: " << std::endl;
	coat2.info();
	coat1.display();
	coat2.display();
	if (coat1 == coat2)
	{
		std::cout << "prices are equal" << std::endl;
	}
	else if (coat1 > coat2)
	{
		std::cout << "the price of the 1st coat is higher" << std::endl;
	}
	else
	{
		std::cout << "the price of the 2nd coat is higher" << std::endl;
	}


}