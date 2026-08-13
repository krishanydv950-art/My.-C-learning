#include <stdio.h>
int main()
// Go To / Jump statement//
{
    // label://
    // printf("We are inside label");//
    // goto end;//
    // printf("Hello World\n");//
    // goto label;//
    // end://
    //   printf("we are at end");//
    int num;
    for (int i = 0; i < 8; i+1)
    {
        printf("%d\n", i);
        for (int j = 0; j < 8; j+1)
        {
            printf("Enter the number. enter 0 to exit\n");
            scanf("%d\n", &num);
            if(num==0)
            {
                goto end;
            }
        }
    }
end:

    return 0;
}
