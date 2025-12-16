#include <stdio.h>
#include <string.h>

int main() {

	char name[50] = "";
	float price = 0.0f;
	int quantity = 0;
	char currency = '$';
	float total = 0.0f;

	printf("Enter the Item Name: ");
	fgets(name, sizeof(name), stdin);
	name[strlen(name) - 1] = '\0';

	printf("Enter the Price of a single item: %c", currency);
	scanf("%f", &price);

	printf("Enter the Quantity of the item: ");
	scanf("%i", &quantity);
	
	total = quantity*price;
	
	printf("			--------------------			\n");
	printf("The item is: %s\n", name);
	printf("The Price for a single %s is: %c%.2f\n", name, currency, price);
	printf("You have bought %i x %s(s) worth: %c%.2f\n", quantity, name, currency, total); 
	printf("			--------------------			\n");

	return 0;

}
