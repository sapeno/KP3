#include <stdio.h>
#include <math.h>

double taylor(double x, double precision, int max_iter, size_t *nIterations) {
    double cosx = cos(x);
    double sinx = sin(x);
    double C = 1.0;
    double S = 0.0; 
    double sum = C;
    *nIterations = 1;

    for (int n = 1; n < max_iter; n++) {
        double C_new = (C * cosx - S * sinx) / n;
        double S_new = (S * cosx + C * sinx) / n;
        C = C_new;
        S = S_new;
        
        sum += C;
        (*nIterations)++;

        if (fabs(C) < precision) {
            break;
        }
    }
    return sum;
}

double analytic(double x) {
    return exp(cos(x)) * cos(sin(x));
}

double calcEps(){
    double eps = 2;
    while (1 + eps/2 != 1)
        eps /= 2;
    return eps; 
}

int main() {
    double eps = calcEps();
    double k = 0;
    printf("Введите необходимую точность: ");
    scanf("%lf", &k);
    double precision = eps * k;
    
    double a = 0.1;
    double b = 0.6;
    double dx = 0.05;
    
    printf("\n");
    printf("     x\t\ttaylor(x)\tanalytic(x)\tномер итерации\n");
    printf("\n");
    
    for (double x = a; x <= b; x += dx) {
        size_t nIterations = 0;
        double std_val = analytic(x);
        double taylorResult = taylor(x, precision, 100, &nIterations);
         printf("%8.2lf\t%10.8lf\t%10.8lf\t%5zu\n", x, taylorResult, analytic(x), nIterations);
    }
    
    return 0;
}


