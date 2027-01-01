#include<stdio.h>

void main()
{
    char str[100];
    int i,j,count,match;

    printf("Enter any string: ");
    scanf("%s",str);

    printf("Frequency of each letter:\n");

    for(i=0;str[i]!='\0';i++)
    {
        count=0;//Initializes the character frequency.
        match=0;//Checks whether the character has already appeared.

        for(j=0;j<i;j++)//Checks whether the character is repeated before its current position.
        {
            if(str[i]==str[j])//check the values matching or not.
            {
                match=1;//match default value set.
                break;
            }
        }

        if(match==0)
        {
            for(j=0;str[j]!='\0';j++)//Counts how many times the character occurs in the string.
            {
                if(str[i]==str[j])//compares the character present in the input.
                {
                    count++;//count the number how many times character repeated.
                }
            }

            printf("%c => %d\n",str[i],count);//give the counts how many times it present in word.
        }
    }
}
