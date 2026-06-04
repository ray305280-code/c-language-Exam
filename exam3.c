#include <stdio.h>

void reverseString(char str[])
{
    int len = 0, i;
    char temp;

    while(str[len] != '\0')
    {
        len++;
    }

    for(i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    reverseString(str);

    printf("Reversed String: %s", str);

}
/*output
Enter a string: rayyan
Reversed String: nayyar
*/