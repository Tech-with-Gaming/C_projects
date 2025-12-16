#include <stdio.h>

int main() {

	float celsius = 0.0f;
	float fahrenheit = 0.0f;
	char choice = '\0';

	printf("-----Temperature Converter-----\n");
	printf("1.	Celsius to Fahrenheit\n");
	printf("2.	Fahrenheit to Celsius\n");
	printf("Enter your Choice [C/F]: ");
	scanf("%c", &choice);

	if (choice == 'C') {
		printf("Enter the temperature in Celsius (C): ");
		scanf("%f", &celsius);
		fahrenheit = (celsius * 9 / 5) + 32; // C to F
		printf("%.1f°C = %.1f°F\n", celsius, fahrenheit);
		printf("----------|----------\n");
	}
	else if (choice == 'F') {
		printf("Enter the temperate in Fahrenheit (F): ");
		scanf("%f", &fahrenheit);
		celsius = (fahrenheit - 32) * 5 / 9; // F to C
		printf("%.1f°F = %.1f°C\n", fahrenheit, celsius);
		printf("----------|----------\n");
	}
	else {
		printf("Invalid choice please select either C or F!\n");
		printf("----------|----------\n");
	}

	printf("-----Program Ended-----\n");

	return 0;

}
