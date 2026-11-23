#include<stdio.h>
int main()
{
	int n;
	printf ("enter vaiue of N :\n");
	scanf("%d",&n);
	int a[n];
	printf("enter elements into the array:--------------\n");
	for (int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("THE ELEMENTS ARE :--------------\n");
	for (int i=0;i<n;i++){
		printf("%d\t",a[i]);
	}
	return 0;
}
