
#include<stdio.h>

struct participant
{
    char name[50];
    int id;
    float marks;
};

int main()
{
    struct participant p[50];
    int n, i;
    float sum = 0, avg;

    printf("Enter the number of participants:");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter the details of participant %d\n", i+1);

        printf("Enter name:");
        scanf("%s", p[i].name);

        printf("Enter enrollment id:");
        scanf("%d", &p[i].id);

        printf("Enter marks:");
        scanf("%f", &p[i].marks);

        sum = sum + p[i].marks;
    }

    avg = sum / n;

    printf("\nTotal marks = %.2f", sum);
    printf("\nAverage marks = %.2f", avg);

    return 0;
}
