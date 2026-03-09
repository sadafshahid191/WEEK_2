#include <stdio.h>
#include <stdlib.h>


struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student *s;
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

   
    s = (struct Student *)malloc(n * sizeof(struct Student));

    
    if (s == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    
    for (int i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    
    printf("\n--- Student Information ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", s[i].rollNo);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }

    
    free(s);

    return 0;
}
