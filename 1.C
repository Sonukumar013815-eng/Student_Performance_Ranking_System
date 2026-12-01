
#include <stdio.h>
#include <string.h>

struct student
{
    char roll[20], name[50], grade;
    int marks;
};

int main()
{
    struct student s[100], temp;
    int n, i, j, choice, found;
    char searchRoll[20];
    float total, average;

    printf("===== STUDENT PERFORMANCE RANKING SYSTEM =====\n");
    printf("Enter number of students: ");
    scanf("%d", &n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid number of students!");
        return 0;
    }

 
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Roll Number: ");
        scanf("%19s", s[i].roll);

        printf("Enter Student Name: ");
        scanf("%49s", s[i].name);

        printf("Enter Marks (0-100): ");
        scanf("%d", &s[i].marks);

        if(s[i].marks < 0 || s[i].marks > 100)
        {
            printf("Invalid Marks!");
            return 0;
        }

     
        if(s[i].marks >= 90)
            s[i].grade = 'A';
        else if(s[i].marks >= 75)
            s[i].grade = 'B';
        else if(s[i].marks >= 60)
            s[i].grade = 'C';
        else if(s[i].marks >= 40)
            s[i].grade = 'D';
        else
            s[i].grade = 'F';
    }

   
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(s[j].marks < s[j+1].marks)
            {
                temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }

 
    do
    {
        printf("\n\n===== MAIN MENU =====");
        printf("\n1. Display All Students");
        printf("\n2. Display Ranking");
        printf("\n3. Search Student");
        printf("\n4. Class Topper");
        printf("\n5. Class Average");
        printf("\n6. Exit");
        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
            case 2:
                printf("\n===== STUDENT RECORDS =====");

                for(i = 0; i < n; i++)
                {
                    if(choice == 2)
                        printf("\nRank: %d", i+1);

                    printf("\nRoll: %s", s[i].roll);
                    printf("\nName: %s", s[i].name);
                    printf("\nMarks: %d", s[i].marks);
                    printf("\nGrade: %c\n", s[i].grade);
                }
                break;

            case 3:
                printf("\nEnter Roll Number to Search: ");
                scanf("%19s", searchRoll);
                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(strcmp(s[i].roll, searchRoll) == 0)
                    {
                        printf("\nStudent Found!");
                        printf("\nRoll: %s", s[i].roll);
                        printf("\nName: %s", s[i].name);
                        printf("\nMarks: %d", s[i].marks);
                        printf("\nGrade: %c", s[i].grade);
                        printf("\nRank: %d", i+1);
                        found = 1;
                        break;
                    }
                }

                if(!found)
                    printf("\nStudent Not Found!");
                break;

            case 4:
                printf("\n===== CLASS TOPPER =====");
                printf("\nRoll: %s", s[0].roll);
                printf("\nName: %s", s[0].name);
                printf("\nMarks: %d", s[0].marks);
                printf("\nGrade: %c", s[0].grade);
                break;

            case 5:
                total = 0;

                for(i = 0; i < n; i++)
                    total += s[i].marks;

                average = total / n;
                printf("\nClass Average: %.2f", average);
                break;

            case 6:
                printf("\nThank You for Using the System!");
                break;

            default:
                printf("\nInvalid Choice!");
        }

    } while(choice != 6);

    return 0;
}
