#include <iostream>

using namespace std;

class Complex {
    double real, image;

public:
    Complex(double real = 0, double image = 0) {
        this->real = real;
        this->image = image;
    }

    Complex(const Complex& copy) {
        real = copy.real;
        image = copy.image;
    }

    Complex& operator=(const Complex& copy) {
        real = copy.real;
        image = copy.image;

        return *this;
    }

    ~Complex() {
    }

    void show() {
        if (image >= 0) {
            cout << real << " + " << image << "i" << endl;
        }
        else {
            cout << real << " - " << -image << "i" << endl;
        }
    }

    Complex plus(Complex b) {
        Complex result(real + b.real, image + b.image);
        return result;
    }

    Complex minus(Complex b) {
        Complex result(real - b.real, image - b.image);
        return result;
    }

    Complex multiply(Complex b) {
        Complex result(
            real * b.real - image * b.image,
            real * b.image + image * b.real
        );

        return result;
    }

    Complex divide(Complex b) {
        double znam = b.real * b.real + b.image * b.image;

        if (znam == 0) {
            cerr << "Деление на 0" << endl;
            return Complex(0, 0);
        }

        Complex result(
            (real * b.real + image * b.image) / znam,
            (image * b.real - real * b.image) / znam
        );

        return result;
    }

    Complex pow(int n) {
        Complex result(1, 0);

        for (int i = 0; i < n; i++) {
            result = result.multiply(*this);
        }

        return result;
    }
};

int main() {
    setlocale(LC_ALL, "Ru");

    Complex a(2, 3), b(4, 5);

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

    cout << "a ^ 3 = ";
    a.pow(3).show();

    cin.ignore(10);
    cin.get();
    return 0;
}
