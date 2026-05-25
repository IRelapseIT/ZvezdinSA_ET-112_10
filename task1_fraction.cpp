#include <iostream>

using namespace std;

class Fraction{
    int num, znam;

public:
    Fraction(int num, int znam) {
        if (znam == 0) {
            cerr << "Знаменаель равен 0";
            return;
        }
        this->num = num;
        this->znam = znam;
    }
    void show() {
        printf("%i/%i\n", num, znam);
    }
    
};


int main() {
    Fraction a(3, 4), b(5, 6);
    cin.ignore(10);
    cin.get();
    return 0;
}
