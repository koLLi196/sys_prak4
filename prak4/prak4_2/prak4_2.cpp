

#include <iostream>

#define x 1.12 
#define y 0.87
#define z (x + 6*y) / (sin(x) + log(y))
#define b sqrt(fabs(y) * exp (-y + x)) - cos(z * z * z)

int main()
{
	printf("Result: ");
	printf("b = %f \n", b);
	return 0;
}


