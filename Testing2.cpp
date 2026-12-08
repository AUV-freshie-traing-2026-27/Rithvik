
#include <iostream>
#include <vector>
#include "matrix.hpp"

using namespace std;

int main() {
	Matrix M1( 2, 3, {{1,2},{1}});
	Matrix M2( 2, 3, {{2,1,1},{1,1}});
	Matrix M3( 3, 2, {{1},{1,2}});
		Matrix M4 = M1+M2;
		M4.Read();
		Matrix M5 = M2+M3;
		M5.Read();
		cout << endl;
		Matrix M6 = M1-M2;
		Matrix M7 = M2 - M3;
		M6.Read();
		M7.Read();
		return 0;
};
