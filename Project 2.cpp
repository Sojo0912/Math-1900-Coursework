#include <iostream>
#include <string>
#include <cmath>
int RootCount(double a,double b,double c);
std::string RootValueOne(double a, double b, double c);
std::string RootValueTwo(double a, double b, double c);
int count = 0;
const int ROWS = 3;
const int COLS = 3;
double equations[ROWS][COLS];
int main()
{
	while (count < 3)
	{
		std::cout << "Enter the values of a, b, and c seperated by a single space for the quadratic standard form of ax^2 + bx + c.\n";
		std::cin >> equations[count][0] >> equations[count][1] >> equations[count][2];
		count++;
	}
	count = 0;
	while (count < 3)
	{
		std::cout << "The number of real roots is: " << RootCount(equations[count][0],equations[count][1],equations[count][2]) << "\n";
		std::cout << "The value of root 1 is: " << RootValueOne(equations[count][0], equations[count][1], equations[count][2]) << "\n";
		std::cout << "The value of root 2 is: " << RootValueTwo(equations[count][0], equations[count][1], equations[count][2]) << "\n";
		count++;
	}
	return 0;
}
int RootCount(double a, double b, double c)
{
	double g = (b * b) - (4 * a * c);
	int h;
	if (g > 0)
	{
		h = 2;
	}
	else if (g == 0)
	{
		h = 1;
	}
	else
	{
		h = 0;
	}
	return h;
}
std::string RootValueOne(double h, double i, double j)
{
	double k = (i * i) - (4 * h * j);
	double l;
	std::string m;
	if (k >= 0)
	{
		l = (-i + sqrt(k)) / (2 * h);
		m = std::to_string(l);
	}
	else
	{
		m = "Imaginary";
	}
	return m;
}
std::string RootValueTwo(double h, double i, double j)
{
	double k = (i * i) - (4 * h * j);
	double l;
	std::string m;
	if (k >= 0)
	{
		l = (-i - sqrt(k)) / (2 * h);
		m = std::to_string(l);
	}
	else
	{
		m = "Imaginary";
	}
	return m;
}