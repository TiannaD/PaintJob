#include <iostream>

using namespace std;

void getInputs(double& num1, double& num2, double& num3);


int main()
{

	double roomCount, wallArea, paintPrice;
	getInputs(roomCount, wallArea, paintPrice);
	cout << "Final room count, wall area, and paint price: " << roomCount << wallArea << paintPrice << endl;

	return 0;
}

void getInputs(double& roomCount, double& wallArea, double& paintPrice)
{
	//double roomCount, wallArea, paintPrice;
	cout << "Enter number of rooms" << endl;
	cin >> roomCount;

	cout << "Enter wall area and paint price for each room" << endl << endl;
	
	for (int i = 1; i<= roomCount; i++)
	{
		cout << "Room # " << i << endl;
	}

}