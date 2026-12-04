#include <iostream>
int rootcount(double a,double b,double c);
int main()
{
	double d, e, f;
	std::cout << "Enter the values of a, b, and c seperated by a single space for the quadratic standard form of ax^2 + bx + c.\n";
	std::cin >> d >> e >> f;
	std::cout << "The number of real roots is: " << rootcount(e,d,f) << "\n";
	return 0;
}
int rootcount(double a, double b, double c)
{
	double g = (b * b) - (4 * a * c);
	int h;
	if (g > 0)
	{
		h = 2;
	}
	if (g == 0)
	{
		h = 1;
	}
	else
	{
		h = 0;
	}
	return h;
}