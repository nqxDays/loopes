#include <iostream>
using namespace std;

int main()
{

	int rows, cols;
	char symbol;
	int color;

	cout << "Enter height rectangle: " << endl;
	cin >> rows;
	cout << "Enter weight rectangle: " << endl;
	cin >> cols;
	cout << "Enter symbol: " << endl;
	cin >> symbol;
	cout << "Enter color(1 - red, 2 - green, 3 - yellow, 4 - blue, 5 - purple, 6 - aqua, 7 - white): " << endl;
	cin >> color;

	string colors[] = {
		"\033[0m",
		"\033[31m",
		"\033[32m",
		"\033[33m",
		"\033[34m",
		"\033[35m",
		"\033[36m",
		"\033[37m",
	};

	cout << colors[color];

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << symbol;
		}
		cout << endl;
	}
}

