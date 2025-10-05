#include<stdio.h>

int main(){
	//question 5
	
	int n, i, sum=0;
	
	printf("Enter what you want to check for perfect number: ");
	scanf("%d",&n);
	
	if (n>0){
		int temp=n;
		for (i=1; i<n; i++){
			temp=n%i;
			if (temp==0){
				sum=sum+i;
			}
		}
	}
	if (sum==n){
		printf("It IS a perfect number!");
	}
	else {
		printf("It is NOT a perfect number!");
	}

	return 0;
}
