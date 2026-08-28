#include <iostream>

struct Foo {
    float f;
    double d;
};

void task1() {
    float f1 = 0.0;
    float f2 = 0.0;
    bool b = true;
    float *temp = NULL;

    std::cin >> b;
    
    if (b) {
        temp = &f1;
    }
    else {
        temp = &f2;
    }

    std::cin >> *temp;

    std::cout << *temp << std::endl;
}

void task2() {
    float *fArr = NULL;
    int n = 0;
    int i = 0;

    std::cin >> n;
    fArr = (float*)malloc((n + 1) * sizeof(float));

    *(fArr + n) = 0.0;
    while (i < n) {
        std::cin >> *(fArr + i);
        *(fArr + n) += *(fArr + i);

        i += 1;
    }

    std::cout << *(fArr + n);
    i = 0;
    while (i < n) {
        std::cout << " " << *(fArr + i);

        i += 1;
    }
}

void task3() {
    struct Foo F1 = {0.0, 0.0};
    struct Foo F2 = {0.0, 0.0};
    struct Foo *Fp = NULL;
    bool where = true;

    std::cin >> where;
    if (where) {
        Fp = &F1;
    }
    else {
        Fp = &F2;
    }

    std::cin >> where;
    if (where) {
        std::cin >> Fp->f;
        std::cout << Fp->f;
    }
    else {
        std::cin >> Fp->d;
        std::cout << Fp->d;
    }
}

void task4() {
    float *arr = (float*)malloc(11 * sizeof(float));
    int i = 0;
    
    *(arr + 10) = 0.0;
    while (i < 10) {
        std::cin >> *(arr + i);
        *(arr + 10) += *(arr + i);

        i += 1;
    }

    i = 0;
    while (i <= 10) {
        std::cout << *(arr + i);

        i += 1;
    }
}

int main() {

    return 0;
}
