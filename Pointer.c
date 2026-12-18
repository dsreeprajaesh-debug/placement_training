#include<stdio.h>
int main(){
    int a=10;
    int *p=&a;
    printf("%d\n",a);
    printf("%p\n",p);
    printf("%p\n",*p);
    printf("%p\n",&p);
    *p=100;
    printf("%d\n",*p);   
    printf("%d\n",a);
    int **q=&p;
    printf("%p\n",q);
    printf("%d\n",**q);
}