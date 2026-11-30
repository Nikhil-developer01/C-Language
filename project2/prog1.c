#include<stdio.h>

void main()
{
    float marks;
    char grade;

    printf("Enter your score: ");
    scanf("%f",&marks);

    if(scanf("%f",&marks)!=1)
    {
        printf("Invalid input.");
    }
    else
    {
        if(marks<0 || marks>100)
        {
            printf("Invalid marks.");
        }
        else
        {
            grade = (marks>=91 && marks<=100)?'A':
                    (marks>=81 && marks<91)?'B':
                    (marks>=71 && marks<81)?'C':
                    (marks>=61 && marks<71)?'D':
                    (marks>=41 && marks<61)?'E':
                    (marks<41)?'F':'I';

            printf("Your Grade is %c. ",grade);

            switch(grade)
            {
                case 'A':
                    printf("Excellent Work! ");
                    break;

                case 'B':
                    printf("Well Done. ");
                    break;

                case 'C':
                    printf("Good Job. ");
                    break;

                case 'D':
                    printf("You Passed,But You Could Do Better. ");
                    break;

                case 'E':
                    printf("You Passed,But You Could Do Better. ");
                    break;

                case 'F':
                    printf("Sorry! You Failed. ");
                    break;
            }

            if(grade>='A' && grade<='D')
            {
                printf("\nYou are eligible for the next level");
            }
            else
            {
                if(grade=='F')
                {
                    printf("\nPlease try again next time");
                }
                else
                {
                    printf("\nYou are not eligible for the next level");
                }
            }
        }
    }
}
