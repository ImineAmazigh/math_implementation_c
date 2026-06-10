#ifndef MATH_UTILS_H
#define MATH_UTILS_H

#include <stddef.h> // Required for size_t

/* -----------------------------------------
   Number Theory & Basic Arithmetic
   ----------------------------------------- */

int gcd(int a, int b);
int lcm(int a, int b);
int is_prime(int a);
void factorize(int n); // Optional challenge

void euclidean_div(int a, int b, int *q, int *r);

/* -----------------------------------------
   Array Utilities & Statistics
   ----------------------------------------- */

int array_min(const int arr[], size_t n, size_t *idx);
int array_max(const int arr[], size_t n, size_t *idx);

void display_array(const int arr[], size_t n, size_t highlight_idx);
void compute_statistics(const int arr[], size_t n);

/* -----------------------------------------
   Algebraic Functions
   ----------------------------------------- */

double compute_discr(double a, double b, double c);
double solve_quadratic(double a, double b, double c, double *x1, double *x2, int *num_roots);
int my_pow(int base, int exp);
/* -----------------------------------------
   Recursive Functions
   ----------------------------------------- */
int my_pow_recursive(int base, int exp);
#endif