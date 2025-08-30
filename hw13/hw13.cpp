#include "hw13.h"

int main()
{
	int cols, rows;
	std::cout << "enter number of columns: ";
	std::cin >> cols;
	std::cout << "enter number of rows: ";
	std::cin >> rows;
	Matrix<int> matrix(cols, rows);
	int choice;
	std::cout << "1 - enter using the keyboard, 2- random" << std::endl;
	std::cin >> choice;
	if (choice == 1)
	{
		matrix.createMatrix();


	}
	else if (choice == 2)
	{
		int minD, maxD;
		std::cout << "enter min value: ";
		std::cin >> minD;
		std::cout << "enter max value: ";
		std::cin >> maxD;
		matrix.random(minD, maxD);
	}


	matrix.display();
	std::cout << "min element: " << matrix.minNum() << std::endl;
	std::cout << "max element: " << matrix.maxNum() << std::endl;


}