#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------

    double preScore = preGrade * preCredit;
    double requiredScore = requiredGrade * (preCredit + credit);
    double wantedScore = requiredScore - preScore;
    float wantedGrade = wantedScore / credit;
    printf("The GPA this semester should be %.2f",wantedGrade);


  
  return 0;
}
