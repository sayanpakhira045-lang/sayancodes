//wap to perform linear search
#include <stdio.h>
int main(){
	int n,i,a,flag=0,arr[50];
	printf("enter the size of array:");

scanf("%d",&n);
printf("enter the elements :\n");
for(i=0;i<n;i++){
scanf("%d",&arr[i]);
}
printf("enter the number to be searched ");
scanf("%d",&a);
for(i=0;i<n;i++){
if(arr[i]==a){
flag=1;
}
}
if(flag==1){
printf("/n yes the number is present");
}
else{
printf("\n no number is not present");
}
return 0;
}
