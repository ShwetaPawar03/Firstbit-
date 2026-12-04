#include <stdio.h>

int main(){
    char str[100];
    int i , count = 0;;

    printf("Enter a String:");
    gets(str);

    for(i=0; str[i] != '\0'; i++)

    {
        if(str[i] ==' ' && str[i+1] !=' ' && str[i+1] != '\0')

        {
            count++;


           
        }

         
    }

    if (str[0] !='\0')
            count++;

            printf("Total Words in the String : %d", count);

            return 0;

}