#include <stdio.h>
#include <math.h>

int main() {
    
    float amount = 0.00;
    float principal = 0.00;
    float rate = 0.00;
    int n = 0;
    int t = 0;
    
    printf("-----Compound Interest Calculator-----\n");
    
    printf("Enter the Principal Amount (P): $");
    scanf("%f", &principal);
    
    printf("Enter the Interest Rate %% (r): ");
    scanf("%f", &rate);
    rate = rate/100;
    
    printf("Enter the no. of the times that interest is compounded per year (n): ");
    scanf("%i", &n);
    
    printf("Enter the total Time for the money to be invested (t): ");
    scanf("%i", &t);
    
    amount = principal * pow((1 + (rate/n)), n*t);
    printf("The total Amount is: $%.2f after %i years!\n", amount, t);
    
    printf("-----Program Ended-----\n");
    
    return 0;
}
