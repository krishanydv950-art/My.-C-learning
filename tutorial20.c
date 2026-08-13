#include <stdio.h>
int main()
//ARRAY//
{
    // STEP 3//
    int marks[4] = {45,234,2,3};
    // STEP 2//
    // or (int i= 0; i <4; i++)//
    // {//
    //   printf("Enter the value of %d element of the array\n", i);//
    //  scanf("%d", &marks[i]);//
    //}//
    for (int i = 0; i < 4; i++)
    {
        printf("The value of %d element of the array is %d\n", i, marks[i]);
    }
    // STEP 1//
    //  marks[0] = 34;//
    //  intf("Marks of student 1 is %d\n", marks[0]);//

    // marks[4] = 454;//
    // marks[1] = 44;//
    // marks[2] = 54;//
    // marks[3] = 45;//
    // marks[4] = 454;//
    // printf("Marks of student 1 is %d\n", marks[0]);//

    return 0;
}
