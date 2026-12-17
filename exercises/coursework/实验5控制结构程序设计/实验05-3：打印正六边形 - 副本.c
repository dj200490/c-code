#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    for (int i = 0; i < N; i++) {
        printf("*");
        
        for (int j = 0; j < N - i - 1; j++) {
            printf(" ");
        }
        
        printf("@");
        
        if (i == 0) {
            for (int j = 0; j < N - 1; j++) {
                printf("@");
            }
        } else {
            for (int j = 0; j < N - 1; j++) {
                printf(" ");
            }
        }
        
        if (N > 1) {
            printf("@");
        }
        printf("\n");
    }

    for (int i = N - 2; i >= 0; i--) {
        printf("*");
        
        for (int j = 0; j < N - i - 1; j++) {
            printf(" ");
        }
        
        printf("@");
        
        if (i == 0) {
            for (int j = 0; j < N - 1; j++) {
                printf("@");
            }
        } else {
            for (int j = 0; j < N - 1; j++) {
                printf(" ");
            }
        }
        
        if (N > 1) {
            printf("@");
        }
        printf("\n");
    }

    return 0;
}

