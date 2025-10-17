//SUM OF NATURAL NUMBERS
#include <stdio.h>
int main()
{
int n,sum,i;
for(int count =0; count <=3; count ++){
	sum=1;
	//prompt user for input
printf("Enter a positive integer:");
scanf("%d",&n);

//validate input(ensure its positive)

if(n<=0){
	printf("Please enter a positive integer.\n");
	continue;
}
for(i=2; i<=n; i++){
	sum+=i;
}

//result
printf("Sum of first %d natural numbers is: %d\n",n,sum);
}
return 0;
}
