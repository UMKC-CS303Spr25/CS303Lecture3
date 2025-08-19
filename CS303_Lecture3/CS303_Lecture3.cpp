// CS303_Lecture3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

using namespace std;

int X_SIZE = 5;

//return an invalid value
int getElementOfX1(int x[], int index) {
	if (index >= 0 && index < X_SIZE)
		return x[index];
	else
		return INT_MIN;

}

//return a boolean
bool getElementOfX2(int x[], int index, int& value) {
	if (index >= 0 && index < X_SIZE) {
		value = x[index];
		return true;
	}
	else {
		value = INT_MIN;
		return false;
	}
}

//throw an exception
int getElementOfX3(int x[], int index) {
	if (index >= 0 && index < X_SIZE)
		return x[index];
	else
		throw std::out_of_range(
			"In get_element_of_x, the value of index is out of range");

}

bool isDigits(string str) {
	return str.find_first_not_of("0123456789") == string::npos;
}
int main() {
 
	int x[5] = { 1,2,3,4 };
	int idx = 3;
	
	//testing the return value from a function for validity
	cout << "\nEXAMPLE 1: RETURN A SPECIAL VALUE FROM A FUNCTION\n";
	int value = getElementOfX1(x, idx);
	if (value > INT_MIN)
		cout << "1)  Value is valid: " << value << endl;
	else
		cout << "1)  Index chosen is invalid: " << idx << endl;

	//testing the boolean value from a function for validity
	cout << "\nEXAMPLE 2: RETURN A SPECIAL VALUE FROM A FUNCTION\n";
	idx = 9;
	if (getElementOfX2(x, idx, value))
		cout << "2)  Value is valid: " << value << endl;
	else
		cout << "2)  Index chosen is invalid: " << idx << endl;


	//throwing an exception using try & catch
	cout << "\nEXAMPLE 3: TRY/CATCH WITH /'THROW/' IN A FUNCTION\n";
	try {
		value = getElementOfX3(x, idx);
		cout << "3)  Value is valid: " << value << endl;
	}
	catch (std::out_of_range& err) {
		cerr << "3)  Out of range occurred: " << err.what() << endl;
	}


	//throwing an exception without try/catch
	//idx = 8;
	//value = getElementOfX3(x, idx);


	string aString;
	int startPos = 99;
	cout << "\nEXAMPLE 4: USING TRY/CATCH\n";
	cout << "4)  Enter a string: ";
	getline(cin, aString);
	cout << "4)  Enter the starting point of the substring: ";
	cin >> startPos;

	try {
		cout << "4)  The substring is: " << aString.substr(startPos) << endl;
	}
	catch (out_of_range &err){
		cerr << "4)  There was an out of range error for start position : "
			<< startPos << "\n" << err.what() << endl;
	}
	
	cout << "\nEXAMPLE 5: USING TRY/CATCH\n";
	int intValue;
	try {
		cout << "5)  Enter a number: ";
		cin  >> intValue;
		cout << intValue << endl;
	}
	catch (std::ios_base::failure& f) {
		cerr << "5)  Invalid value entered\n";
		intValue = 0;
	}
	catch (...) {
		cerr << "5)  An error occurred\n";
	}
	if (cin.fail()) {
		cout << "5)  The failbit was set, but this doesn't throw an exception\n\n";
	}

	cout << "\nEXAMPLE 6: WAITING FOR A VALID VALUE FROM USER\n";
	cout << "6)  Enter a number: ";
	cin >> intValue;
	while (cin.fail()) {
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		cout << "6)  Enter a VALID number: ";
		cin >> intValue;
	}
	cout << "6)  Thank you for entering the value: " << intValue << endl;
 
 
	cout << "\nEXAMPLE 7: WAITING FOR A VALID VALUE FROM USER\n";
	cin.clear();
	cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	string inRec;
	cout << "7)  Enter a number: ";
	getline(cin,inRec);
	while (!isDigits(inRec)) {
		cout << "7)  Enter a VALID number: ";
		getline(cin, inRec);
	}
	intValue = stoi(inRec);
	cout << "7)  Thank you for entering the value: " << intValue << endl;
	
	cout << "End of program\n";
}

 