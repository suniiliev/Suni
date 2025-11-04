

#include <iostream>
#include <stdio.h>
int main()
{
    int k; //promenliva deklaracia(adres)
    printf("vuvedi k\n");//suobshtenie za podseshtane
    scanf_s("%d", &k);//s tozi red prochitash stoinosta ot klaviaturata i q zapisvash na konkreten adres
    int result = pow(k, 2);
    printf("%d\n", result);
    if (k % 2 == 0) {
        printf("chisloto e chetno %d\n", k);
   
    }
    else {
        printf("chisloto e nechetno %d\n", k);
    }
    int result2 = (k % 2 == 0) ? printf("chisloto e chetno %d\n", k) : printf("chisloto e nechetno %d\n", k);
    printf("%d", result2);


}

