#include <stdio.h>

/* Function Declarations */

char *mystrcpy(char dest[], const char src[]);
int mystrlen(const char str[]);
int mystrcmp(const char str1[], const char str2[]);
char *mystrcat(char dest[], const char src[]);
char *mystrncpy(char dest[], const char src[], int n);
char *mystrupr(char str[]);
char *mystrlwr(char str[]);
char *mystrrev(char str[]);
char *mystrstr(const char str[], const char sub[]);
int mystrcasecmp(const char str1[], const char str2[]);
char *mystrchr(const char str[], int ch);
char *mystrrchr(const char str[], int ch);
int mystrncmp(const char str1[], const char str2[], int n);
char *mystrnstr(const char str[], const char sub[], int n);
char *mystrncat(char dest[], const char src[], int n);
int mystrncasecmp(const char str1[], const char str2[], int n);


/* MAIN FUNCTION */

int main()
{
    char str1[100] = "Hello";
    char str2[100] = "World";
    char str3[100] = "Programming";
    char str4[100] = "SHWETA";
    char str5[100] = "shweta";
    char str6[100] = "Hello World";
    char str7[100] = "Banana";
    char str8[100] = "Hello Programming";

    char copy[100];
    char result[100];

    char *ptr;
    int res;

    printf("\n========== ASSIGNMENT 10 ==========\n");


    /* 1. mystrcpy() */

    printf("\n1. mystrcpy()\n");

    mystrcpy(copy, str3);

    printf("Copied String = %s\n", copy);


    /* 2. mystrlen() */

    printf("\n2. mystrlen()\n");

    printf("String Length = %d\n", mystrlen(str3));


    /* 3. mystrcmp() */

    printf("\n3. mystrcmp()\n");

    res = mystrcmp("Hello", "Hello");

    printf("Comparison Result = %d\n", res);


    /* 4. mystrcat() */

    printf("\n4. mystrcat()\n");

    mystrcpy(result, str1);

    mystrcat(result, str2);

    printf("Concatenated String = %s\n", result);


    /* 5. mystrncpy() */

    printf("\n5. mystrncpy()\n");

    mystrncpy(copy, str3, 4);

    printf("Copied 4 Characters = %s\n", copy);


    /* 6. mystrupr() */

    printf("\n6. mystrupr()\n");

    mystrcpy(copy, str5);

    mystrupr(copy);

    printf("Uppercase String = %s\n", copy);


    /* 7. mystrlwr() */

    printf("\n7. mystrlwr()\n");

    mystrcpy(copy, str4);

    mystrlwr(copy);

    printf("Lowercase String = %s\n", copy);


    /* 8. mystrrev() */

    printf("\n8. mystrrev()\n");

    mystrcpy(copy, str1);

    mystrrev(copy);

    printf("Reverse String = %s\n", copy);


    /* 9. mystrstr() */

    printf("\n9. mystrstr()\n");

    ptr = mystrstr(str6, "World");

    if(ptr != NULL)
        printf("Substring Found = %s\n", ptr);
    else
        printf("Substring Not Found\n");


    /* 10. mystrcasecmp() */

    printf("\n10. mystrcasecmp()\n");

    res = mystrcasecmp("HELLO", "hello");

    printf("Case Insensitive Result = %d\n", res);


    /* 11. mystrchr() */

    printf("\n11. mystrchr()\n");

    ptr = mystrchr(str7, 'n');

    if(ptr != NULL)
        printf("Character Found = %s\n", ptr);
    else
        printf("Character Not Found\n");


    /* 12. mystrrchr() */

    printf("\n12. mystrrchr()\n");

    ptr = mystrrchr(str7, 'a');

    if(ptr != NULL)
        printf("Last Occurrence = %s\n", ptr);
    else
        printf("Character Not Found\n");


    /* 13. mystrncmp() */

    printf("\n13. mystrncmp()\n");

    res = mystrncmp("Hello", "Help", 3);

    printf("First 3 Characters Result = %d\n", res);


    /* 14. mystrnstr() */

    printf("\n14. mystrnstr()\n");

    ptr = mystrnstr(str8, "Pro", 10);

    if(ptr != NULL)
        printf("Substring Found = %s\n", ptr);
    else
        printf("Substring Not Found\n");


    /* 15. mystrncat() */

    printf("\n15. mystrncat()\n");

    mystrcpy(result, "Hello");

    mystrncat(result, "Programming", 4);

    printf("After Concatenation = %s\n", result);


    /* 16. mystrncasecmp() */

    printf("\n16. mystrncasecmp()\n");

    res = mystrncasecmp("HELLO", "hello", 3);

    printf("First 3 Characters Result = %d\n", res);


    printf("\n========== PROGRAM END ==========\n");

    return 0;
}


/* 1. mystrcpy() */

char *mystrcpy(char dest[], const char src[])
{
    int i = 0;

    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';

    return dest;
}


/* 2. mystrlen() */

int mystrlen(const char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}


/* 3. mystrcmp() */

int mystrcmp(const char str1[], const char str2[])
{
    int i = 0;

    while(str1[i] == str2[i] && str1[i] != '\0')
    {
        i++;
    }

    return (unsigned char)str1[i] - (unsigned char)str2[i];
}


/* 4. mystrcat() */

char *mystrcat(char dest[], const char src[])
{
    int i = 0;
    int j = 0;

    while(dest[i] != '\0')
    {
        i++;
    }

    while(src[j] != '\0')
    {
        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';

    return dest;
}


/* 5. mystrncpy() */

char *mystrncpy(char dest[], const char src[], int n)
{
    int i;

    for(i = 0; i < n && src[i] != '\0'; i++)
    {
        dest[i] = src[i];
    }

    while(i < n)
    {
        dest[i] = '\0';
        i++;
    }

    return dest;
}


/* 6. mystrupr() */

char *mystrupr(char str[])
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }

    return str;
}


/* 7. mystrlwr() */

char *mystrlwr(char str[])
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
    }

    return str;
}


/* 8. mystrrev() */

char *mystrrev(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = mystrlen(str) - 1;

    while(i < j)
    {
        temp = str[i];

        str[i] = str[j];

        str[j] = temp;

        i++;
        j--;
    }

    return str;
}


/* 9. mystrstr() */

char *mystrstr(const char str[], const char sub[])
{
    int i, j;

    if(sub[0] == '\0')
        return (char *)str;

    for(i = 0; str[i] != '\0'; i++)
    {
        j = 0;

        while(sub[j] != '\0' && str[i + j] == sub[j])
        {
            j++;
        }

        if(sub[j] == '\0')
            return (char *)&str[i];
    }

    return NULL;
}


/* 10. mystrcasecmp() */

int mystrcasecmp(const char str1[], const char str2[])
{
    int i = 0;
    char a, b;

    while(str1[i] != '\0' || str2[i] != '\0')
    {
        a = str1[i];
        b = str2[i];

        if(a >= 'A' && a <= 'Z')
            a = a + 32;

        if(b >= 'A' && b <= 'Z')
            b = b + 32;

        if(a != b)
            return (unsigned char)a - (unsigned char)b;

        i++;
    }

    return 0;
}


/* 11. mystrchr() */

char *mystrchr(const char str[], int ch)
{
    int i = 0;

    while(1)
    {
        if(str[i] == ch)
            return (char *)&str[i];

        if(str[i] == '\0')
            break;

        i++;
    }

    return NULL;
}


/* 12. mystrrchr() */

char *mystrrchr(const char str[], int ch)
{
    int i = 0;
    const char *last = NULL;

    while(1)
    {
        if(str[i] == ch)
            last = &str[i];

        if(str[i] == '\0')
            break;

        i++;
    }

    return (char *)last;
}


/* 13. mystrncmp() */

int mystrncmp(const char str1[], const char str2[], int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        if(str1[i] != str2[i])
        {
            return (unsigned char)str1[i] -
                   (unsigned char)str2[i];
        }

        if(str1[i] == '\0')
            return 0;
    }

    return 0;
}


/* 14. mystrnstr() */

char *mystrnstr(const char str[], const char sub[], int n)
{
    int i, j;

    if(sub[0] == '\0')
        return (char *)str;

    for(i = 0; i < n && str[i] != '\0'; i++)
    {
        j = 0;

        while(sub[j] != '\0' &&
              i + j < n &&
              str[i + j] == sub[j])
        {
            j++;
        }

        if(sub[j] == '\0')
            return (char *)&str[i];
    }

    return NULL;
}


/* 15. mystrncat() */

char *mystrncat(char dest[], const char src[], int n)
{
    int i = 0;
    int j = 0;

    while(dest[i] != '\0')
    {
        i++;
    }

    while(j < n && src[j] != '\0')
    {
        dest[i] = src[j];

        i++;
        j++;
    }

    dest[i] = '\0';

    return dest;
}


/* 16. mystrncasecmp() */

int mystrncasecmp(const char str1[], const char str2[], int n)
{
    int i;
    char a, b;

    for(i = 0; i < n; i++)
    {
        a = str1[i];
        b = str2[i];

        if(a >= 'A' && a <= 'Z')
            a = a + 32;

        if(b >= 'A' && b <= 'Z')
            b = b + 32;

        if(a != b)
            return (unsigned char)a - (unsigned char)b;

        if(a == '\0')
            return 0;
    }

    return 0;
}