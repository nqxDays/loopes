

#include <iostream>
using namespace std;

int main()
{

	int rows, cols;
	char symbol;

	cout << "Enter height rectangle: " << endl;
	cin >> rows;
	cout << "Enter weight rectangle: " << endl;
	cin >> cols;
	cout << "Enter symbol: " << endl;
	cin >> symbol;
		
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << symbol;
		}
		cout << endl;
	}
}

