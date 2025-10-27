#include<stdio.h>
int main (){
    int a ;
    printf ("moi ban nhap mot so nghuyen");
    scanf ("%d",&a);
    if (a>=0){
        printf ("chia het cho 3");
    }
        else if (a>=0){
            printf("chia het cho 5");
        }
        else {
            printf ("chia het cho ca 3 va 5");
        }
        return 0;
}