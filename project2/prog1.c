#include<stdio.h>

void main()
{
    float marks;
    char grade;

    printf("Enter your score: ");
    scanf("%f",&marks);

    grade = (marks>=91 && marks<=100)?'A':
            (marks>=81 && marks<=90)?'B':
            (marks>=71 && marks<=80)?'C':
            (marks>=61 && marks<=70)?'D':
            (marks>=41 && marks<=60)?'E':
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
			
		case 'I':
			printf("Invalid marks. ");
			break;
	}
	 if(grade>='A' && grade<='D')
    {
        printf("You are eligible for the next level");
    }
    else if(grade=='F')
    {
        printf("Please try again next time");
    }
    else if(grade=='E')
    {
        printf("You are not eligible for the next level");
    }
}

