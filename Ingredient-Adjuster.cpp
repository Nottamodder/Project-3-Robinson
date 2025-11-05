#include <iostream>
#include <iomanip>

int main()
{
	/* The recipe produces 48 cookies with this amount of ingredients. Write a program that asks the
	user how many cookies he or she wants to make, then displays the number of cups of each
	ingredient needed for the specified number of cookies. */
	// Ingredients: 1.5 cups of sugar, 1 cup of butter, 2.75 cups of flour per 48 cookies
	double cookieInput;
	const double cookie = 48;
	const double flour = 2.75;
	const double sugar = 1.5;
	const double butter = 1;
	std::cout << "How many cookies do you want to make? \n";
	std::cin >> cookieInput;
	double newCookie = cookieInput / cookie;
	double newFlour = flour * newCookie;
	double newSugar = sugar * newCookie;
	double newButter = butter * newCookie;
	// Display the ingredients and cookie amount inputted
	std::cout << "In order to make " << cookieInput << " cookies, you will need:\n";
	std::cout << newFlour << " cups of flour\n";
	std::cout << newSugar << " cups of sugar\n";
	std::cout << newButter << " cups of butter\n";
}