
#include <iostream>
using namespace std;

#define y 2.0
#define m sqrt(y * y * y)
#define numerator sqrt((3*m + 2 )*(3*m + 2) - 24*m )
#define denominator (3*sqrt(m) - 2/sqrt(m))
#define z numerator / denominator


int main()
{
	printf("Result: ");
	printf("z = %f\n ", z);
	return 0;
}

