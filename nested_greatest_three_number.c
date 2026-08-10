#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the 2nd number:");
    scanf("%d",&b);
    printf("Enter the 3rd number: ");
    scanf("%d",&c);
    if (a > b ){
        if(a>c)
            printf("a is greatest.");
        else//a<c//
            printf("c is greatest.");
    }
    else{
        if(b>c)
        printf("b is greatest.");
    else
        printf(" c is greatest.");
    }
    return 0;
}