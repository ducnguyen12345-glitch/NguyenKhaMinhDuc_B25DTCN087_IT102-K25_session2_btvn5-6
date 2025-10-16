#include <stdio.h>

int main() {
	
    int a = 4;    // ví d? kh?i t?o
    int b = 5;
    int c = 2;
    int d = 1;

    int A = a * b - 2 * c + 3 * (a - d); // A = a*b - 2c + 3(a-d)

    printf("a = %d, b = %d, c = %d, d = %d\n", a, b, c, d);
    printf("A = %d\n", A);

    return 0;
}

