#include<stdio.h>
int main() {
int a , b , c ;
printf ("nhap vao 3 so nghuyen a , b , c");
scanf ("%d%d%d", &a , &b , &c);
if(a + b > c && a + c > b && b + c > a) {
    printf ("3 canh tren tao thanh 1 tam giac");
} else {
    printf ("3 canh tren khong tao thanh 1 tam giac");
}
    return 0;
}