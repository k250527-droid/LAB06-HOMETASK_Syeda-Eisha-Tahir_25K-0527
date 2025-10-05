#include<stdio.h>

int main(){
	//question 3
	int n, i, even = 0, odd = 0;
	
	for (i=1; i<=10; i++){
		printf("Enter number: ");
		scanf("%d",&n);
		
		if (n%2==0) {
			even++;
		}
		else {
			odd++;
		}
	}
	printf("\nEven: %d\n",even);
	printf("Odd: %d\n",odd);

	return 0;
}
