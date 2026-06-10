#include <stdio.h>
#include "my_math.h"

int main(void) {
    printf("==================================================\n");
    printf("        COMPREHENSIVE MY_MATH.H TEST SUITE        \n");
    printf("==================================================\n\n");

    /* ---------------------------------------------------
       1. TEST: Number Theory & Basic Arithmetic
       --------------------------------------------------- */
    printf("--- 1. NUMBER THEORY & ARITHMETIC ---\n");
    
    int num1 = 48, num2 = 18;
    printf("gcd(%d, %d)  = %d (Expected: 6)\n", num1, num2, gcd(num1, num2));
    printf("lcm(%d, %d)  = %d (Expected: 144)\n", num1, num2, lcm(num1, num2));
    
    int p1 = 29;
    printf("is_prime(%d) = %d (Expected: 1)\n", p1, is_prime(p1));
    
    int q = 0, r = 0;
    euclidean_div(25, 7, &q, &r);
    printf("euclidean_div(25, 7) -> Q = %d, R = %d (Expected: Q = 3, R = 4)\n", q, r);
    
    printf("factorize(60): ");
    factorize(60);
    printf("\n\n");


    /* ---------------------------------------------------
       2. TEST: Exponentiation Functions (New!)
       --------------------------------------------------- */
    printf("--- 2. EXPONENTIATION FUNCTIONS ---\n");
    
    int base = 2, exp = 5;
    printf("Iterative: %d^%d          = %d (Expected: 32)\n", base, exp, my_pow(base, exp));
    printf("Recursive: %d^%d          = %d (Expected: 32)\n", base, exp, my_pow_recursive(base, exp));
    
    // Testing boundary case (power of 0)
    printf("Edge Case: %d^0 (Iterative) = %d (Expected: 1)\n", base, my_pow(base, 0));
    printf("Edge Case: %d^0 (Recursive) = %d (Expected: 1)\n", base, my_pow_recursive(base, 0));
    printf("\n");


    /* ---------------------------------------------------
       3. TEST: Array Utilities & Statistics
       --------------------------------------------------- */
    printf("--- 3. ARRAY UTILITIES & STATISTICS ---\n");
    
    int data[] = {14, 6, 89, -5, 32, 0, 89};
    size_t size = sizeof(data) / sizeof(data[0]);
    size_t min_index = 0, max_index = 0;
    
    int min_val = array_min(data, size, &min_index);
    int max_val = array_max(data, size, &max_index);
    
    printf("Array Display (Highlighting Min index [%zu]):\n", min_index);
    display_array(data, size, min_index);
    
    printf("Minimum value: %d at index %zu (Expected: -5 at index 3)\n", min_val, min_index);
    printf("Maximum value: %d at index %zu (Expected: 89 at index 2)\n", max_val, max_index);
    
    printf("Running compute_statistics:\n");
    compute_statistics(data, size);
    printf("\n");


    /* ---------------------------------------------------
       4. TEST: Algebraic Functions (Quadratic Solver)
       --------------------------------------------------- */
    printf("--- 4. ALGEBRAIC FUNCTIONS ---\n");
    
    double qa = 1.0, qb = -5.0, qc = 6.0;
    double root1 = 0, root2 = 0;
    int num_roots = 0;
    
    double discr = compute_discr(qa, qb, qc);
    printf("Equation: %.1fx^2 + %.1fx + %.1f = 0\n", qa, qb, qc);
    printf("  Discriminant: %.2f (Expected: 1.00)\n", discr);
    
    solve_quadratic(qa, qb, qc, &root1, &root2, &num_roots);
    printf("  Roots found: %d (Expected: 2)\n", num_roots);
    if (num_roots >= 1) printf("  x1 = %.2f\n", root1);
    if (num_roots == 2) printf("  x2 = %.2f\n", root2);

    printf("\n==================================================\n");
    return 0;
}