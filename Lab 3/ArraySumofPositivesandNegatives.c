#include<stdio.h>

int main() {
	int n , num;
	int pos_sum = 0;
	int neg_sum = 0;
	scanf("%d", &n);
	for(int i=0; i<n; i++) {
		scanf("%d", &num);
		if(num>0) {
			pos_sum += num;
		} else if (num < 0) {
			neg_sum += num;
		}
	}
	printf("%d\n", pos_sum);
	printf("%d\n", neg_sum);

	return 0 ;
}