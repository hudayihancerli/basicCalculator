#include <stdio.h>
#include <stdlib.h>

static void clear_input(void)
{
    int character;
    while ((character = getchar()) != '\n' && character != EOF) {
    }
}

static int read_double(const char *prompt, double *value)
{
    printf("%s", prompt);
    if (scanf("%lf", value) == 1) {
        clear_input();
        return 1;
    }

    clear_input();
    return 0;
}

static int calculate(double *first, double *second, char *operation, double *result)
{
    switch (*operation) {
        case '+':
            *result = *first + *second;
            break;
        case '-':
            *result = *first - *second;
            break;
        case '*':
            *result = *first * *second;
            break;
        case '/':
            if (*second == 0.0) {
                printf("Hata: Bir sayi sifira bolunemez.\n");
                return 0;
            }
            *result = *first / *second;
            break;
        default:
            printf("Hata: Desteklenmeyen islem '%c'.\n", *operation);
            return 0;
    }

    return 1;
}

int main(void)
{
    double first;
    double second;
    double result;
    char operation;

    printf("Basit Hesap Makinesi\n");
    printf("=====================\n");

    if (!read_double("1. sayi: ", &first)) {
        printf("Hata: Gecerli bir sayi giriniz.\n");
        return EXIT_FAILURE;
    }

    if (!read_double("2. sayi: ", &second)) {
        printf("Hata: Gecerli bir sayi giriniz.\n");
        return EXIT_FAILURE;
    }

    printf("Islem (+, -, *, /): ");
    if (scanf(" %c", &operation) != 1) {
        printf("Hata: Gecerli bir islem giriniz.\n");
        return EXIT_FAILURE;
    }
    clear_input();

    if (!calculate(&first, &second, &operation, &result)) {
        return EXIT_FAILURE;
    }

    printf("Sonuc: %.10g\n", result);
    return EXIT_SUCCESS;
}
