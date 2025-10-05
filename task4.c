#include<stdio.h>

int main(){
	//question 4
	
	int n, i, table, temp;
	
	printf("Enter range you want the table for: ");
	scanf("%d",&n);
	
	for (temp=1; temp<=n; temp++){
		for (i=1; i<=10; i++){
			table = i*temp;
			printf("%d\n",table);
		}
	}

	return 0;
}
