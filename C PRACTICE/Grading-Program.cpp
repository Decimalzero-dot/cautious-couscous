//Transcript
#include <stdio.h>
#include <math.h>
int main()
{
	char name[20];
 	int bcs106, bcs104, sta102, com142,i;
	float average;
	
	for(i=0;i<=3;i++){
	
	printf("Enter Name \n");
	scanf("%s", &name);
	printf("bcs 106 mark\n");
	scanf("%d", &bcs106);
	printf("bcs 104 mark\n");
	scanf("%d", &bcs104);
	printf("sta 102 mark\n");
	scanf("%d", &sta102);
	printf("com 142 mark\n");
	scanf("%d", &com142);
	average=(bcs106 + bcs104 + sta102 + com142)/4;
	
	if(average >=40){
		printf("You passed\n");
	}
	else{
		printf("you have failed\n");
	}
	if(average >=70){
		printf("Your grade is A\n");
	}
	else if(average <=69){
		printf("Your grade is B\n");
	}
	else if(average <=59){
		printf("Your grade is C\n");
	}
	else if(average <=49){
		printf("your grade is D\n");
	}
	else if(average >40){
		printf("You have faild\n");
	}
	else{
		printf("Invalid mark\n");
	}
}
	return 0;

}

