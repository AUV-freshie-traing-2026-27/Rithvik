
#include <iostream>
#include <vector>
#include "matrix.hpp"

using namespace std;
int main() {
	Matrix M1 ( 5, 5, {{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15},{16,17,18,19,20},{21,22,23,24,25}});
	Matrix M2 ( 3, 3, {{1,2,1},{0,1,2},{1,0,1}});
Matrix	M3 = M2.Inverse();
	M3.Read();
		return 0;
};
