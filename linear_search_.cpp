#include <stdio.h>
int main()
{
    int key, i, n, roll_num[59];
    int found = 0;

    printf("Enter n value: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &roll_num[i]);
    }

    printf("Enter key value: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(key == roll_num[i])
        {
            printf("Element found at index %d\n", i);
            found = 1;
            break;
        }
    }
    else {
    	printf("not found");
	}

   

    return 0;

