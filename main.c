#include <stdio.h>
#include <conio.h>
#define PI 3.1415

void main()
{
    float r = 3.1;
    float cv = 2*r*PI;
    float dt = PI*r*r;

    printf("\nChu vi = %10.2f\n\
            Dien tich = %10.2f", cv, dt);

    // 10.2: dinh dang xuat gia tri cua bien danh 10
    // khoang trang, trong do 2 cho phan le thap phan

    getch(); // Lenh cho nhan mot phim bat ky
}
