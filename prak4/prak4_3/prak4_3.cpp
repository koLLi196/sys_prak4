#include <iostream>
#include <cmath>

int main()
{
	double alpha = 0.7;
	double y = 2 * pow(sin(3 * 3.14 - 2 * alpha), 2) + pow(cos(5 * 3.14 + 2 * alpha), 2);

	printf("Result: ");
	printf("y = %f\n", y);
	return 0;
}
