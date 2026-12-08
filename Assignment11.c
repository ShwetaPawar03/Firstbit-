#include <stdio.h>

/* Function Declarations */

void readString(char str[], int size);
int myLength(char str[]);

void searchCharacter(void);
void replaceA(void);
void removeNthCharacter(void);
void exchangeFirstLast(void);
void countVowels(void);
void replaceSpaces(void);
void removeOddIndex(void);
void countWords(void);
void compareStrings(void);
void palindromeString(void);


/* Main Function */

int main()
{
    printf("\n========== ASSIGNMENT 11 ==========\n");

    searchCharacter();

    replaceA();

    removeNthCharacter();

    exchangeFirstLast();

    countVowels();

    replaceSpaces();

    removeOddIndex();

    countWords();

    compareStrings();

    palindromeString();

    printf("\n========== PROGRAM END ==========\n");

    return 0;
}


/* Function to Accept String */

void readString(char str[], int size)
{
    int i = 0;

    fgets(str, size, stdin);

    while(str[i] != '\0')
    {
        if(str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }

        i++;
    }
}


/* Function to Find String Length */

int myLength(char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}


/* 1. Search Single Character in String */

void searchCharacter(void)
{
    char str[100];
    char ch;
    int i, found = 0;

    printf("\n1. Search Character in String\n");

    printf("Enter a string: ");
    readString(str, 100);

    printf("Enter a character to search: ");
    scanf("%c", &ch);
    getchar();

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
    {
        printf("Character Found!\n");
    }
    else
    {
        printf("Character Not Found!\n");
    }
}


/* 2. Replace All 'a' with '$' */

void replaceA(void)
{
    char str[100];
    int i;

    printf("\n2. Replace a with $\n");

    printf("Enter a string: ");
    readString(str, 100);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == 'a')
        {
            str[i] = '$';
        }
    }

    printf("Updated String = %s\n", str);
}


/* 3. Remove Nth Index Character */

void removeNthCharacter(void)
{
    char str[100];
    int n, i, len;

    printf("\n3. Remove Nth Index Character\n");

    printf("Enter a string: ");
    readString(str, 100);

    len = myLength(str);

    printf("Enter index to remove (0-based): ");
    scanf("%d", &n);
    getchar();

    if(n < 0 || n >= len)
    {
        printf("Invalid Index!\n");
        return;
    }

    for(i = n; i < len; i++)
    {
        str[i] = str[i + 1];
    }

    printf("After Removing Character = %s\n", str);
}


/* 4. Exchange First and Last Character */

void exchangeFirstLast(void)
{
    char str[100];
    char temp;
    int len;

    printf("\n4. Exchange First and Last Character\n");

    printf("Enter a string: ");
    readString(str, 100);

    len = myLength(str);

    if(len > 1)
    {
        temp = str[0];

        str[0] = str[len - 1];

        str[len - 1] = temp;
    }

    printf("Updated String = %s\n", str);
}


/* 5. Count Number of Vowels */

void countVowels(void)
{
    char str[100];
    int i, count = 0;

    printf("\n5. Count Vowels\n");

    printf("Enter a string: ");
    readString(str, 100);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == 'a' || str[i] == 'e' ||
           str[i] == 'i' || str[i] == 'o' ||
           str[i] == 'u' || str[i] == 'A' ||
           str[i] == 'E' || str[i] == 'I' ||
           str[i] == 'O' || str[i] == 'U')
        {
            count++;
        }
    }

    printf("Total Vowels = %d\n", count);
}


/* 6. Replace Blank Space with Special Symbol */

void replaceSpaces(void)
{
    char str[100];
    int i;

    printf("\n6. Replace Blank Space with #\n");

    printf("Enter a string: ");
    readString(str, 100);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
        {
            str[i] = '#';
        }
    }

    printf("Updated String = %s\n", str);
}


/* 7. Remove Characters at Odd Index */

void removeOddIndex(void)
{
    char str[100];
    char result[100];
    int i, j = 0;

    printf("\n7. Remove Odd Index Characters\n");

    printf("Enter a string: ");
    readString(str, 100);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(i % 2 == 0)
        {
            result[j] = str[i];
            j++;
        }
    }

    result[j] = '\0';

    printf("Updated String = %s\n", result);
}


/* 8. Count Number of Words */

void countWords(void)
{
    char str[100];
    int i, count = 0;

    printf("\n8. Count Number of Words\n");

    printf("Enter a string: ");
    readString(str, 100);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && str[i] != '\t')
        {
            if(i == 0 || str[i - 1] == ' ' ||
               str[i - 1] == '\t')
            {
                count++;
            }
        }
    }

    printf("Total Words = %d\n", count);
}


/* 9. Display Larger String Without Built-in Functions */

void compareStrings(void)
{
    char str1[100], str2[100];
    int len1, len2;

    printf("\n9. Find Larger String\n");

    printf("Enter First String: ");
    readString(str1, 100);

    printf("Enter Second String: ");
    readString(str2, 100);

    len1 = myLength(str1);

    len2 = myLength(str2);

    if(len1 > len2)
    {
        printf("Larger String = %s\n", str1);
    }
    else if(len2 > len1)
    {
        printf("Larger String = %s\n", str2);
    }
    else
    {
        printf("Both Strings have Equal Length\n");
    }
}


/* 10. Check String Palindrome */

void palindromeString(void)
{
    char str[100];
    int i, j, flag = 1;

    printf("\n10. Check String Palindrome\n");

    printf("Enter a string: ");
    readString(str, 100);

    j = myLength(str) - 1;

    for(i = 0; i < j; i++, j--)
    {
        if(str[i] != str[j])
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
    {
        printf("Palindrome String\n");
    }
    else
    {
        printf("Not Palindrome String\n");
    }
}