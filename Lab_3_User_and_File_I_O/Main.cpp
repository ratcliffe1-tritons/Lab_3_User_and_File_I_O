/*
Jack Ratcliffe
C++ 2025
Due Date: 10/09/2025
Lab 3: User and File I/O
Description: Calculating the mean and population standard deviation of a set of 4 intergers
*/

#include <iostream>
#include <fstream>
#include <cmath> // For sqrt and pow functions

// Function declarations

float mean(int number_, int number2_, int number3_, int number4_);
float popStdDev(int number_, int number2_, int number3_, int number4_);

int main()
{
	// Create an ifstream object to read from a file
	std::ifstream inFile;
	// Open the file
	inFile.open("inMeanStd.dat");

	int number;
	// Read the first interger from the file
	inFile >> number;
	// Display the first interger read from the file
	std::cout << "The first interger read from the file is: " << number << std::endl;
	
	int number2;
	inFile >> number2;
	std::cout << "The second interger read from the file is: " << number2 << std::endl;

	// Close the file
	inFile.close();
		
	
	int number3;
	// Prompt the user to input the 3rd interger
	std::cout << "Input 3rd interger and press enter: " << std::endl;
	// Allows the user to input the next interger
	std::cin >> number3;
	// Display the third interger inputed by the user
	std::cout << "The third interger read from the file is: " << number3 << std::endl;

	int number4;
	std::cout << "Input 4th interger and press enter: " << std::endl;
	std::cin >> number4;
	std::cout << "The fourth interger read from the file is: " << number4 << std::endl;

	// Create an ofstream object to write to a file
	std::ofstream outFile;
	// Open the file
	outFile.open("outMeanStd.dat");

	// Write the outputs of the calculations of the mean and population standard deviation to the file
	outFile << "The mean of the four intergers is: " << mean(number, number2, number3, number4) << std::endl;
	outFile << "The population standard deviation of the four intergers is: " << popStdDev(number, number2, number3, number4) << std::endl;

	// Close the file
	outFile.close();

	// Print a blank line for neatness
	std::cout << std::endl;
	// Display the outputs of the calculations of the mean and population standard deviation
	std::cout << "The mean of the four intergers is: " << mean(number, number2, number3, number4) << std::endl;
	std::cout << "The population standard deviation of the four intergers is: " << popStdDev(number, number2, number3, number4) << std::endl;

	return 0;
}

// Calculate the mean of four intergers
float mean(int number_, int number2_, int number3_, int number4_)
{
	return (number_ + number2_ + number3_ + number4_) / 4.0;
}

// Calculate the population standard deviation of four intergers
float popStdDev(int number_, int number2_, int number3_, int number4_)
{
    float m = mean(number_, number2_, number3_, number4_);
    return sqrt((pow(number_ - m, 2) + pow(number2_ - m, 2) + pow(number3_ - m, 2) + pow(number4_ - m, 2)) / 4.0);
}