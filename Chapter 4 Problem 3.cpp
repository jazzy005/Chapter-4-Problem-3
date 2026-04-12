/*Chapter 4 Problem 3 Geometry Calculator
Jasmine Beale
4/8/26
Requirements:
1. Display a menu with the following options:
   - Calculate the Area of a Circle
   - Calculate the Area of a Rectangle
   - Calculate the Area of a Triangle
   - Quit
2. Ask the user to enter their choice (1-4).
3. Validate input:
   - Display an error message if the user enters a number outside the range of 1 through 4.
4. If the user selects 1:
   - Ask for the radius of the circle.
   - Do not accept negative values.
   - Calculate the area using the formula: area = 3.14159 * r^2.
5. If the user selects 2:
   - Ask for the length and width of the rectangle.
   - Do not accept negative values.
   - Calculate the area using the formula: area = length * width.
6. If the user selects 3:
   - Ask for the base and height of the triangle.
   - Do not accept negative values.
   - Calculate the area using the formula: area = base * height * 0.5.
7. If the user selects 4:
   - End the program.
8. Display the calculated area when applicable.
*/
#include <iostream>
#include <iomanip>

using namespace std;
int main()

{
	int choice;
	double radius, length, width, base, height, area;
	const double PI = 3.14159;
	// The display menu and ask for choice
	cout << "Welcome to my Geometry Calculator. I am here to help! <3" << endl;
	cout << "Press Enter to continue." << endl;
	cin.ignore();
	cout << "Pick one that best fits your needs.<3" << endl;
	cout << "1. Calculate the Area of a Circle" << endl;
	cout << "2. Calculate the Area of a Rectangle" << endl;
	cout << "3. Calculate the Area of a Triangle" << endl;
	cout << "4. Quit" << endl;
	cin >> choice;
	// input choices
	if (choice < 1 or choice>4) {
		cout << "Oh no that was worrg. Please enter a number between 1 and 4." << endl;
	}
	else if (choice == 4) {
		cout << "Program is now closing see you again soon:)" << endl;
	}
	// Calculations
	else {
		switch (choice) {
		case 1: // Circle
			cout << "Please enter the radius of the Circle: ";
			cin >> radius;
			if (radius < 0) {
				cout << "Oh no that was wrong. Negative values are not accpted.";
			}else {
				area = PI * radius * radius;
				cout << "The area of the circle is: " << area << endl;
			}
			break;

		case 2:// Rectangle
			cout << "Please enter the length of the rectangle: ";
			cin >> length;
			cout << "Please enter the width of the rectangle: ";
			cin >> width;
			if (length < 0 or width < 0) {
				cout << "Oh no that was wrong.Negative values are not accpted.";
			}else {
				area = length * width;
				cout << " The are of the rectangle is: " << area << endl;
			}
			break;

		case 3: // Triangle
			cout << "Please enter the base of the triangle: ";
			cin >> base;
			cout << "Please enter the height of the triangle: ";
			cin >> height;
			if (base < 0 or height < 0) {
				cout<< "Oh no that was wrong.Negative values are not accpted.";
			}
			else {
				area = base * height * 0.5;
				cout << "The area of the triangle is: " << area << endl;
			}break;
		}

	}
	return 0;
}

