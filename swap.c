#include<stdio.h>
int main(){
    int x=20;
    int y=50;
    printf("without swap value : x: %d, y: %d\n",x,y);
    x=x+y;
    y=x-y;
    x=x-y;

    printf("swap the value x:%d,and y: %d",x,y);
}