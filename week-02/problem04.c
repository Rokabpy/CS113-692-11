#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char get_salary[102];
    float salary, tax;
    fgets(get_salary, 102, stdin);
    salary = atof(get_salary);
    
    if (salary > 300000.0){
        tax = 300000.0 * 0.05;
        salary = salary - 300000.0;
        tax = tax + salary * 0.10;
        printf("%.2f", tax);
    } else if (salary >= 0 && salary <= 300000.0){
        tax = salary * 0.05;
        printf("%.2f", tax);
    } else { // The salary is negative number.
        printf("Error: Salary must be greater or equal to 0");
    }

    return 0;
}