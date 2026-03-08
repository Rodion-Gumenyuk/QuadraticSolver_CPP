#include <iostream>
using namespace std;
int main() {
    setlocale(LC_ALL, "Russian");
    double a, b, c;
    cout << "ax^2 + bx + c = 0 \n";
    cout << "Введите a: ";
    cin >> a;
    cout << "Введите b: ";
    cin >> b;
    cout << "Введите c: ";
    cin >> c;

    if (a == 0) {
        if (b != 0) {
            cout << "x = " << -c / b << endl;
        }
        else {
            cout << "Нет решений" << endl;
        }
        return 0;
    }
    double D = b * b - 4 * a * c;
    if (D < 0) {
        cout << "Корней нет" << endl;
    }
    else if (D == 0) {
        cout << "x = " << -b / (2 * a) << endl;
    }
    else {
        double sqrtD = D / 2;
        double temp = 0;
        for (int i = 0; i < 100; i++) {
            if (sqrtD == 0) break;
            temp = sqrtD;
            sqrtD = (D / temp + temp) / 2;
        }
        cout << "x1 = " << (-b + sqrtD) / (2 * a) << endl;
        cout << "x2 = " << (-b - sqrtD) / (2 * a) << endl;
    }
    return 0;
}
