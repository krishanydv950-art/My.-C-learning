#include <stdio.h>
int main(){
  //switch statement //
    int age, marks;
    printf("Enter your age\n");
    scanf("%d", &age);
    printf("Enter your marks\n");
    sscanf("%d", &marks);
    switch (age)
    {
    case 3:                                                     
        printf("the age is 3\n");
        switch (marks)                              
        {
        case 45:
          printf("your marks are 45");
          break;
        
        default:
            printf("your marks are not 45");
            break;
        }
        break;
      case 13:                                                     
        printf("the age is 13 \n");
        break;
      case 45:                                                     
        printf("the age is 45 \n");
        break;
    default:
        printf("Age is not 3, 13 or 45\n");
         break;
    }
    return 0;
}


