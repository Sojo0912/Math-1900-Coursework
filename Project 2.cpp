#include <iostream>
int rootcount(double a,double b,double c);
int main()
{
	double d, e, f;
	std::cout << "Enter the values of a, b, and c seperated by a single space for the quadratic standard form of ax^2 + bx + c.\n";
	std::cin >> d >> e >> f;
	std::cout << "The number of roots is: " << rootcount(e,d,f) << "\n";
	return 0;
}
int rootcount(double a, double b, double c)
{
	return a + b + c;
}