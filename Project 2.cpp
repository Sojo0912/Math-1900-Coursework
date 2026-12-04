#include <iostream>
#include <string>
int RootCount(double a,double b,double c);
std::string RootValueOne(double a, double b, double c);
std::string RootValueTwo(double a, double b, double c);
int main()
{
	double d, e, f;
	std::cout << "Enter the values of a, b, and c seperated by a single space for the quadratic standard form of ax^2 + bx + c.\n";
	std::cin >> d >> e >> f;
	std::cout << "The number of real roots is: " << RootCount(d, e, f) << "\n";
	std::cout << "The value of root 1 is: " << RootValueOne(d, e, f) << "\n";
	std::cout << "The value of root 2 is: " << RootValueTwo(d, e, f) << "\n";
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