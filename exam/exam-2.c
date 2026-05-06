#include<stdio.h>
int main()
{ int a;
    printf("Enter any number:");
    scanf("%d",&a);
    if(a%3==0)
    {
        if(a%5==0)
        printf("your number is divid by 3 and 5");
        else
        printf("your number is not divid by 5 but not 3 ");

    }
    else{
    printf("your number is not divid by  both 3 and 5");
}
    return 0;
}