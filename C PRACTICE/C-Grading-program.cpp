#include <stdio.h>
#include <math.h>
int main()
{
	char name[20];
	int bcs106, bcs104, sta102, com142, i;
	float average_mark;
	for(i =0; i<=3; i++)
	{
	printf(" Enter name \n");
	scanf("%s", name);
	printf("enter bcs106mark:\n");
	scanf("%d,", &bcs106);
	printf("enter bcs104 mark:\n");
	scanf("%d", &bcs104);
	printf("enter sta102 mark:\n");
	scanf("%d", &sta102);
	printf("enter com142 mark:\n");
	scanf("%d", &com142);
	
	average_mark = (bcs106 + bcs104 + sta102 + com142)/4;
	if(average_mark >=40)
	{
		printf("you have passed!\n");
	}
	else
	{
		printf("you have failed!\n");
	}
	if(average_mark >=70 && average_mark <=100)
	{
		printf("GRADE = A\n");
	}
	else if (average_mark >=60 && average_mark <=69)
	{
		printf("GRADE = B\n");
	}
    else if (average_mark >=50 && average_mark <=59)
    {
	printf("GRADE = C\n");
	}	
	else if (average_mark >=40 && average_mark <=49)
	{
		printf("GRADE = D\n");
	}
	else {
		printf("invalid mark\n");
	}
	}
	return 0;
}
