#include "Searching.h"
#include <iostream>

int main() {
	std::array<int, 10> a = { 2,5,6,6,8,12,25,25,25,27 };
	std::vector<double> v({ 1.5, 2.4, 6,10, 56 });
	std::cout << "Enter an integer number: ";
	int number;
	std::cin >> number;
	int result;
	result = binarySearchFirst(a, number);
	if (result == -1) {
		std::cout << "Number is not in array\n";
	}
	else {
		std::cout << "Position of number is " << result;
	}
}