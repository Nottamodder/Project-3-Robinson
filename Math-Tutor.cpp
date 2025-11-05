#include <iostream>

int main()
{
	/*Write a program that can be used as a math tutor for a young student. The program should
	display two random numbers to be added*/
	float number1, number2;
	std::cout << "what is the first number you want to add? ";
	std::cin >> number1;
	std::cout << "what is the second number you want to add? ";
	std::cin >> number2;
	/*The program should then pause while the student works on the problem. When the student
	is ready to check the answer, he or she can press a key and the program will display the
	correct solution*/
	float number3;
	number3 = number1 + number2;
	std::cout << " " << number1 << "\n";
	std::cout << "+" << number2 << "\n";
	std::cout << "\n";
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	std::cout << "Press Enter to see your answer\n";
	std::cin.get();
	std::cout << "Your answer is: " << number3;

}