
#include <iostream>
#include <vector>
#include "matrix.hpp"

using namespace std;
int main() {
	Matrix M1 ( 5, 5, {{2,1,3,0,1},{1,2,0,1,2},{3,1,2,1,0},{0,2,1,3,1},{1,0,2,1,2}});
	Matrix M2 ( 3, 3, {{1,2,1},{0,1,2},{1,0,1}});
Matrix	M3 = M1.Inverse();
	M3.Read();
		return 0;
};
