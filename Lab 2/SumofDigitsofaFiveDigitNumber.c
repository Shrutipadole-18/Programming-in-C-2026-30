#include<stdio.h>
int main() {
	long long n ;
	if (scanf("%lld",&n)!=1) {
		printf("Invalid input\n");
		return 0;
	}
	if (n>= 10000 && n<= 99999) {
	int sum = 0 ;
		long long temp = n ;
		while (temp>0) {
			sum += temp % 10 ;
			temp /= 10;
		}
		printf("%d\n" , sum);
	}
	else
	{
		printf("Invalid input\n");
	}
		return 0;
	}