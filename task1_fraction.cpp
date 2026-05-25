#include <iostream>

using namespace std;

class Fraction {
    int num, znam;

    int nod(int a, int b) {
        if (a < 0) {
            a = -a;
        }

        if (b < 0) {
            b = -b;
        }

        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }

        return a;
    }

    void sokr() {
        if (znam < 0) {
            num = -num;
            znam = -znam;
        }

        int d = nod(num, znam);

        if (d != 0) {
            num /= d;
            znam /= d;
        }
    }

public:
    Fraction(int num = 0, int znam = 1) {
        if (znam == 0) {
            cerr << "Знаменатель равен 0" << endl;
            this->num = 0;
            this->znam = 1;
        }
        else {
            this->num = num;
            this->znam = znam;
        }

        sokr();
    }

    ~Fraction() {
    }

    void show() {
        if (znam == 1) {
            cout << num << endl;
        }
        else {
            cout << num << "/" << znam << endl;
        }
    }

    Fraction plus(Fraction b) {
        Fraction result(num * b.znam + b.num * znam, znam * b.znam);
        return result;
    }

    Fraction minus(Fraction b) {
        Fraction result(num * b.znam - b.num * znam, znam * b.znam);
        return result;
    }

    Fraction multiply(Fraction b) {
        Fraction result(num * b.num, znam * b.znam);
        return result;
    }

    Fraction divide(Fraction b) {
        if (b.num == 0) {
            cerr << "Деление на 0" << endl;
            return Fraction(0, 1);
        }

        Fraction result(num * b.znam, znam * b.num);
        return result;
    }
};

int main() {
    setlocale(LC_ALL, "Ru");

    Fraction a(3, 4), b(5, 6);

    cout << "a = ";
    a.show();

    cout << "b = ";
    b.show();

    cout << "a + b = ";
    a.plus(b).show();

    cout << "a - b = ";
    a.minus(b).show();

    cout << "a * b = ";
    a.multiply(b).show();

    cout << "a / b = ";
    a.divide(b).show();

    cin.ignore(10);
    cin.get();
    return 0;
}
