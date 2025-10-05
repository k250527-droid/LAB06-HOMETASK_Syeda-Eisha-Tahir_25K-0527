#include<stdio.h>

int main(){
	//question 6
	
	int n, i, t, space;
	
	printf("Enter number: ");
	scanf("%d",&n);
	
	for (i=1; i<=n; i++){
		for (space=1; space<=n-i; space++){
			printf(" ");
		}
		for (t=1; t<=i; t++){
			printf("%d", t);
		}
		printf("\n");
	}
	
	return 0;
}
