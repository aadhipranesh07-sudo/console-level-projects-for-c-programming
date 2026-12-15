 #include<stdio.h>
 int main(){
     int even=0,odd=0;
     int arr[10]={2,5,8,12,15,1,2,3,4,8};

     for(int i=0;i<=9;i++){
     if(arr[i]%2==0)
    even++;
    else
    odd++;
     }
     printf("even number:%d\n",even);
          printf("odd number:%d\n",odd);
 }