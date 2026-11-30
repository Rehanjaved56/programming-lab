#include <iostream>
using namespace std; // Bug 1: Misiing semicolon(;)
int main()
{
	cout <<"Welcome to the lab!" << endl; // Bug 2: Missing semicolon(;)
	cout << "Today we learn \"c++\"." << endl; // Bug 3: Cout should be cout (small c)
	cout << "Files are in C:\\Lab01" << endl; // Bug 4: Backslash must be written twice (\\)
	cout << "Bye!" << endl; // Bug 5: Missing closing quotation mark (")
	return 0;
}
