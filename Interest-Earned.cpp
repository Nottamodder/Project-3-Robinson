#include <iostream>
#include <cmath>
#include <iomanip>

int main()
{
	/*Write a program that asks for the principal, the interest rate, and the number of times the
	interest is compounded. It should display a report*/
	float principal, interestPercent, interestRate, compound, interest, savingAfter;
	std::cout << "what is your starting amount in your bank account? \n";
	std::cin >> principal;
	std::cout << "what is your interest rate? (percentage but do not include %) \n";
	std::cin >> interestPercent;
	std::cout << "how many times does your interest compound per year? \n";
	std::cin >> compound;
	// convert percentage to a decimal
	interestRate = (interestPercent / 100);
	// amount = principal * ( 1 + Rate/T )^T
	float stage1, stage2;
	stage1 = (1 + (interestRate / compound));
	stage2 = pow(stage1, compound);
	savingAfter = principal * stage2;
	// calculate interest
	interest = savingAfter - principal;
	//display a chart of rate, compound, principal, interest, amount in savings
	std::cout << "Interest Rate:" << std::right << std::setw(22) << interestPercent << "%" << '\n';
	std::cout << "Times Compounded:" << std::right << std::setw(20) << compound << '\n';
	std::cout << "Principal:" << std::right << std::setw(27) << principal << '\n';
	std::cout << std::setprecision(2) << std::fixed << "Interest:" << std::right << std::setw(28) << interest << '\n';
	std::cout << std::setprecision(2) << std::fixed << "Amount in Savings:" << std::right << std::setw(19) << savingAfter << '\n';
}