
#include <iostream>
#include <vector>
#include "matrix.hpp"

using namespace std;

int main() {
	Matrix M1 ( 3, 4, {{1,2,3,4},{5,6,7,8},{9,10,11,12}});
	Matrix M2 ( 2, 3, {{1,2,3},{4,5,6}});
		Matrix M3 = M1*M2;
		M3.Read();
		return 0;
};
