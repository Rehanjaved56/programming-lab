/*
Name: Rehan Javed
Roll no:09
Task: T3 - Bug Hunt
*/
#include <iostream>
using namespace std;
int main(){
	const int PASS_MARKS = 50;
	int quiz1 = 18;  // BUG 1:variable name cannot start with a number.
	char grade = 'B'; // BUG 2: Character uses single quotes.
	double cgpa = 3.45; // BUG 3:Double is used for decimal values.
	 // BUG 4: Pass  marks should remain 50, not 40.
	int semester =1; // BUG 5: Semester variable was not declared.
	cout << "Quiz 1     :" << quiz1 << endl;
	cout << "Grade      :" << grade << endl;
	cout << "CGPA       :" << cgpa <<endl;
	cout << "Pass marks :" << PASS_MARKS << endl;
	cout << "Semester   :" << semester << endl; 
	return 0;
}
