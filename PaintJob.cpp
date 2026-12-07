#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

//This program...

void getInputs(double& num1, double& num2, double& num3, double& num4, double& num5, double& num6);
double calcTotalGallons(double& num1, double& num2);
double calcPaintCost(double num1, double num2);
double calcLaborCost(double& num1, double& num2);
double calcTotalCost(double num1, double& num2, double& num3, double& num4);
void displayResults(double& num1, double& num2, double& num3, double& num4, double& num5);

const double GALLONS_PER_SQ_FT = 1.0 / 110.0;
const double LABOR_HOURS_PER_SQ_FT = 8.0 / 110.0;
const double LABOR_RATE = 25.0;


int main()
{

	double roomCount = 0.0;
	double totalSqFt = 0;

	double weightedPriceSum = 0;
	double averagePaintPrice = 0;// = weightedPriceSum / totalSqFt;

	double totalGallons = 0;

	double laborHours = 0;// = totalSqFt * LABOR_HOURS_PER_SQ_FT;
	double laborCost = 0;// = laborHours * LABOR_RATE;
	double paintCost;// = totalGallons * averagePaintPrice;
	double totalCost;// = paintCost + laborCost;


	getInputs(roomCount, totalSqFt, paintCost, weightedPriceSum, averagePaintPrice, totalGallons);

	calcTotalGallons(totalSqFt, totalGallons);
	paintCost = calcPaintCost(calcTotalGallons(totalSqFt, totalGallons), averagePaintPrice);
	laborCost = calcLaborCost(totalSqFt, laborHours);
	totalCost = calcTotalCost(calcTotalGallons(totalSqFt, totalGallons), averagePaintPrice, totalSqFt, laborHours);
	displayResults(totalGallons, laborHours, paintCost, laborCost, totalCost);
	return 0;
}

void getInputs(double& roomCount, double& totalSqFt, double& paintCost, double& weightedPriceSum, double& averagePaintPrice, double& totalGallons)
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

double calcTotalGallons(double& totalSqFt, double& totalGallons)
{
	totalGallons = ceil(totalSqFt * GALLONS_PER_SQ_FT);
	return totalGallons;

}

double calcPaintCost(double totalGallons, double averagePaintPrice)
{
	double paintCost;
	paintCost = totalGallons * averagePaintPrice;
	return paintCost;
}

double calcLaborCost(double& totalSqFt, double& laborHours)
{
	double laborCost;
	laborHours = totalSqFt * LABOR_HOURS_PER_SQ_FT;
	laborCost = laborHours * LABOR_RATE;
	return laborCost;
}

double calcTotalCost(double totalGallons, double& averagePaintPrice, double& totalSqFt, double& laborHours)
{
	double totalCost;
	totalCost = calcPaintCost(totalGallons, averagePaintPrice) + calcLaborCost(totalSqFt, laborHours);
	return totalCost;
}

void displayResults(double& totalGallons, double& laborHours, double& paintCost, double& laborCost, double& totalCost)
{
	cout << fixed << setprecision(2) << "Total gallons: " << totalGallons << endl << "Labor hours: " << laborHours << endl;
	cout << fixed << setprecision(2) << "Paint cost: " << paintCost << endl << "Labor cost: " << laborCost << endl;
	cout << fixed << setprecision(2) << "Total cost: " << totalCost << endl;

}