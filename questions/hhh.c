#include <stdio.h>

int main()
{
    int age_Ram, age_Shyam, age_Ajay;
    printf("Enter three ages:");
    scanf("%d %d %d", &age_Ram, &age_Shyam, &age_Ajay);

    if (age_Ram < age_Shyam && age_Ram < age_Ajay)
    {
        printf("Ram is youngest:%d", age_Ram);
    }
    else if (age_Shyam < age_Ajay)
    {
        printf("Shyam is youngest:%d", age_Shyam);
    }
    else
    {
        printf("Ajay is youngest:%d", age_Ajay);
    }
    return 0;
}
