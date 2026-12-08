
#include "matrix.hpp"
Matrix::Matrix(int r, int c, vector<vector<int>> Mat) : b(r), d(c), Matr(Mat)
{int a  = r;	
	Matr.resize(r);
	for ( int i = 0; i < a; i++ ) {
		Matr[i].resize(c);
	};
};

void Matrix::Read()
{int a = b;
	int e = d;
       	for (int i = 0; i < a; i++) {
	for (int j = 0; j < e; j++) {
		cout << Matr[i][j] << " ";
		};
cout << endl;
	}; cout << endl;
};

Matrix Matrix::operator +(Matrix A)
{ Matrix B(b, d, {{0}});
	if ( b == A.b && d == A.d){
		for (int i = 0 ; i < b; i++) {
			for (int j = 0; j < d; j++) {
				B.Matr[i][j] = Matr[i][j] + A.Matr[i][j];
			};
		};}
	else { cout << "try matrices with the same order" << endl;}
	return B;
};
Matrix Matrix::operator -(Matrix A)
{ Matrix B(b, d, {{0}});
	if ( b == A.b && d == A.d){
		for (int i = 0 ; i < b; i++) {
			for (int j = 0; j < d; j++) {
				B.Matr[i][j] = Matr[i][j] - A.Matr[i][j];
			};
		};}
	else { cout << "try matrices with the same order" << endl;}
	return B;
};






