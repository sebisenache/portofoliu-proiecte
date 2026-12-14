#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nota;
    printf("Ce nota a luat studentul?=");
    scanf("%i", &nota);
    while ( nota > 10)
        {
            printf("Nu este posibil, reintrodu nota= ");
            scanf("%i", &nota);
        }
    if (nota < 5 && nota <10)
        printf("Studentul nu a promovat");
    else if (nota >= 5 && nota<=10)
        printf("Studentul a promovat");
    return 0;
}
