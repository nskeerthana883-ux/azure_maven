#include<stdio.h>
intispassed(intm1,intm2,intm3)
{
 if(m1>=40&&m2>=40&&m3>=40)
return 1;
else return 0;
}
void main()
{
int subject1,subjet2,subject3;
float average;
printf("Enter marks of subject1:");
scanf("%d",&subject1);
printf("Enter marks of subject2:");
scanf("%d",&subject2);
printf("Enter marks of subject3:");
scanf("%d",&subject3);
average=(subject1+subject2+subject3)/3.0;
printf=("Average marks:%.2f\n",average);
if(passed(subject1,subject2,subject3));
printf("Result:PASS\n");
else
printf("Result:FAIL\n");
}

