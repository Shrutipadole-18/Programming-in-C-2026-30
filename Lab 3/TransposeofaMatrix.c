#include <stdio.h>

int main() {
int arr[5][5],n;
	int i, j;
	scanf("%d", &n);
	for(i=0;i<n;i++)
      {
			for(j=0;j<n;j++)
				{
					scanf("%d", &arr[i][j]);
				}
	  }
for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
			{
				printf("%d ",arr[j][i]);
			}
		printf("\n");
	}

	return 0;
}