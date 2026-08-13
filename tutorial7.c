#include <stdio.h>
//if condition//
//if else statement//
//else if condition//

int main()
{
    int age;
    printf("Enter your age\n");
    scanf("%d",&age);
    printf("you have entered %d as your age\n", age);
    if (age>=18){
     printf("you can elagible vote");
    
    }
    else if(age>10)
    {
        printf("you are between 10 to 18 and you can vote for kids");
    }

    else{
          printf("you cannot elagible vote");
    }
    
    return 0;
}

