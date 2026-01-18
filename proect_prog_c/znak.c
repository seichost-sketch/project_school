#include <stdio.h>

int main() {
    char ch;

    printf("Vuvedete edin simvol: ");
    scanf(" %c", &ch);
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        printf("Latinska bukva\n");
    } else if (ch >= '0' && ch <= '9') {
        printf("Cifra\n");
    } else {
        printf("Drug simvol\n");
    }
}