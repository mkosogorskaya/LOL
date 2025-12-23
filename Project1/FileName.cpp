#include <iostream>
#include <stdexcept>
using namespace std;
int main() {
    try {
        int a = 10;
        int b = 0;
        int result = a / b;
        cout << "Результат: " << result << endl;
    }
    catch (...) {
        cout << "Произошло исключение!" << endl;
    }
    return 0;
}