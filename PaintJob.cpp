#include <iostream>
#include <iomanip>

using namespace std;

void getInputs(double& num1, double& num2, double& num3, double& num4, double& num5);
double calcTotalGallons(double& num1);
double calcPaintCost(double num1, double num2);
double calcLaborCost(double& num1, double& num2);
void calcTotalCost();
void displayResults();

const double GALLONS_PER_SQ_FT = 1.0 / 110.0;
const double LABOR_HOURS_PER_SQ_FT = 8.0 / 110.0;
const double LABOR_RATE = 25.0;


int main()
{

	double roomCount = 0.0;
	double totalSqFt = 0;

	double weightedPriceSum = 0;
	double averagePaintPrice = 0;// = weightedPriceSum / totalSqFt;

	double laborHours = 0;// = totalSqFt * LABOR_HOURS_PER_SQ_FT;
	double laborCost = 0;// = laborHours * LABOR_RATE;
	double paintCost;// = totalGallons * averagePaintPrice;
	double totalCost;// = paintCost + laborCost;


	getInputs(roomCount, totalSqFt, paintCost, weightedPriceSum, averagePaintPrice);
	cout << fixed << setprecision(2) << "Total gallons: " << calcTotalGallons(totalSqFt) << endl << "Total paint cost: " << calcPaintCost(calcTotalGallons(totalSqFt), averagePaintPrice) << endl;
	
	cout << fixed << setprecision(2) << "Labor cost: " << calcLaborCost(totalSqFt,laborHours) << endl << "Labor hours: " << laborHours << endl;
	return 0;
}

void getInputs(double& roomCount, double& totalSqFt, double& paintCost, double& weightedPriceSum, double& averagePaintPrice)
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

	}

}

double calcTotalGallons(double& totalSqFt)
{
	double totalGallons;//ceil(totalSqFt * GALLONS_PER_SQ_FT);

	totalGallons = ceil(totalSqFt * GALLONS_PER_SQ_FT);
	//cout << "Total gallons: " << totalGallons << endl;
	return totalGallons;

}

double calcPaintCost(double totalGallons, double averagePaintPrice)
{
	double paintCost;
	paintCost = totalGallons * averagePaintPrice;
	cout << "Total paint cost: " << paintCost << endl;
	return paintCost;
}

double calcLaborCost(double& totalSqFt, double& laborHours)
{
	double laborCost;
	laborHours = totalSqFt * LABOR_HOURS_PER_SQ_FT;
	laborCost = laborHours * LABOR_RATE;
	return laborCost;
}

void calcTotalCost()
{

}

void displayResults()
{

}