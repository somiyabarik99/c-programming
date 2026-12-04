//linear search
#include<stdio.h>
int main(){
	int i,n,flag=0,a;
	printf("enter the size of array: ");
	scanf("%d",&n);
    int arr[n];
	printf("enter the array elements");
	for(i=0;i<n;i++){
		scanf("%d",&arr);
		}
printf("enter the number to be searched\n");
scanf("%d",&a);
for(i=0;i<n;i++){
	if(arr[i]=a){
		flag=1;
	}
}
if(flag==1){
	printf("\n yes the number is present");
}
else{
	printf("no the number is not present");
}
return 0;
	}
