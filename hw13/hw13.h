#pragma once
#include <iostream>

template <class T>
class Matrix
{
	T* arr;
	int cols;
	int rows;
public:
	Matrix(int cols, int rows) : cols(cols), rows(rows)
	{
		arr = new T[cols * rows];

	}
	~Matrix()
	{
		delete[] arr;
	}
	void createMatrix()
	{
		for (int i = 0; i < cols * rows; i++)
		{
			std::cout << "enter element " << i << ": ";
			std::cin >> arr[i];
		}
	}

	void display() const
	{
		for (int i = 0; i < cols; i++)
		{
			for (int j = 0; j < rows; j++)
			{
				std::cout << arr[i * cols + j] << " ";
			}
			std::cout << std::endl;
		}
	}
	void random(int minD, int maxD)
	{
		srand(time(0));
		for (int i = 0; i < rows; i++)
			for (int j = 0; j < cols; j++)
				arr[i * rows + j] = rand() % (maxD - minD + 1) + minD;



	}
	T minNum()
	{
		T minN = arr[0];
		for (int i = 0; i < cols * rows; i++)
		{
			if (arr[i] < minN)
				minN = arr[i];
		}
		return minN;
	}
	T maxNum()
	{
		T maxN = arr[0];
		for (int i = 0; i < cols * rows; i++)
		{
			if (arr[i] > maxN)
				maxN = arr[i];
		}
		return maxN;
	}
};