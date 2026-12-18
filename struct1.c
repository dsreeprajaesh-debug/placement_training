#include <stdio.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;

};
int main(){
    struct student student1={101,"RDJ",3.5,'A'};
    printf("Student ID: %d\n", student1.id);
    printf("Student Name: %s\n", student1.name);
    printf("Student CGPA: %.2f\n", student1.cgpa);
    printf("Student Grade: %c\n", student1.grade);
    return 0;
}