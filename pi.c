#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main() {
    long long int total_points, i, inside_circle = 0;
    double x, y, pi;
    double p, variance, std_error;

    printf("Enter number of random points: ");
    scanf("%lld", &total_points);

    // Seed random number generator
    srand(time(NULL));

    for (i = 0; i < total_points; i++) {
        x = (double)rand() / RAND_MAX;  // random number in [0,1]
        y = (double)rand() / RAND_MAX;  // random number in [0,1]

        if (x * x + y * y <= 1.0)
            inside_circle++;
    }

    pi = 4.0 * inside_circle / total_points;

    // Theoretical accuracy (standard deviation of estimator)
    p = M_PI / 4.0; // true probability
    variance = p * (1 - p) / total_points;
    std_error = 4.0 * sqrt(variance);

    printf("Approximation of pi with %lld points = %.15f\n", total_points, pi);
    printf("Expected accuracy (±1σ) = ±%.6f\n", std_error);

    return 0;
}
