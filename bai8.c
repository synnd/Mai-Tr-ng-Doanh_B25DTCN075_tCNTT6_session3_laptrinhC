#include <stdio.h>

int main() {
    int n;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    
    int nghin = n / 1000;
    int tram = (n / 100) % 10;
    int chuc = (n / 10) % 10;
    int donvi = n % 10;


    int nghich_dao = donvi * 1000 + chuc * 100 + tram * 10 + nghin;

    printf("So nghich dao la: %d\n", nghich_dao);

    return 0;
}

