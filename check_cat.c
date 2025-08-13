#include <stdio.h>
#include <math.h>

void equation_solver(){
    double a = 0, b = 0, c = 0;
    printf("Введите коэффиценты a, b, c уравнения вида a*x^2+b*x+c=0, (a, b, c) = ");
    scanf("%lf %lf %lf", &a, &b, &c);
    double D = (b * b) - (4 * a * c);

    /*отдельно когда это не уравнение вообще*/
    if (fabs(a) < 1e-12 && fabs(b) < 1e-12){
        if (fabs(c) < 1e-12){
            printf("Решения: любой действительный х");
        }else{
            printf("Решений нет");
        }
        return;
    }

    if (fabs(a) < 1e-12){/*тогда это не кв уравнение и решение -c/b*/
        printf("Решение: x = %.5f\n", -c / b);
    }else if (fabs(D) < 1e-12){/*тогда это кв уравнение с одним решением*/
        printf("Решение: x = %.5f\n", -b / (2 * a));
    }else if (D > 0){/*тогда это кв уравнение с двумя решениями*/
        printf("Решения: x1 = %.5f, x2 = %.5f\n", (-b + sqrt(D)) / (2 * a), (-b - sqrt(D)) / (2 * a));
    }else{/*тогда решения в действительных числах нет тк дискриминант отрицательный*/
        printf("Решений в действительных числах нет");
    }
    return;
}


int main(){

    equation_solver();

    return 1;
}
