#include<stdio.h>
int totl(int arr[] ,int size);
int main(){
int size = 5;
int arr[] = {1,3,7,2,1};
int x = totl(arr ,size);
printf("the sum of the array is %d \n",x);
}
int totl(int arr[] , int size){
     int sum = 0;
     int i;
     for(i=0 ; i<size ;i++){
        sum += arr[i];
}
return sum;
}