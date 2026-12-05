//binary search
#include <stdio.h>
int main(){
	int min,i,j,n,temp,s,flag=0,p;
	int st,e;
	printf("enter the size of array:");
	scanf("%d",&n);
		int arr[n];
	printf("\n enter the array elements \n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);}
	printf("enter the number to be searched :");
	scanf("%d",&s);
	for(i=0;i<(n-1);i++){
		min=i;
		for(j=(i+1);j<n;j++){
			if(arr[j]<arr[min])
			min=j;
		}
		temp=arr[min];
		arr[min]=arr[i];
		arr[i]=temp;
	}
	printf("\n sorted array : \n");
	for(i=0;i<n;i++){
	printf("%d ,",arr[i]);}
st=0;
e=(n-1);
int mid;
while(st<=e){
	mid=(st+e)/2;
	if(arr[mid]==s){
		flag=1;
		p=(mid+1);
		break;}
	else if(arr[mid]>s){
	e=mid-1;}
	else{
	st=mid+1;}
}
if(flag==1){
	printf("\n the number searched is present at postion: %d",p);}
else
     printf("\n the number searchedn is not present");
}
