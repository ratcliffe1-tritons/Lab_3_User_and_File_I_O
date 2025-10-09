/*****************
Jack Ratcliffe
Computer Science Fall 2025
Due Date: 14/09/2025
Lab 3: User and File I/O
Description: Calculating the mean and population standard deviation of a set of 4 intergers and 4 inputed intergers using file and user I/O.
*****************/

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
	std::cout << "Data from the File:" << std::endl;
	// Display the first interger read from the file
	std::cout << "The 1st interger read from the file is: " << number << std::endl;
	
	int number2;
	inFile >> number2;
	std::cout << "The 2nd interger read from the file is: " << number2 << std::endl;

	int number3;
	inFile >> number3;
	std::cout << "The 3rd interger read from the file is: " << number3 << std::endl;

	int number4;
	inFile >> number4;
	std::cout << "The 4th interger read from the file is: " << number4 << std::endl;

	// Close the file
	inFile.close();
		
	// Print a blank line for neatness
	std::cout << std::endl;
	// Display the outputs of the calculations of the mean and population standard deviation of the inFile intergers to the screen
	std::cout << "The mean of the four intergers is: " << mean(number, number2, number3, number4) << std::endl;
	std::cout << "The population standard deviation of the four intergers is: " << popStdDev(number, number2, number3, number4) << std::endl;
	std::cout << std::endl;

	std::cout << "User Input Data:" << std::endl;
	int number2_1;
	// Prompt the user to input the 3rd interger
	std::cout << "Input 1st interger and press enter: " << std::endl;
	// Allows the user to input the next interger
	std::cin >> number2_1;
	// Display the interger inputed by the user
	std::cout << "The 1st interger inputed is: " << number2_1 << std::endl;

	int number2_2;
	std::cout << "Input 2nd interger and press enter: " << std::endl;
	std::cin >> number2_2;
	std::cout << "The 2nd interger inputed is: " << number2_2 << std::endl;

	int number2_3;
	std::cout << "Input 3rd interger and press enter: " << std::endl;
	std::cin >> number2_3;
	std::cout << "The 3rd interger inputed is: " << number2_3 << std::endl;

	int number2_4;
	std::cout << "Input 4th interger and press enter: " << std::endl;
	std::cin >> number2_4;
	std::cout << "The 4th interger inputed is: " << number2_4 << std::endl;

	// An ofstream object to write to a file
	std::ofstream outFile;
	// Open the file
	outFile.open("outMeanStd.dat");

	// Write the outputs of the calculations of the mean and population standard deviation to the outFile
	outFile << "The mean of the four intergers is: " << mean(number, number2, number3, number4) << std::endl;
	outFile << "The population standard deviation of the four intergers is: " << popStdDev(number, number2, number3, number4) << std::endl;
	outFile << "The mean of the four inputed intergers is: " << mean(number2_1, number2_2, number2_3, number2_4) << std::endl;
	outFile << "The population standard deviation of the four inputed intergers is: " << popStdDev(number2_1, number2_2, number2_3, number2_4) << std::endl;
	// Close the file
	outFile.close();

	std::cout << std::endl;
	// Display the outputs of the calculations of the mean and population standard deviation of the inputed intergers
	std::cout << "The mean of the four inputed intergers is: " << mean(number2_1, number2_2, number2_3, number2_4) << std::endl;
	std::cout << "The population standard deviation of the four inputed intergers is: " << popStdDev(number2_1, number2_2, number2_3, number2_4) << std::endl;

	return 0;
}

// Calculate the mean of four intergers and inputed intergers
float mean(int number_, int number2_, int number3_, int number4_)
{
	return (number_ + number2_ + number3_ + number4_) / 4.0f;
}

// Calculate the population standard deviation of four intergers and inputed intergers
float popStdDev(int number_, int number2_, int number3_, int number4_)
{
    float m = mean(number_, number2_, number3_, number4_);
    return float(sqrt((pow(number_ - m, 2) + pow(number2_ - m, 2) + pow(number3_ - m, 2) + pow(number4_ - m, 2)) / 4.0f));
}