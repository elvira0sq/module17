#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

class Overcoat
{
	char* type;
	int price;

public:
	Overcoat()
	{
		type = new char[100];
		price = 0;
	}
	~Overcoat()
	{
		delete[] type;
	}
	void info()
	{
		std::cout << "enter type of overcoat: ";
		std::cin >> type;
		std::cout << "enter price: ";
		std::cin >> price;

	}
	void display() const
	{
		std::cout << "type of overcoat: " << type << std::endl;
		std::cout << "price: " << price << std::endl;
	}

	bool operator==(const Overcoat& coat)
	{
		return price == coat.price;
	}
	void operator=(const Overcoat& coat)
	{
		strcpy(type, coat.type);
		price = coat.price;
	}
	bool operator>(const Overcoat& coat)
	{
		return price > coat.price;
	}



};