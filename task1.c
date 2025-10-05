#include<stdio.h>

int main(){
	//question 1
	
	int n, last, first;
	
	printf("Enter number: ");
	scanf("%d",&n);
	
	last = n%10;
	first = n;
	while (first>10) {
		first = first/10;
	}
	if (first==last){
		printf("It is a palindrome!\n");
	}
	else {
		printf("It is NOT a palindrome!\n");
	}
	
	return 0;
}
