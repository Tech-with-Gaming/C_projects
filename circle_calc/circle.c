#include <stdio.h>
#include <math.h>

int main() {

	printf("-----Circle/Sphere Details Calculator-----\n");
	double radius = 0.0;
	double area = 0.0;
	double sur_area = 0.0;
	double volume = 0.0;
	const double PI = 3.145;

	printf("Enter the radius of the Circle/Sphere (in mtr): ");
	scanf("%lf", &radius);

	area = PI * pow(radius, 2);
	sur_area = 4 * PI * pow(radius, 2);
	volume = 1.333 * PI * pow(radius, 2);

	printf("The Radius is: %.2lfm²\n", radius);	
	printf("The Area is: %.2lfm²\n", area);
	printf("The Surface Area is: %.2lfm²\n", sur_area);
	printf("The Volume is: %.2lfm²\n", volume);
	printf("-----Program Ended-----\n");

	return 0;

}
