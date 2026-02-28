#include <stdio.h>

int main(){

    int grade;
    char name[20];

    printf("Student name: ");
    scanf("%s", name);
    printf("Enter grade: ");
    scanf("%d", &grade);    

    if (grade >= 90) {
        printf("\n Excellent!\n");
        } else if (grade >= 80) {
            printf("\nRemark: Very Good!\n");
        } else if (grade >= 70) {
            printf("\nRemark: Good.\n");
        } else if (grade >= 60) {
            printf("Remark: Passed\n");
        } else {
            printf("Remark: Failed\n");
}

    return 0;
}