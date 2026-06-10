#include "my_math.h"
#include <stdio.h>

// Your actual logic goes inside these functions:

int gcd(int a, int b) { 
    return (b == 0) ? a : gcd(b, a % b); 
}

int lcm(int a, int b) { 
    return (a * b) / gcd(a, b); 
}

int is_prime(int a) { 
    if (a <= 1) return 0;
    for (int i = 2; i * i <= a; i++) {
        if (a % i == 0) return 0;
    }
    return 1;
}

void euclidean_div(int a, int b, int *q, int *r) { 
    if (q) *q = a / b; 
    if (r) *r = a % b; 
}

int array_min(const int arr[], size_t n, size_t *idx) { 
    int min = arr[0];
    *idx = 0;
    for (size_t i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
            *idx = i;
        }
    }
    return min; 
}

int array_max(const int arr[], size_t n, size_t *idx) { 
    int max = arr[0];
    *idx = 0;
    for (size_t i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
            *idx = i;
        }
    }
    return max; 
}

void display_array(const int arr[], size_t n, size_t highlight_idx) {
    for (size_t i = 0; i < n; i++) {
        if (i == highlight_idx) printf("[%d] ", arr[i]);
        else printf("%d ", arr[i]);
    }
    printf("\n");
}

void compute_statistics(const int arr[], size_t n) {
    // Implement your average/mean/variance calculations here
    printf("  [Stat Placeholder] Total elements tracked: %zu\n", n);
}

double compute_discr(double a, double b, double c) { 
    return (b * b) - (4 * a * c); 
}

double solve_quadratic(double a, double b, double c, double *x1, double *x2, int *num_roots) {
    // Implement your quadratic formula solver logic here
    return 0;
}

void factorize(int n) { 
    // Implement your prime factorization printing here
    printf("Factorization of %d placeholder", n); 
}
int my_pow(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

/* Recursive Power Function */
int my_pow_recursive(int base, int exp) {
    // Base case: any number to the power of 0 is 1
    if (exp == 0) return 1;
    
    // Recursive step
    return base * my_pow_recursive(base, exp - 1);
}