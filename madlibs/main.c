#include <stdio.h>
#include <string.h>

int main() {
	
	char adjective1[50] = "";
	char noun[50] = "";
	char adjective2[50] = "";
	char verb[50] = "";
	char adjective3[50] = "";


	printf("Enter an Adjective (Description): ");
	fgets(adjective1, sizeof(adjective1), stdin);
	adjective1[strlen(adjective1) - 1] = '\0';

	printf("Enter a Noun (Animal or a Person): ");
	fgets(noun, sizeof(noun), stdin);
	noun[strlen(noun) - 1] = '\0';
	
	printf("Enter an Adjective (Description): ");
	fgets(adjective2, sizeof(adjective2), stdin);
	adjective2[strlen(adjective2) - 1] = '\0';
	
	printf("Enter a Verb (Ending with -ing): ");
	fgets(verb, sizeof(verb), stdin);
	verb[strlen(verb) - 1] = '\0';
	
	printf("Enter an Adjective (Description): ");
	fgets(adjective3, sizeof(adjective3), stdin);
	adjective3[strlen(adjective3) - 1] = '\0';
	
	
	printf("	--------------------	\n");
	printf("Today I went to a %s Zoo.\n", adjective1);
	printf("In an exhibit, I saw (a) %s.\n", noun);
	printf("%s was %s and %s!\n", noun, adjective2, verb);
	printf("I was %s.\n", adjective3);	
	printf("	--------------------	\n");


	return 0;
}
