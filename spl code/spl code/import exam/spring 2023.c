#include <stdio.h>
#include <math.h>

// Function to compute weight and milk production of a cow
void computeCowInfo(int x, double a, double b, double c, double d, double *weight, double *milkProduction) {
    // Calculate w using the provided formula
    double w = c * (1 - exp(-d * x));

    // Calculate milk production using m=aw^b formula
    *milkProduction = a * pow(w, b);

    // Calculate weight based on w
    *weight = w;
}

int main() {
    int x = 35;
    double a = 0.87, b = 0.45, c = 800, d = 3.5;
    double weight, milkProduction;

    // Call the computeCowInfo function to calculate weight and milk production
    computeCowInfo(x, a, b, c, d, &weight, &milkProduction);

    // Display the results
    printf("Weight of the cow: %.2lf kg\n", weight);
    printf("Average daily milk production: %.2lf liters\n", milkProduction);

    return 0;
}

