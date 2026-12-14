
#include "matrix.hpp"
Matrix::Matrix(int r, int c, vector<vector<double>> Mat) : b(r), d(c), Matr(Mat)
{ Matr.resize(b);
	for (int i=0; i<b; i++){
		Matr[i].resize(d);};
};

void Matrix::Read()
{ 	for (int i = 0; i < Matr.size(); i++) {
	for (int j = 0; j < Matr[1].size(); j++) {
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
	
	// Gauss Jordan Method
	for (int i = 0; i < b; i++) {
		for (int j = 0; j < i; j++) {double e = B.Matr[i][j];
			for (int k = 0; k < 2*b; k++) {
				B.Matr[i][k] = B.Matr[i][k] - e*B.Matr[j][k];
			};};
		double e = B.Matr[i][i];
		for (int j = 0; j < 2*b; j++) {
			B.Matr[i][j] = B.Matr[i][j] / e;
		};};
	for (int i = b-1; i >= 0; i--){
	       for (int j = b-1; j > i; j--){double e = B.Matr[i][j];
		       for (int k = 0; k < 2*d; k++) {
			       B.Matr[i][k] = B.Matr[i][k] - e*B.Matr[j][k];
		       };};};
	for (int i = 0; i < b; i++) {
		for (int j = d; j < 2*d; j++) {
			A.Matr[i][j-d] = B.Matr[i][j];
		};};}
  else {cout << "try again with an invertible matrix" << endl;
	  Matrix O (b, d, {{0}});
	  return O; };
  return A;
};

void Matrix::LU_decompose(Matrix &L, Matrix &U)
{ if ( b == d ) { Matrix A ( b, d, {{0}}); Matrix B ( b, d, Matr);
	for (int i = 0; i < b; i++) {
		for (int j = 0; j < i; j++) {
		double	r = B.Matr[i][j] / B.Matr[j][j];
		for (int k = 0; k < d; k++) {
			B.Matr[i][k] = B.Matr[i][k] - r*B.Matr[j][k];
		}; A.Matr[i][j] = r; };
	A.Matr[i][i] = 1;
	};
L = L.reindex(b,d); U = U.reindex(b,d);
for (int i = 0; i < b; i++) {
	for (int j = 0; j < d; j++) {
		L.Matr[i][j] = A.Matr[i][j];
		U.Matr[i][j] = B.Matr[i][j];
	};};
		}
else {cout << "try again with a square matrix" << endl;};
};

Matrix Matrix::reindex(int m, int n)
{ Matrix A ( m, n, {{0}});
	if ( m > 0 && n > 0) {
if (m > b && n > d){
	for (int i = 0; i < b; i++) {
		for (int j = 0; j < d; j++) {
			A.Matr[i][j] = Matr[i][j];
		};};}
else if (m > b && n < d){
	for (int i = 0; i < b; i++) {
		for (int j = 0; j < n; j++) {
			A.Matr[i][j] = Matr[i][j];
		};};}
else if (m < b && n > d){
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < d; j++) {
			A.Matr[i][j] = Matr[i][j];
		};};}
else if (m < b && n < d){
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			A.Matr[i][j] = Matr[i][j];
		};};};
return A;}
	else {cout << "try again with valid indices\n";
		Matrix B (b,d,Matr);
		return B;
	};
};

Matrix Matrix::solve()
{ //DeAugmentation
 Matrix A (b,d-1,{{0}}); Matrix B (b,1,{{0}});
 if (b == d-1) {
	 for (int i=0; i < b; i++){
		 for (int j = 0; j<b; j++){
			  A.Matr[i][j] = Matr[i][j];}
		  B.Matr[i][0] = Matr[i][d-1];};
 
	 Matrix L (b,d-1,{{0}}); Matrix U (b,d-1,{{0}});
	 A.LU_decompose(L,U);
	 
	 //Make the Z and solve Z
Matrix Z (b,1,{{0}});
for (int i = 0; i<b; i++) { Z.Matr[i][0] = B.Matr[i][0];
	for (int j = 0; j<i; j++) {
		Z.Matr[i][0] = Z.Matr[i][0] - L.Matr[i][j]*Z.Matr[j][0];
	};};
	//Make X and solve X
	
Matrix X (b,1,{{0}});
for (int i = 0; i<b; i++) {
	for (int j = 0; j<i; j++) {
		X.Matr[b-i-1][0] = X.Matr[b-i-1][0] - U.Matr[b-i-1][b-j-1]*X.Matr[b-j-1][0];
	};
       	X.Matr[b-i-1][0] = X.Matr[b-i-1][0] + Z.Matr[b-i-1][0];
	X.Matr[b-i-1][0] = X.Matr[b-i-1][0] / U.Matr[b-i-1][b-i-1];
};
return X; }
else { cout << "try again with a set of valid solvable equations\n";
	return B;};
};




	 







		 

	


	



	




	   





	






