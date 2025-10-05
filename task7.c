#include<stdio.h>

int main(){
	//question 7
	
	int n;
	
	printf("Enter number of rows of fibonacci series: ");
	scanf("%d",&n);
	int i, j, a=1, b=1, next, num=1;
	for (i=1; i<=n; i++){
		if (i==1){
			next=1;
		}
		else if (i==2){
			next=1;
		}
		else {
			next=a+b;
			a=b;
			b=next;
		}
		for (j=1;j<=next; j++){
			printf("%d ", num);
			num++;
		}
		printf("\n");
	}
	
	return 0;
}
