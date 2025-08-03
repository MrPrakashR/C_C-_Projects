#include <stdio.h>
#include <math.h>

double divide(double,double);
double modules(int,int);
void print_menu();

int main() {
    int choice;
    double first,second,result;

    while (1)
    {
        print_menu();
        scanf("%d",&choice);
        if (choice == 7) {
            break;
        }
        if (choice < 1 || choice > 7) {
            fprintf(stderr,"Invalid Menu choice");
            continue;
        }

        printf("\n Please enter first number: ");
        scanf("%lf",&first);

        printf("Now, Please enter second number: ");
        scanf("%lf",&second);

        switch (choice)
        {
        case 1: // Addition
            result = first + second;
            break;
        case 2: // Subtract
            result = first - second;
            break;
        case 3: // Multiply
            result = first * second;
            break;
        case 4: // Divide
            result = divide(first,second);
            break;
        case 5: // Module
            result = modules(first,second);
            break; 
        case 6: // Power
            result = pow(first,second);
            break;
        }

        if (!isnan(result)) {
         printf("\n Result of operation is: %.2f",result);
        }
    }

    return 0;
}

double divide(double a,double b) {
    if (b == 0) 
    {
        fprintf(stderr,"Invalid argument to divide");
        return NAN;
    } else {
        return a/b;
    }
}

double modules(int a,int b) { 
  if (b == 0) 
    {
        fprintf(stderr,"Invalid argument to modules");
        return NAN;
    } else {
        return a%b;
    }
}

void print_menu() {
    printf("\n\n-------------------------------");
    printf("\n Welcome to Simple Calculator:\n");
    printf("\n Choose One of below Options:\n");
    printf("\n1. Addition:");
    printf("\n2. Subtract:");
    printf("\n3. Multiply:");
    printf("\n4. Divide:");
    printf("\n5. Module:");
    printf("\n6. Power:");
    printf("\n7. Exit:");

    printf("\n Now Enter Your Choice: ");
}