#pragma once
#include <iostream>


class Flat
{
    int area;
    int price;

public:


    void info()
    {
        std::cout << "enter area of flat: ";
        std::cin >> area;
        std::cout << "enter price: ";
        std::cin >> price;
    }

    void display() const
    {
        std::cout << "area: " << area << std::endl;
        std::cout << "price: " << price << std::endl;
    }

    bool operator==(const Flat& flat)
    {
        return price == flat.price;
    }
    bool operator>(const Flat& flat)
    {
        return price > flat.price;
    }

    Flat& operator=(const Flat& flat)
    {
        area = flat.area;
        price = flat.price;
        return *this;
    }
};

