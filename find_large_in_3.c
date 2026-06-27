#include<stdio.h>

int main(){

    int a,b,c;
    printf("enter the number a: ");
    scanf("%d",&a);
    printf("enter the number b: ");
    scanf("%d",&b);
    printf("enter the number c: ");
    scanf("%d",&c);
    printf("the value of enter number: a=%d,b=%d,c=%d\n",a,b,c);

    if(a>b&&a>c){
        printf("a is gretor then b and c %d\n",a);

    }
    else if(b>a&&b>c){
        printf("a is gretor then a and c %d\n",b);


    }
    else {
        printf("c is gretor %d\n",c);
    }
}
