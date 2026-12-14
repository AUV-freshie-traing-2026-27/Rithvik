
#include <iostream>
#include <vector>
#include "matrix.hpp"

using namespace std;
int main() {
	Matrix M1 ( 5, 6, {{1,1,1,1,1,15},{2,1,1,1,1,19},{1,2,1,1,1,20},{1,1,2,1,1,21},{1,1,1,2,1,23}});
	Matrix M2 ( 3, 4, {{1,1,1,12},{2,1,1,17},{1,2,1,19}});
	Matrix X = M1.solve();
	X.Read();
		return 0;
};
