#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int isEffectivelyInteger(double num) {
    return fabs(num - round(num)) < 1e-9;
}

void printNumber(double num) {
    if (isEffectivelyInteger(num)) {
        printf("%.0lf", num);
    } else {
        printf("%.2lf", num);
    }
}

int main() {
    char operator;
    double num1, num2, result;
    
    printf("=== Smart Calculator ===\n");
    printf("Available operations: +, -, *, /, %% (modulus)\n");
    printf("Enter 'q' to quit\n\n");
    
    while(1) {
        printf("Enter first number: ");
        if(scanf("%lf", &num1) != 1) {
            printf("Invalid input! Please enter a valid number.\n");
            // Clear input buffer
            while(getchar() != '\n');
            continue;
        }
        
        printf("Enter operator (+, -, *, /, %%, q to quit): ");
        scanf(" %c", &operator);
        
        if(operator == 'q' || operator == 'Q') {
            printf("Calculator band ho raha hai. Dhanyawad!\n");
            break;
        }
        
        printf("Enter second number: ");
        if(scanf("%lf", &num2) != 1) {
            printf("Invalid input! Please enter a valid number.\n");
            while(getchar() != '\n');
            continue;
        }
        
        switch(operator) {
            case '+':
                result = num1 + num2;
                printNumber(num1);
                printf(" + ");
                printNumber(num2);
                printf(" = ");
                printNumber(result);
                printf("\n");
                break;
                
            case '-':
                result = num1 - num2;
                printNumber(num1);
                printf(" - ");
                printNumber(num2);
                printf(" = ");
                printNumber(result);
                printf("\n");
                break;
                
            case '*':
                result = num1 * num2;
                printNumber(num1);
                printf(" * ");
                printNumber(num2);
                printf(" = ");
                printNumber(result);
                printf("\n");
                break;
                
            case '/':
                if(num2 != 0) {
                    result = num1 / num2;
                    printNumber(num1);
                    printf(" / ");
                    printNumber(num2);
                    printf(" = ");
                    printNumber(result);
                    printf("\n");
                } else {
                    printf("Error: Division by zero is not allowed!\n");
                }
                break;
                
            case '%':
                if((int)num2 != 0) {
                    result = (int)num1 % (int)num2;
                    printf("%d %% %d = %.0lf\n", (int)num1, (int)num2, result);
                } else {
                    printf("Error: Modulus by zero is not allowed!\n");
                }
                break;
                
            default:
                printf("Error: Invalid operator! Please use +, -, *, /, or %%\n");
                break;
        }
        
        printf("\n");
    }
    
    return 0;
}