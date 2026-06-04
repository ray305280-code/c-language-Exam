#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", (ptr + i));
    }

    printf("Squares of elements are:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", (*(ptr + i)) * (*(ptr + i)));
    }

}

/*output
Enter size of array: 10
Enter array elements:
1
2
3
4
5
6
7
8
9
10
Squares of elements are:
1 4 9 16 25 36 49 64 81 100
*/