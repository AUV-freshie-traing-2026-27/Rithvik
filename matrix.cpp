
#include "matrix.hpp"
Matrix::Matrix(int r, int c, vector<vector<double>> Mat) : b(r), d(c), Matr(Mat)
{	
	Matr.resize(b);
	for ( int i = 0; i < b; i++ ) {
		Matr[i].resize(c);
	};
};

void Matrix::Read()
{ 	for (int i = 0; i < b; i++) {
	for (int j = 0; j < d; j++) {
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
Matrix Matrix::operator *(Matrix A)
{ Matrix B(b, A.d, {{0}} );
	if ( d == A.b ){
		for (int i = 0; i < b; i++) {
			for (int j = 0; j < A.d; j++) { int r = 0;
				for (int k = 0; k < d; k++) {
					r = r + Matr[i][k]*A.Matr[k][j];
				};
				B.Matr[i][j] = r;
			};
		}; }
	else { cout << "try matrices with valid orders" << endl;}
	return B;
};

double Matrix::Det()
{ double r = 0;
       	if (b == d) {
	if (b > 2) {
		int x = -1;
		for (int i = 0; i < d; i++) {
			Matrix B (b-1, d-1, {{0}});
			x = x*-1;
					for (int j = 1; j < b; j++) {
						for (int k = 0; k<d; k++) {
							if (k < i) {
							B.Matr[j-1][k] = Matr[j][k];
							}
							else if (k == i) {
							       	continue; }
							else {
								B.Matr[j-1][k-1] = Matr[j][k];
							};};};

			r = r + x* Matr[0][i]*B.Det();
		};
		return r;
       	}
	if (b == 2) { r = Matr[0][0]*Matr[1][1] - Matr[0][1]*Matr[1][0];
return r;	}
	else if (b == 1)  {
	       	r = Matr[0][0];
	return r;};
return r;	}

else { cout << "try again with a square matrix" << endl;
                  return 0;};
};

Matrix Matrix::Inverse()
{ // Augmented Matrix Creation
  Matrix A (b, d, Matr);
  if ( b == d && A.Det() != 0) {
	  Matrix B (b, 2*d, Matr);
			  for (int i = d; i < 2*d; i++) {
				  for (int j = 0; j < b; j++) {
					  if (i == j+b) {
						  B.Matr[j][i] = 1;
					  }
					  else { continue;};
				  };}; // Augmented Matrix Created
			     	  B.Read();
	
	// Gauss Jordan Method
	for (int i = 0; i < b; i++) {
		for (int j = 0; j < i; j++) {
			for (int k = 0; k < 2*b; k++) {
				B.Matr[i][k] = B.Matr[i][k] - B.Matr[i][j]*B.Matr[j][k];
				if ( k > b-1) { cout << "yo these are touched\n";
					B.Matr[i][k] = B.Matr[i][k] - B.Matr[i][j]*B.Matr[j][k];
				       	B.Read();};
			};};
		for (int j = 0; j < 2*b; j++) {
			B.Matr[i][j] = B.Matr[i][j] / B.Matr[i][i];
		};};
	for (int i = 0; i < b; i++){
	       for (int j = b-1; j > i; j--){
		       for (int k = 0; k < 2*d; k++) {
			       B.Matr[i][k] = B.Matr[i][k] - B.Matr[i][j]*B.Matr[j][k];
		       };};};
	return B; };
  return A; };


	




	   





	






