#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

//This program...

void getInputs(double& num1, double& num2, double& num3, double& num4, double& num5, double& num6);
double calcTotalGallons(double num1);
double calcPaintCost(double num1, double num2);
double calcLaborCost(double num1, double& num2);
double calcTotalCost(double num1, double num2);
void displayResults(double num1, double num2, double num3, double num4, double num5);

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
	double paintCost = 0;// = totalGallons * averagePaintPrice;
	double totalCost = 0;// = paintCost + laborCost;


	getInputs(roomCount, totalSqFt, paintCost, weightedPriceSum, averagePaintPrice, totalGallons);

	totalGallons = calcTotalGallons(totalSqFt);
	paintCost = calcPaintCost(totalGallons, averagePaintPrice);
	laborCost = calcLaborCost(totalSqFt, laborHours);
	totalCost = calcTotalCost(paintCost, laborCost);
	displayResults(totalGallons, laborHours, paintCost, laborCost, totalCost);
	return 0;
}

void getInputs(double& roomCount, double& totalSqFt, double& paintCost, double& weightedPriceSum, double& averagePaintPrice, double& totalGallons)
{
	do
	{
		cout << "Enter number of rooms of at least 1: " << endl;

		while (!(cin >> roomCount))
		{
			cout << "Invalid input. Please enter a number of 1 or greater: " << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
	} while (roomCount < 1);


	for (int i = 1; i<= roomCount; i++)
	{
		double wallAreaEntry = 0;

		do
		{
			cout << "For Room # " << i << " enter the wall area of 0 or greater: " << endl;
			
			while (!(cin >> wallAreaEntry))
			{
				cout << "Invalid input. Please enter a number of 0 or greater: " << endl;
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}

		} while (wallAreaEntry < 0);
		
		totalSqFt += wallAreaEntry;


		double paintPriceEntry = 0;

		do
		{
			cout << "For Room # " << i << " enter the paint price of $10 per gallon or greater: " << endl;
			
			while (!(cin >> paintPriceEntry))
			{
				cout << "Invalid input. Please enter a number of $1 or greater: " << endl;
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			}

		} while (paintPriceEntry < 10);

		weightedPriceSum += (wallAreaEntry * paintPriceEntry);

	}

	if (totalSqFt == 0)
	{
		averagePaintPrice = 0;
	}
	else {
		averagePaintPrice = weightedPriceSum / totalSqFt;
	}


}

double calcTotalGallons(double totalSqFt)
{
	return ceil(totalSqFt * GALLONS_PER_SQ_FT);

}

double calcPaintCost(double totalGallons, double averagePaintPrice)
{
	double paintCost;
	paintCost = totalGallons * averagePaintPrice;
	return paintCost;
}

double calcLaborCost(double totalSqFt, double& laborHours)
{
	double laborCost;
	laborHours = totalSqFt * LABOR_HOURS_PER_SQ_FT;
	laborCost = laborHours * LABOR_RATE;
	return laborCost;
}

double calcTotalCost(double paintCost, double laborCost)
{
	//double totalCost;
	//totalCost = calcPaintCost(totalGallons, averagePaintPrice) + calcLaborCost(totalSqFt, laborHours);
	return paintCost + laborCost;
}

void displayResults(double totalGallons, double laborHours, double paintCost, double laborCost, double totalCost)
{
	cout << fixed << setprecision(2) << "Total gallons: " << totalGallons << endl << "Labor hours: " << laborHours << endl;
	cout << fixed << setprecision(2) << "Paint cost: " << paintCost << endl << "Labor cost: " << laborCost << endl;
	cout << fixed << setprecision(2) << "Total cost: " << totalCost << endl;

}b