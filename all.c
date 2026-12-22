#include <stdio.h>
int main(){
    char a[100], b[100], c[200];
    int i, j, len, count, flag;

    // 1. Length of String
    printf("\n1. LENGTH OF STRING\n");
    printf("Enter a string: ");
    scanf("%s", a);
    len = 0;
    while (a[len] != '\0')
        len++;
    printf("Length = %d\n", len);



    // 2. Copy String
    printf("\n2. COPY STRING\n");
    for (i = 0; i <= len; i++)
        b[i] = a[i];
    printf("Copied string = %s\n", b);



    // 3. Concatenate Strings
    printf("\n3. CONCATENATE STRINGS\n");
    printf("Enter another string: ");
    scanf("%s", b);
    for (i = 0; a[i] != '\0'; i++)
        c[i] = a[i];
    for (j = 0; b[j] != '\0'; j++)
        c[i + j] = b[j];
    c[i + j] = '\0';
    printf("Concatenated string = %s\n", c);



    // 4. Compare Strings
    printf("\n4. COMPARE STRINGS\n");
    printf("Enter two strings:\n");
    scanf("%s", a);
    scanf("%s", b);
    i = 0;
    flag = 0;
    while (a[i] != '\0' || b[i] != '\0'){
        if (a[i] != b[i]){
            flag = 1;
            break;
        }
        i++;
    }
    if(flag == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");



    // 5. Reverse String
    printf("\n5. REVERSE STRING\n");
    printf("Enter a string: ");
    scanf("%s", a);
    len = 0;
    while (a[len] != '\0')
        len++;
    printf("Reverse = ");
    for (i = len - 1; i >= 0; i--)
        printf("%c", a[i]);
    printf("\n");



    // 6. Palindrome Check
    printf("\n6. PALINDROME CHECK\n");
    printf("Enter a string: ");
    scanf("%s", a);
    len = 0;
    while (a[len] != '\0')
        len++;
    flag = 0;
    for (i = 0; i < len / 2; i++){
        if (a[i] != a[len - i - 1]){
            flag = 1;
            break;
        }
    }
    if (flag == 0)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");



    // 7. Frequency of Character
    printf("\n7. FREQUENCY OF CHARACTER\n");
    printf("Enter a string: ");
    scanf("%s", a);
    printf("Enter character: ");
    scanf(" %c", &b[0]);
    count = 0;
    for (i = 0; a[i] != '\0'; i++){
        if (a[i] == b[0])
            count++;
    }
    printf("Frequency = %d\n", count);



    // 8. Find Substring
    printf("\n8. FIND SUBSTRING\n");
    printf("Enter main string: ");
    scanf("%s", a);
    printf("Enter substring: ");
    scanf("%s", b);
    flag = 0;
    for (i = 0; a[i] != '\0'; i++){
        j = 0;
        while (b[j] != '\0' && a[i + j] == b[j])
            j++;
        if (b[j] == '\0'){
            flag = 1;
            break;
        }
    }
    if (flag == 1)
        printf("Substring found\n");
    else
        printf("Substring not found\n");



    // 9. Change Case
    printf("\n9. CHANGE CASE\n");
    printf("Enter a string: ");
    scanf("%s", a);
    for (i = 0; a[i] != '\0'; i++){
        if (a[i] >= 'a' && a[i] <= 'z')
            a[i] = a[i] - 32;
        else if (a[i] >= 'A' && a[i] <= 'Z')
            a[i] = a[i] + 32;
    }
    printf("Changed case = %s\n", a);



    // 10. Count Words
    printf("\n10. COUNT WORDS\n");
    printf("Enter a string: ");
    scanf("%s", a);
    count = 0;
    for (i = 0; a[i] != '\0'; i++){
        if (i == 0)
            count++;
    }
    printf("Words = %d\n", count);




    // 11. Count Vowels, Consonants, Digits and Spaces
    printf("\n11. COUNT VOWELS, CONSONANTS, DIGITS AND SPACES\n");
    printf("Enter a string: ");
    scanf("%s", a);
    int v = 0, con = 0, d = 0, s = 0;
    for (i = 0; a[i] != '\0'; i++){
        if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' ||
            a[i] == 'o' || a[i] == 'u' || a[i] == 'A' ||
            a[i] == 'E' || a[i] == 'I' || a[i] == 'O' ||
            a[i] == 'U')
            v++;
        else if ((a[i] >= 'a' && a[i] <= 'z') ||
                 (a[i] >= 'A' && a[i] <= 'Z'))
            con++;
        else if (a[i] >= '0' && a[i] <= '9')
            d++;
        else if (a[i] == ' ')
            s++;
    }
    printf("Vowels = %d\n", v);
    printf("Consonants = %d\n", con);
    printf("Digits = %d\n", d);
    printf("Spaces = %d\n", s);
    return 0;
}
