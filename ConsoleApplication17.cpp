#include <iostream>
using namespace std;

struct Complex {
    double r;
    double i;
};

Complex add(Complex a, Complex b) {
    return { a.r + b.r, a.i + b.i };
}

Complex sub(Complex a, Complex b) {
    return { a.r - b.r, a.i - b.i };
}

Complex mult(Complex a, Complex b) {
    return {
        a.r * b.r - a.i * b.i,a.r * b.i + a.i * b.r
    };
}

Complex div(Complex a, Complex b) {
    double den = b.r * b.r + b.i * b.i;
    return {
        (a.r * b.r + a.i * b.i) / den,(a.i * b.r - a.r * b.i) / den
    };
}

void print(Complex c) {
    cout << c.r << " + " << c.i << "i" << "\n";
}
struct Car {
    double length;
    double clearance;
    double engineVolume;
    int power;
    double wheelDiameter;
    string color;
    string gearbox;
};

void setCar(Car& c) {
    cout << "dovgina: ";
    cin >> c.length;
    cout << "klirens: ";
    cin >> c.clearance;
    cout << "obyem dviguna: ";
    cin >> c.engineVolume;
    cout << "potujnist: ";
    cin >> c.power;
    cout << "diametr kolis: ";
    cin >> c.wheelDiameter;
    cout << "kolir: ";
    cin >> c.color;
    cout << "korobka peredach: ";
    cin >> c.gearbox;
}

void showCar(const Car& c) {
    cout << "\ndani pro avto\n";
    cout << "dovgina: " << c.length << "/n";
    cout << "klirens: " << c.clearance << "/n";
    cout << "obyem dviguna: " << c.engineVolume << "/n";
    cout << "potujnist: " << c.power << "/n";
    cout << "diametr kolis: " << c.wheelDiameter << "/n";
    cout << "kolir: " << c.color << "/n";
    cout << "korobka peredach: " << c.gearbox << "/n";
}

void searchByColor(const Car& c, const string& color) {
    if (c.color == color) {
        cout << "avtomobil znaideno!\n";
        showCar(c);
    }
    else {
        cout << "uvto z takim kolyorom ne znaideno.\n";
    }
}