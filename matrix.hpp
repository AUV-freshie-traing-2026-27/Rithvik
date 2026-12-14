
#ifndef MATRIX_HPP
#define MATRIX_HPP
#include <iostream>
#include <vector>
using namespace std;
 class Matrix{
	 int b;
	 int d;
	 vector<vector<double>> Matr;
	 public:
		 Matrix(int r, int c, vector<vector<double>> Mat);
		void Read();
		Matrix operator +(Matrix A);
		Matrix operator -(Matrix A);
		Matrix operator *(Matrix A);
		double Det();
		Matrix Inverse();
		void LU_decompose(Matrix &L, Matrix &U);
		Matrix reindex(int m, int n);
		Matrix solve();
 };

#endif
