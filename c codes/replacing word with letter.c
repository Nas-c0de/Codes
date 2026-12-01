#include<stdio.h>
void main()
{
    char word[20],rep,i;
    printf("Enter a word: ");
    scanf("%s",word);
    printf("Enter replacing letter in word: ");
    scanf(" %c",&rep);
    for(i=0; word[i] != '\0';i++)
    {
        if(word[i]==rep)
        {
            word[i]='i';
        }

    }
    printf("The new word is: %s", word);

}