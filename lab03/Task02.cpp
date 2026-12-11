/*
Name: Rehan Javed
Roll no: 09
Task: T2 - Data Type Sizes
*/
#include <iostream> 
using namespace std;
int main(){
	cout << "Data type\t\tBytes\t Example\n";
	cout << "---------\t\t-----\t-------\n";
	cout << "char\t\t\t" << sizeof(char) << "\t'A'\n";
	cout << "bool\t\t\t" << sizeof(bool) << "\ttrue\n";
	cout << "int\t\t\t" << sizeof(int) << "\t19\n";
	cout << "float\t\t\t" << sizeof(float) << "\t3.5f\n";
	cout << "double\t\t\t" << sizeof(double) << "\t3.14159\n";
	cout << "long long\t\t" << sizeof(long long) <<"\t9000000000\n";
	return 0;
}
