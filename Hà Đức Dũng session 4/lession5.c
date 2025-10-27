#include<stdio.h>
int main() {
    int so_dien_dau , so_dien_cuoi;
    printf("nhap vao chi so dien dau thang");
    scanf ("%d", &so_dien_dau);
    printf("nhap vao chi so dien cuoi thang");
    scanf ("%d", &so_dien_cuoi);
int tong_so_dien = so_dien_cuoi - so_dien_dau;
    printf ("tong so dien tieu thu trong thang la: %d\n", tong_so_dien );
    if (0<=tong_so_dien&&tong_so_dien<50){
        printf ("so tien phai tra là 10000 VND");
    }
        else if (50<=tong_so_dien&&tong_so_dien<100){
            printf ("so tien phai tra la 15000 VND");
        }
            else if (100<=tong_so_dien&&tong_so_dien<150){
                printf ("so tien phai tra la 20000 VND");
            }
                else if (150<=tong_so_dien&&tong_so_dien<=200){
                    printf ("so tien phai tra la 25000 VND");
                }
                    else {
                        printf ("so tien phai tra la 30000 VND");
                    }
    return 0;
}
