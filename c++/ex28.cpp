#include <stdio.h>
#include <string.h>

void printHeartShape(int n, const char *name) {
    int i, j, len = strlen(name);

    for (i = n / 2; i <= n; i += 2) {
        for (j = 1; j < n - i; j += 2)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("*");
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    for (i = n; i >= 1; i--) {
        for (j = i; j < n; j++)
            printf(" ");
        if (i == n) {
            for (j = 1; j <= (n * 2 - len) / 2; j++)
                printf("*");
            printf("%s", name);
            for (j = 1; j < (n * 2 - len) / 2; j++)
                printf("*");
        } else {
            for (j = 1; j <= (i * 2) - 1; j++)
                printf("*");
        }
        printf("\n");
    }
}

int main() {
    char name[50];
    int n = 10 ;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; 


    printHeartShape(n, name);

    return 0;
}