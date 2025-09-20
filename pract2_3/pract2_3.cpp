#include <iostream>

struct Product
{

	char name[255];
	double price;
};

int main()
{
	double discount = 0.75; //25%
	Product product;

	std::cout << "enter name: ";
	std::cin >> product.name;

	do
	{

		std::cout << "enter price: ";
		std::cin >> product.price;

	} while (product.price <= 0);

	std::cout << "product: " << product.name << "\nprice with 25% discount: " << product.price * discount;
}
