/*
Jack Ratcliffe
C++ 2025
Due Date:
Lab 3: User and File I/O
Description:
*/

#include <iostream>
#include <fstream>

int main()
{
	std::ifstream inFile;
	inFile.open("inMeanStd.dat");

		int number;

	inFile >> number;

	std::cout << "The number read from the file is: " << number << std::endl;

	int number2;
	inFile >> number2;
	std::cout << "The second number read from the file is: " << number2 << std::endl;

	inFile.close();

	int number3;
	std::cin

	return 0;
}