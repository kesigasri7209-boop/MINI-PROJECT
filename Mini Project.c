#include <stdio.h>
#include <string.h>

#define MAX 50
#define SUB 5

int roll[MAX], marks[MAX][SUB], total[MAX];
char name[MAX][50], grade[MAX][5];
float average[MAX];
int count = 0;

// ADD STUDENT DETAILS
void addStudent()
{
    if (count >= MAX)
    {
        printf("\nStudent limit reached!\n");
        return;
    }

    printf("\n================================================\n");
    printf("               ADD STUDENT DETAILS\n");
    printf("================================================\n");

    printf("Enter Roll Number  : ");
    scanf("%d", &roll[count]);

    printf("Enter Student Name : ");
    scanf(" %[^\n]", name[count]);

    total[count] = 0;

    printf("\nEnter marks for 5 subjects:\n");

    for (int j = 0; j < SUB; j++)
    {
        printf("\nSubject %d : ", j + 1);
        fflush(stdout);
        scanf("%d", &marks[count][j]);

        while (marks[count][j] < 0 ||
               marks[count][j] > 100)
        {
            printf("Enter valid mark (0-100): ");
            scanf("%d", &marks[count][j]);
        }

        total[count] += marks[count][j];
    }

    average[count] = total[count] / 5.0;

    if (average[count] >= 90)
        strcpy(grade[count], "A+");
    else if (average[count] >= 80)
        strcpy(grade[count], "A");
    else if (average[count] >= 70)
        strcpy(grade[count], "B");
    else if (average[count] >= 60)
        strcpy(grade[count], "C");
    else if (average[count] >= 50)
        strcpy(grade[count], "D");
    else
        strcpy(grade[count], "F");

    count++;

    printf("\n------------------------------------------------\n");
    printf("       STUDENT RECORD ADDED SUCCESSFULLY!\n");
    printf("------------------------------------------------\n");
}

// DISPLAY ALL STUDENTS
void displayStudents()
{
    if (count == 0)
    {
        printf("\nNo student records available!\n");
        return;
    }

    printf("\n============================================================\n");
    printf("                    STUDENT MARK REPORT\n");
    printf("============================================================\n");

    printf("%-10s %-15s %-10s %-10s %-8s\n",
           "Roll No", "Name", "Total", "Average", "Grade");

    printf("------------------------------------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-10d %-15s %-10d %-10.2f %-8s\n",
               roll[i], name[i], total[i],
               average[i], grade[i]);
    }

    printf("============================================================\n");
}

// SEARCH STUDENT
void searchStudent()
{
    int r, found = 0;

    printf("\nEnter Roll Number to Search: ");
    scanf("%d", &r);

    for (int i = 0; i < count; i++)
    {
        if (roll[i] == r)
        {
            printf("\n============================================\n");
            printf("                STUDENT DETAILS\n");
            printf("============================================\n");

            printf("Roll Number  : %d\n", roll[i]);
            printf("Student Name : %s\n", name[i]);

            for (int j = 0; j < SUB; j++)
                printf("Subject %d    : %d\n", j + 1, marks[i][j]);

            printf("Total Marks  : %d / 500\n", total[i]);
            printf("Average      : %.2f\n", average[i]);
            printf("Grade        : %s\n", grade[i]);

            printf("============================================\n");

            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nStudent Record Not Found!\n");
}

// PERFORMANCE ANALYSIS
void performanceAnalysis()
{
    if (count == 0)
    {
        printf("\nNo records available!\n");
        return;
    }

    printf("\n============================================\n");
    printf("             PERFORMANCE ANALYSIS\n");
    printf("============================================\n");

    for (int i = 0; i < count; i++)
    {
        int pass = 1;

        for (int j = 0; j < SUB; j++)
        {
            if (marks[i][j] < 35)
                pass = 0;
        }

        printf("\nStudent Name : %s\n", name[i]);
        printf("Total Marks  : %d / 500\n", total[i]);
        printf("Average      : %.2f\n", average[i]);
        printf("Grade        : %s\n", grade[i]);
        printf("Result       : %s\n", pass ? "PASS" : "FAIL");
    }

    printf("\n============================================\n");
}

// SUBJECT-WISE ANALYSIS
void subjectAnalysis()
{
    if (count == 0)
    {
        printf("\nNo records available!\n");
        return;
    }

    printf("\n============================================\n");
    printf("             SUBJECT-WISE ANALYSIS\n");
    printf("============================================\n");

    for (int j = 0; j < SUB; j++)
    {
        float sum = 0;

        for (int i = 0; i < count; i++)
            sum += marks[i][j];

        printf("Subject %d Average : %.2f\n",
               j + 1, sum / count);
    }

    printf("============================================\n");
}

// CLASS STATISTICS
void classStatistics()
{
    if (count == 0)
    {
        printf("\nNo records available!\n");
        return;
    }

    int high = 0, low = 0, passed = 0;
    float sum = 0;

    for (int i = 0; i < count; i++)
    {
        if (total[i] > total[high])
            high = i;

        if (total[i] < total[low])
            low = i;

        sum += average[i];

        int pass = 1;

        for (int j = 0; j < SUB; j++)
        {
            if (marks[i][j] < 35)
                pass = 0;
        }

        if (pass)
            passed++;
    }

    printf("\n============================================\n");
    printf("                CLASS STATISTICS\n");
    printf("============================================\n");

    printf("Total Students  : %d\n", count);
    printf("Class Average   : %.2f\n", sum / count);
    printf("Class Topper    : %s\n", name[high]);
    printf("Highest Total   : %d\n", total[high]);
    printf("Lowest Total    : %d\n", total[low]);
    printf("Students Passed : %d\n", passed);
    printf("Students Failed : %d\n", count - passed);
    printf("Pass Percentage : %.2f%%\n",
           (float)passed / count * 100);

    printf("============================================\n");
}

// MAIN FUNCTION
int main()
{
    int choice;

    do
    {
        printf("\n================================================\n");
        printf("             STUDENT MARK ANALYSIS SYSTEM\n");
        printf("================================================\n");

        printf("  1. Add Student Details\n");
        printf("  2. Display All Students\n");
        printf("  3. Search Student\n");
        printf("  4. Performance Analysis\n");
        printf("  5. Subject-wise Analysis\n");
        printf("  6. Class Statistics\n");
        printf("  7. Exit\n");

        printf("================================================\n");
        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                performanceAnalysis();
                break;

            case 5:
                subjectAnalysis();
                break;

            case 6:
                classStatistics();
                break;

            case 7:
                printf("\n================================================\n");
                printf("       THANK YOU FOR USING THE SYSTEM!\n");
                printf("================================================\n");
                break;

            default:
                printf("\nInvalid Choice! Please Try Again.\n");
        }

    } while (choice != 7);

    return 0;
}s
