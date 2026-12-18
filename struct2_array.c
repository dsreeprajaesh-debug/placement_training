#include <stdio.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;

};
int main(){
    struct student s1[3];
    for (int i = 0; i < 3; i++) {
        printf("Enter student %d ID: ", i + 1);
        scanf("%d", &s1[i].id);
        printf("Enter student %d Name: ", i + 1);
        scanf("%s", s1[i].name);
        printf("Enter student %d CGPA: ", i + 1);
        scanf("%f", &s1[i].cgpa);
        printf("Enter student %d Grade: ", i + 1);
        scanf(" %c", &s1[i].grade); 
    }
    printf("\nStudent Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("Student %d ID: %d\n", i + 1, s1[i].id);
        printf("Student %d Name: %s\n", i + 1, s1[i].name);
        printf("Student %d CGPA: %.2f\n", i + 1, s1[i].cgpa);
        printf("Student %d Grade: %c\n", i + 1, s1[i].grade);
    }

    
}