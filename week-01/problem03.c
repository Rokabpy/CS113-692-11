#include <stdio.h>
int main()
{
    float preGrade = 1.75;
    int preCredit = 21;
    int credit = 18;
    float requiredGrade = 2.00;
    //-------------------------
    float prePoint = preCredit * preGrade;
    float getPoint = ((preCredit + credit) * requiredGrade) - prePoint;
    float getGrade = getPoint / credit;
    printf("The GPA this semester should be %.2f", getGrade);
    return 0;
}