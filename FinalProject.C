
#include <stdio.h>

struct StudentScore
{
    int id;
    char name[50];
    int marks[4];
    float average;
};

int main()
{
    struct StudentScore s[100];
    char subjectNames[4][30];

    int n, i, j;
    float maxAverage;
    int maxMarks;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input subject names
    printf("\nEnter 4 subject names:\n");

    for(i = 0; i < 4; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf(" %[^\n]", subjectNames[i]);
    }

    // Input student details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &s[i].id);

        printf("Enter Name: ");
        scanf(" %[^\n]", s[i].name);

        int sum = 0;

        for(j = 0; j < 4; j++)
        {
            printf("Enter marks in %s: ",
                   subjectNames[j]);

            scanf("%d", &s[i].marks[j]);

            sum += s[i].marks[j];
        }

        s[i].average = sum / 4.0;
    }

    // Display student averages
    printf("\n--- Student Averages ---\n");

    for(i = 0; i < n; i++)
    {
        printf("%s : %.2f\n",
               s[i].name, s[i].average);
    }

    // Find maximum average
    maxAverage = s[0].average;

    for(i = 1; i < n; i++)
    {
        if(s[i].average > maxAverage)
        {
            maxAverage = s[i].average;
        }
    }

    // Display overall topper(s)
    printf("\n--- Overall Class Topper(s) ---\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].average == maxAverage)
        {
            printf("ID: %d  Name: %s  Average: %.2f\n",
                   s[i].id, s[i].name, s[i].average);
        }
    }

    // Find subject-wise toppers
    printf("\n--- Subject-wise Topper(s) ---\n");

    for(j = 0; j < 4; j++)
    {
        maxMarks = s[0].marks[j];

        // Find highest marks in subject
        for(i = 1; i < n; i++)
        {
            if(s[i].marks[j] > maxMarks)
            {
                maxMarks = s[i].marks[j];
            }
        }

        printf("\nSubject: %s\n", subjectNames[j]);

        // Display all tied toppers
        for(i = 0; i < n; i++)
        {
            if(s[i].marks[j] == maxMarks)
            {
                printf("ID: %d  Name: %s  Marks: %d\n",
                       s[i].id, s[i].name,
                       s[i].marks[j]);
            }
        }
    }

    return 0;
}
