#include<stdio.h>
int main(){
    int x;
    int count=0;
    printf("enter the number:");
    scanf("%d",&x);
    if(x<=1){
        printf("%d this is not prime number",x);
    }
    else{
        for(int i=1;i<=x;i++){
            if(x%i==0){
                count++;
            }
    }
    if(count<2){
         printf(" prime number");

    }
    else {
        printf("not prime number");
    }
}
}