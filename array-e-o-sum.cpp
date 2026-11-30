//w.c.p to sum of even index and odd index separetly
#include<stdio.h>
 int main(){
 	int n,i;
 	printf("enter the size of array: ");
 	scanf("%d",&n);
 	int a[n];
 	int e_sum=0,o_sum=0;
 	printf("enter the array element");
 	for(i=0;i<n;i++){
 	scanf("%d",&a[i]);
	}
 	for(i=0;i<n;i++)
 {
 	if(i%2==0){
 		 e_sum+=a[i];}
 		 else{
 		 	o_sum+=a[i];
		  }
	 }
	 printf("\n even sum=%d",e_sum);
	 printf("\n odd sum=%d",o_sum);
	 return 0;
 }
