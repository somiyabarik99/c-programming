/*w.c.p to perform selection sort*/
#include<stdio.h>
int main(){
	int i,j,n,min,temp;
	printf("enter the size of the array: ");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements: ");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++){
		min=i;
		for(j=i+1;j<n;j++){
			if(a[j]<a[min]){
				min=j;
			}
		}
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	printf("array after performing sorting:\n");
	for(i=0;i<n;i++){
		printf("%d\t",a[i]);
	}
	
}
