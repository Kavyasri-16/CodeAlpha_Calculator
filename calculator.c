#include <stdio.h>

int main() {
    int n1, n2;
    char oper;
    printf("BASIC CALCULATOR \n");
    printf("Enter first number:");
    scanf("%d",&n1);
    printf("Enter second number:");
    scanf("%d",&n2);
    printf("Enter the operator:");
    scanf(" %c",&oper);
    switch (oper){
        case '+':
                      printf("Result: %d \n", n1+n2);
                      break;
        case '-' :
                      printf("Result: %d \n", n1-n2);
                      break;
        case '*' :  
                      printf("Result: %d \n", n1*n2);
                      break;
        case '/' :
                      if (n2!=0){
                          printf("Result: %d \n " , n1/n2);
                      }
                      else
                          printf("Division by zero is not allowed\n");
                      break;
        default:
                   printf("\nInvalid operator please use +,-,*,/");
    }
    printf("Thankyou for using\n");

    return 0;
}
