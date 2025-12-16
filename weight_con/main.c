#include <stdio.h>

int main() {
	
	printf("-----Weight To Pound Converter-----\n");
	
	float kilograms = 0.00;
	float pounds = 0.00;
	int choice = 0;

	printf("1.	Kilograms to Pounds\n");
	printf("2.	Pounds to Kilograms\n");

	printf("Enter your Choice(1 or 2): ");
	scanf("%d", &choice);
	
	if (choice == 1) {
		// Kilograms to Pounds
		printf("----------|----------\n");
		printf("Enter the Kilograms: ");
		scanf("%f", &kilograms);
		pounds = kilograms * 2.205;
		printf("%.2f Kilograms = %.2f Pounds\n", kilograms, pounds);
	}
	else if (choice == 2) {
		// Pounds to Kilograms
		printf("----------|----------\n");
		printf("Enter the Pounds: ");
		scanf("%f", &pounds);
		kilograms = (pounds / 2.205);
		printf("%.2f Pounds = %.2f Kilograms\n", pounds, kilograms);
	}

	printf("-----Program Finished-----\n");

	return 0;
}
