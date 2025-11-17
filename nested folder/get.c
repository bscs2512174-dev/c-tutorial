#include <stdio.h>
int main()
{
    int age_Ram, age_Shyam, age_Ajay;
    printf("Enter three ages:");
    scanf("%d %d %d", &age_Ram, &age_Shyam, &age_Ajay);

    if (age_Ram < age_Shyam)
    {
        if (age_Ram < age_Ajay)
        {
            printf("Ram is younger:");
        }
        else
        {
            printf("Ajay is younger:");
        }
    }

    else{
        if(age_Shyam<age_Ajay){
            printf("Shyam is younger:");
        }
        else{
           printf("Ajay is younger:");
       }
    }
       return 0;
    }