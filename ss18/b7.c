#include <stdio.h>
#include <string.h>

int main() {
    char A[200], B[200];

    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    A[strcspn(A, "\n")] = '\0';

    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = '\0';


    if (strstr(A, B) != NULL){
        printf("\"%s\" la chuoi con cua \"%s\".\n", B, A);
    }else{
        printf("\"%s\" KHONG phai chuoi con cua \"%s\".\n", B, A);
    }

    return 0;
}

