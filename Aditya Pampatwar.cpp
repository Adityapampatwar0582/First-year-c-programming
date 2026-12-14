#include<stdio.h>
int fact(int n){
	int factorial=1;
	for(int i=1;i<=n;i++){
		factorial=factorial*i;
	}
	return factorial;
}
int main()
{
	int a;
	printf("Enter a number to factorize:");
	scanf("%d",&a);
	printf("%d",fact(a));
	return 0;
}
	

