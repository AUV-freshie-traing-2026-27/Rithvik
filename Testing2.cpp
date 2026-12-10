
#include <iostream>
#include <vector>
#include "matrix.hpp"

using namespace std;
int main() {
	Matrix M1 ( 5, 5, {{4,2,3,1,5},{8,7,9,5,12},{4,6,10,8,11},{12,9,8,14,16},{8,11,15,13,25}});
	Matrix M2 ( 3, 3, {{1,1,1},{4,3,-1},{3,5,3}});
	Matrix L (1,1,{{0}}); Matrix U (1,1,{{0}});
	M1.LU_decompose(L,U);
	L.Read();
	U.Read();
		return 0;
};
