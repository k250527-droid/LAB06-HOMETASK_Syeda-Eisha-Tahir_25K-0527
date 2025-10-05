#include<stdio.h>

int main(){
	//question 2
	
	int n, rem, i, sum=0;
	
	printf("Enter number: ");
	scanf("%d",&n);
	
	while (n>0){
		rem=n%10;
		sum=sum+rem;
		n=n/10;
	}
	printf("Sum is: %d",sum);
	
	return 0;
}
