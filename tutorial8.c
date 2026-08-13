#include <stdio.h>
int main(){
    //science and math in pass = 50 marks//
    // only science in pass = 15//
    // only math in pass = 15//
    int science, maths;
    printf("enter of science marks:");
    scanf("%d", &maths);
    
    printf("emter of maths marks:");
    scanf("%d", &maths);
    if (science >= 33 && maths >= 33)
    {
        printf("apko milega 50 marks");
    }
    else if (science >= 33 && maths > 33)
    {
        printf("apko milaga 15 marks");
    }
    else if (science < 33 && maths >=33)
    {
        printf("apko milega 15 marks");
    }
    else {
        printf("apko 0 marks mil;enge");
    }
    return 0;
}
