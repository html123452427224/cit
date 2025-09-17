#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    double D, x1, x2, realPart, imagPart;

    printf("Zadej koeficienty a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("To neni kvadraticka rovnice (a nesmi byt 0).\n");
        return 1;
    }

    D = b * b - 4 * a * c;
    printf("Diskriminant D = %.2lf\n", D);

    if (D > 0) {
        x1 = (-b + sqrt(D)) / (2 * a);
        x2 = (-b - sqrt(D)) / (2 * a);
        printf("Dva realne koreny: x1 = %.2lf, x2 = %.2lf\n", x1, x2);
    }
    else if (D == 0) {
        x1 = -b / (2 * a);
        printf("Jeden dvojnasobny koren: x = %.2lf\n", x1);
    }
    else {
        realPart = -b / (2 * a);
        imagPart = sqrt(-D) / (2 * a);
        printf("Komplexni koreny:\n");
        printf("x1 = %.2lf + %.2lfi\n", realPart, imagPart);
        printf("x2 = %.2lf - %.2lfi\n", realPart, imagPart);
    }

    return 0;
}


//primitivni dat typ
//long short byte int
//double float
//char
//internal pointer variable

