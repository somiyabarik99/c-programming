 /*wap to take a input as an array and display input on the screen*/
 #include <stdio.h>
 int main(){
 	int i,n;
 	printf("enter the size of array");
 	scanf("%d",&n);
 	int arr[n];
 	for(i=0;i<n;i++){
 		scanf("%d",&arr[i]);
 	}
 	printf("\n iput elements are.... \n");
 	for(i=0;i<n;i++){
 		printf("%d \n",arr[i]);	
	 }
	 }
