
#ifndef MATRIX_HPP
#define MATRIX_HPP
#include <iostream>
#include <vector>
using namespace std;
 class Matrix{
	 int b;
	 int d;
	 vector<vector<int>> Matr;
	 public:
		 Matrix(int r, int c, vector<vector<int>> Mat);
		void Read();
		Matrix operator +(Matrix A);
		Matrix operator -(Matrix A);
		Matrix operator *(Matrix A);
 };

#endif
