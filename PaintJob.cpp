#include <iostream>

using namespace std;

void getInputs(double& num1, double& num2, double& num3);

const double GALLONS_PER_SQ_FT = 1.0 / 110.0;
const double LABOR_HOURS_PER_SQ_FT = 8.0 / 110.0;
const double LABOR_RATE = 25.0;

double weightedPriceSum = 0;

double totalGallons;
double laborHours;// = totalSqFt * LABOR_HOURS_PER_SQ_FT;
double laborCost;// = laborHours * LABOR_RATE;
double averagePaintPrice;// = weightedPriceSum / totalSqFt;
double paintCost;// = totalGallons * averagePaintPrice;
double totalCost;// = paintCost + laborCost;


int main()
{

	double roomCount = 0.0;
	double totalSqFt = 0;
	double paintCost = 0;

	getInputs(roomCount, totalSqFt, paintCost);
	//cout << "Final room count: " << roomCount << endl << "Total square feet: " << totalSqFt << endl << "Total paint cost: " << paintCost << endl;

	return 0;
}

void getInputs(double& roomCount, double& totalSqFt, double& paintCost)
{
	cout << "Enter number of rooms" << endl;
	cin >> roomCount;


	for (int i = 1; i<= roomCount; i++)
	{
		cout << "For Room # " << i << " enter the wall area and paint price" << endl;
		double wallAreaEntry = 0;
		cin >> wallAreaEntry;
		totalSqFt += wallAreaEntry;


		double paintPriceEntry = 0;
		cin >> paintPriceEntry;
		weightedPriceSum += (wallAreaEntry * paintPriceEntry);
		averagePaintPrice = weightedPriceSum / totalSqFt;
		cout << "WEIGHTED PRICE SUM: " << weightedPriceSum << endl;

	}
	cout << "TOTAL SQ FT: " << totalSqFt << endl;

	totalGallons = ceil(totalSqFt * GALLONS_PER_SQ_FT);
	cout << "Total gallons: " << totalGallons << endl;

	paintCost = totalGallons * averagePaintPrice;
	cout << "Total paint cost: " << paintCost << endl;

}