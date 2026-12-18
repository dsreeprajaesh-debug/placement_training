#include<stdio.h>
#include<string.h>
int main()
{
    //basic string operation
    char name1[10]="sree";
    char name2[]={'s','r','e','e'};
    char name3[10];
    scanf("%s",&name3);
    getch();
    printf("%s\n",name1);
    printf("%s\n",name3);
    //user input
    char greet[10];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string functions
    char a[]="hello world";
    printf("%s\n",strlen(a));
    char b[10];
    strcpy(b,a);
    printf("%s\n",b);
    strcat(a,b);
    printf("%s\n",a);
    printf("%s\n",strcmp(a,b));
    printf("%s\n",strrev(a));