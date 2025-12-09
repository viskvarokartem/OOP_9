#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

class Shape {
protected:
    double x, y;
    double angle;
    double scaleFactor;

public:
    Shape(double x = 0, double y = 0, double ang = 0, double scale = 1)
        : x(x), y(y), angle(ang), scaleFactor(scale) {
    }

    virtual void Show() = 0;
    virtual void Hide() = 0;
    virtual void Rotate(double a) = 0;
    virtual void Move(double dx, double dy) = 0;

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double x, double y, double r, double ang = 0, double scale = 1)
        : Shape(x, y, ang, scale), radius(r) {
    }

    void Show() override {
        cout << "Круг: центр=(" << x << "," << y << ")  "
            << "Радіус=" << radius * scaleFactor
            << "  Кут=" << angle << " град." << endl;
    }

    void Hide() override {
        cout << "Зображення круга видалено." << endl;
    }

    void Rotate(double a) override {
        angle += a;
        cout << "Круг повернуто на " << a << " град." << endl;
    }

    void Move(double dx, double dy) override {
        x += dx;
        y += dy;
        cout << "Круг переміщено на (" << dx << ", " << dy << ")" << endl;
    }
};

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Circle c(0, 0, 10);

    c.Show();
    c.Move(5, -3);
    c.Rotate(30);
    c.Show();
    c.Hide();

    return 0;
}
