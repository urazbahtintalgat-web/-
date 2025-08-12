#include <stdio.h>
#include <math.h>

double discriminant(double a, double b, double c){
    return b*b - 4*a*c;
}


int main(){
    double a, b, c, x1, x2;
    printf("Введите коэффицентф a, b, c уравнения вида a*x^2+b*x+c=0, (a, b, c) = ");
    scanf("%lf %lf %lf", &a, &b, &c);

    double D = discriminant(a, b, c);

    if (a == 0){
        x1 = (-c)/b;
        x2 = (-c)/b;
    }else if (D >= 0){
        x1 = (-b + sqrt(D))/(2 * a);
        x2 = (-b - sqrt(D))/(2 * a);
    }else {
        printf("Решений в действительных числах нет");
        return 1;
    }

    if (x1 == x2){
        printf("Решение: x = %.5f\n", x1);
    }else{
        printf("Решения: x1 = %.5f, x2 = %.5f\n", x1, x2);
    }
    return 1;
}
