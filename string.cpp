#include <stdio.h>

int myStrlen(const char *p)
{
    int i = 0;

    while (*p != '\0')
    {        i++;
        p++;
    }
    return i;
}
void myStrcpy(const char *p, char *q)    /* copies p into q */
{
    while (*p != '\0')
    {
        *q = *p;
        p++;
        q++;
    }
    *q = '\0';
}

void myStrcat(char *p, const char *q)    /* appends q to p */
{
    while (*p != '\0')
    {
        p++;
    }
    while (*q != '\0')
    {
        *p = *q;
        p++;
        q++;
    }
    *p = '\0';
}

int myStrcmp(const char *p, const char *q)    /* 0 = equal, non zero = not equal */
{
    if (myStrlen(p) != myStrlen(q))
    {
        return 1;
    }
    while (*p != '\0')
    {
        if (*p != *q)
        {
            return 1;
        }
        p++;
        q++;
    }
    return 0;
}

void reverse(char *p)
{
    char *q;
    char temp;

    q = p;
    while (*p != '\0')
    {
        p++;
    }
    p--;
    while (q < p)
    {
        temp = *q;
        *q = *p;
        *p = temp;
        q++;
        p--;
    }
}

int isPalindrome(const char *p)
{
    const char *q;
    q = p;
    while (*p != '\0')
    {        p++;
    }
    p--;
    while (q < p)
    {
        if (*q != *p)
        {
            return 0;
        }
        q++;
        p--; }
    return 1;
}

int main()
{
    char a[50] = "HELLO";
    char b[50];
    char c[50] = "MADAM";

    printf("Length of a       : %d\n", myStrlen(a));

    myStrcpy(a, b);
    printf("b after copy      : %s\n", b);

    printf("Compare a and b   : %d\n", myStrcmp(a, b));

    myStrcat(b, " WORLD");
    printf("b after concat    : %s\n", b);
    printf("Compare a and b   : %d\n", myStrcmp(a, b));

    reverse(a);
    printf("a after reverse   : %s\n", a);

    printf("MADAM palindrome? : %d\n", isPalindrome(c));
    printf("HELLO palindrome? : %d\n", isPalindrome(a));

    return 0;
}