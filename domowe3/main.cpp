#include <iostream>
#include <string>

struct Set {
    std::string setElems;
    int setNum;
};

void RemoveItem(Set **ptr) {
    if (NULL != *ptr) {
        delete(*ptr);
    }
}

bool notInSet(int n, Set *ptr) {
    bool result = true;
    int current = 0;
    char bits = '0';

    for (int i = 0; i < ptr->setNum; i += 1) {
        current = 0;
        for (int j = 0; j < 4; j += 1) {
            bits = ptr->setElems[i] >> j;
            current |= bits;
        }

        result = n != current;

        if (result) {
            i = ptr->setNum;
        }
    }

    return result;
}

void AddNumber(int n, Set *ptr) {
    char num[5] = {0, 0, 0, 0};

    if (notInSet(n, ptr)) {
        for (int i = 0; i < 4; i += 1) {
            num[i] = (char)(n >> i);
        }

        ptr->setElems += std::string{num};
        ptr->setNum += 1;
    }
}

void PrintItem(Set *ptr) {
    int n = 0;
    char bits = '0';

    std::cout << "elementy w zbiorze " << ptr->setNum << std::endl;
    for (int i = 0; i < ptr->setNum; i += 1) {
        n = 0;
        for (int j = 0; j < 4; j += 1) {
            bits = ptr->setElems[i] >> j;
            n |= bits;
        }

        std::cout << n << " ";
    }

    std::cout << std::endl;
}

void AddItem(Set **ptr) {
    *ptr = new(Set);
    (*ptr)->setElems = "";
    (*ptr)->setNum = 0;
}

int main() {
    Set *set = NULL;
    AddItem(&set);

    std::cout << set->setNum << std::endl;
    AddNumber(1, set);
    PrintItem(set);
    AddNumber(3, set);
    PrintItem(set);
    AddNumber(255, set);
    PrintItem(set);

    RemoveItem(&set);

    return 0;
}
