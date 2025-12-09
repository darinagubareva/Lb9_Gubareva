#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

class Shape {
protected:
    double centerX, centerY;
    double angle;
    double scale;
    bool visible;

public:
    Shape(double x, double y, double a, double s)
        : centerX(x), centerY(y), angle(a), scale(s), visible(false) {
    }

    virtual void show() = 0;
    virtual void hide() = 0;
    virtual void rotate(double deg) = 0;
    virtual void move(double dx, double dy) = 0;

    virtual ~Shape() {}
};

class Triangle : public Shape {
private:
    double sideA, sideB, sideC;

public:
    Triangle(double x, double y, double a, double s, double sa, double sb, double sc)
        : Shape(x, y, a, s), sideA(sa), sideB(sb), sideC(sc) {
    }

    void show() override {
        if (!visible) {
            cout << "Трикутник показано" << endl;
            cout << "Центр: (" << centerX << ", " << centerY << ")" << endl;
            cout << "Кут: " << angle << "°" << endl;
            cout << "Масштаб: " << scale << endl;
            cout << "Сторони: " << sideA << ", " << sideB << ", " << sideC << endl;
            visible = true;
        }
    }

    void hide() override {
        if (visible) {
            cout << "Трикутник приховано" << endl;
            visible = false;
        }
    }

    void rotate(double deg) override {
        angle += deg;
        cout << "Трикутник повернуто на " << deg << "°" << endl;
        cout << "Новий кут: " << angle << "°" << endl;
    }

    void move(double dx, double dy) override {
        centerX += dx;
        centerY += dy;
        cout << "Трикутник переміщено на (" << dx << ", " << dy << ")" << endl;
        cout << "Новий центр: (" << centerX << ", " << centerY << ")" << endl;
    }
};

int main() {
    // Встановлення кодування для української мови
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Triangle tri(0, 0, 0, 1.0, 3, 4, 5);

    tri.show();
    tri.rotate(45);
    tri.move(2, 3);
    tri.rotate(-15);
    tri.hide();

    return 0;
}