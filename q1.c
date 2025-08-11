#include <stdio.h>
#include <omp.h>

#define SIZE 1000

int main() {
    int i;
    float a[SIZE], b[SIZE], result = 0.0;

    // Initialize arrays
    for (i = 0; i < SIZE; i++) {
        a[i] = i * 1.0;
        b[i] = (SIZE - i) * 1.0;  // Assuming you meant SIZE - i
    }

    // Parallel computation with reduction
    #pragma omp parallel for reduction(+: result)
    for (i = 0; i < SIZE; i++) {
        result += a[i] * b[i];
    }

    printf("Minimum Scalar Product: %.2f\n", result);
    return 0;
}
