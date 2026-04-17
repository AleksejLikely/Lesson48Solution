#include "logic.h"
#include "util.h"

int main() {
	//int array[]{ 9,8,7,6,5,4,3,2,1,0 };
	int array[]{ 1,2,3,4,5,6,7,8,9,10 };
	int size = 10;

	int value;

	cout << "Input your value:: ";
	cin >> value;

	print("Array: " + convert(array, size) + "\n");

	return 0;
}