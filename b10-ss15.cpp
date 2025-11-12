#include <stdio.h>

int daoNguoc(int n) {
    int dao = 0;
    

    while (n > 0) {
        dao = dao * 10 + n % 10; 
        n /= 10;                
    }

    return dao; 
}

int main() {
    int n;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);

    printf("So dao nguoc la: %d\n", daoNguoc(n));

    return 0;
}

