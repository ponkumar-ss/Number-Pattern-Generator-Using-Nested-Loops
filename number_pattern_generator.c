#include <stdio.h>
/* 1. Increasing Number Triangle */
void increasingTriangle(int n)
{
    int i, j;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}

/* 2. Inverted Number Triangle */
void invertedTriangle(int n)
{
    int i, j;

    for (i = n; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}

/* 3. Repeated Number Triangle */
void repeatedTriangle(int n)
{
    int i, j;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }
}

/* 4. Number Pyramid */
void numberPyramid(int n)
{
    int i, j, space;

    for (i = 1; i <= n; i++)
    {
        for (space = 1; space <= n - i; space++)
        {
            printf(" ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        printf("\n");
    }
}

/* 5. Floyd's Triangle */
void floydTriangle(int n)
{
    int i, j, num = 1;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%3d", num);
            num++;
        }
        printf("\n");
    }
}

/* 6. Binary Triangle */
void binaryTriangle(int n)
{
    int i, j;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            if ((i + j) % 2 == 0)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }
}

/* 7. Palindrome Number Pyramid */
void palindromePyramid(int n)
{
    int i, j, space;

    for (i = 1; i <= n; i++)
    {
        for (space = 1; space <= n - i; space++)
        {
            printf("  ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        for (j = i - 1; j >= 1; j--)
        {
            printf("%d ", j);
        }

        printf("\n");
    }
}

/* 8. Number Diamond */
void numberDiamond(int n)
{
    int i, j, space;

    /* Upper half */
    for (i = 1; i <= n; i++)
    {
        for (space = 1; space <= n - i; space++)
        {
            printf("  ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        for (j = i - 1; j >= 1; j--)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    /* Lower half */
    for (i = n - 1; i >= 1; i--)
    {
        for (space = 1; space <= n - i; space++)
        {
            printf("  ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        for (j = i - 1; j >= 1; j--)
        {
            printf("%d ", j);
        }

        printf("\n");
    }
}

/* 9. Hollow Number Square */
void hollowSquare(int n)
{
    int i, j;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (i == 1 || i == n || j == 1 || j == n)
            {
                printf("%d ", j);
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}

/* 10. Pascal's Triangle */
void pascalTriangle(int n)
{
    int i, j, space, num;

    for (i = 0; i < n; i++)
    {
        for (space = 1; space < n - i; space++)
        {
            printf("  ");
        }

        num = 1;

        for (j = 0; j <= i; j++)
        {
            printf("%4d", num);
            num = num * (i - j) / (j + 1);
        }

        printf("\n");
    }
}

/* Display Main Menu */
void displayMenu(void)
{
    printf("\n========================================\n");
    printf("        NUMBER PATTERN GENERATOR\n");
    printf("========================================\n");
    printf("  1. Increasing Number Triangle\n");
    printf("  2. Inverted Number Triangle\n");
    printf("  3. Repeated Number Triangle\n");
    printf("  4. Number Pyramid\n");
    printf("  5. Floyd's Triangle\n");
    printf("  6. Binary Triangle\n");
    printf("  7. Palindrome Number Pyramid\n");
    printf("  8. Number Diamond\n");
    printf("  9. Hollow Number Square\n");
    printf(" 10. Pascal's Triangle\n");
    printf("  0. Exit\n");
    printf("========================================\n");
}

/* Read and validate integer input */
int readInput(void)
{
    char line[100];
    char extra;
    int value;

    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        return -2;
    }

    if (sscanf(line, "%d %c", &value, &extra) != 1)
    {
        return -1;
    }

    if (value < 0)
    {
        return -1;
    }

    return value;
}

/* Main Function */
int main(void)
{
    int choice, rows;

    printf("\nWelcome to Number Pattern Generator!\n");

    do
    {
        displayMenu();

        printf("Enter your choice (0-10): ");
        choice = readInput();

        if (choice == 0 || choice == -2)
        {
            printf("\nThank you for using the program!\n");
            break;
        }

        if (choice < 1 || choice > 10)
        {
            printf("\nInvalid choice! Please try again.\n");
            continue;
        }

        printf("Enter the number of rows (1-9): ");
        rows = readInput();

        if (rows == -2)
        {
            break;
        }

        if (rows < 1 || rows > 9)
        {
            printf("\nInvalid input! Enter rows between 1 and 9.\n");
            continue;
        }

        printf("\n------------ OUTPUT ------------\n\n");

        switch (choice)
        {
            case 1:
                increasingTriangle(rows);
                break;

            case 2:
                invertedTriangle(rows);
                break;

            case 3:
                repeatedTriangle(rows);
                break;

            case 4:
                numberPyramid(rows);
                break;

            case 5:
                floydTriangle(rows);
                break;

            case 6:
                binaryTriangle(rows);
                break;

            case 7:
                palindromePyramid(rows);
                break;

            case 8:
                numberDiamond(rows);
                break;

            case 9:
                hollowSquare(rows);
                break;

            case 10:
                pascalTriangle(rows);
                break;
        }

        printf("\n--------------------------------\n");

    } while (choice != 0);

    return 0;
}