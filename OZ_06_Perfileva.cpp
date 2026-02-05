#include <iostream>

float x(float D, float pred, float eps) {
    if (abs(pred - (pred * (2 - D * pred))) > eps) {
        pred = x(D,pred * (2 - D * pred),eps);
    }
    else {
        return pred * (2 - D * pred);
    }
}

int main()
{
    setlocale(LC_ALL, "ru");

    float eps, N, D, x0;

    std::cout << "Введите eps (0<eps<1)" << std::endl;
    std::cin >> eps;
    if (not(eps < 1 and eps>0)) {
        std::cout << "Введите eps (0<eps<1)" << std::endl;
        std::cin >> eps;
    }
    std::cout << "Введите N" << std::endl;
    std::cin >> N;
    
    std::cout << "Введите D (!=0)" << std::endl;
    std::cin >> D;
    if (D == 0) {
        std::cout << "Введите D (!=0)" << std::endl;
        std::cin >> D;
    }
    std::cout << "Введите заданное начальное приближение (0;1)" << std::endl;
    std::cin >> x0;
    if (not(x0 < 1 and x0>0)) {
        std::cout << "Введите заданное начальное приближение (0;1)" << std::endl;
        std::cin >> x0;
    }

    std::cout << "Ответ:" << x(D,x0,eps)*N << std::endl;
}