#include <iostream>
#include<math.h>
using namespace std;

// Base Class
class Shape
{
protected:
    int positionX, positionY;
    string color;
    int borderThickness;

public:
    Shape(int x, int y, string c, int bt)
    {
        positionX = x;
        positionY = y;
        color = c;
        borderThickness = bt;
    }

    // Virtual Functions
    virtual void draw()
    {
        cout << "Drawing Shape\n";
    }

    virtual double calculateArea()
    {
        return 0;
    }

    virtual double calculatePerimeter()
    {
        return 0;
    }
};



// Circle Class
class Circle : public Shape
{
private:
    double radius;

public:
    Circle(int x, int y, string c, int bt, double r)
        : Shape(x, y, c, bt)
    {
        radius = r;
    }

    void draw()
    {
        cout << "Drawing Circle\n";
    }

    double calculateArea()
    {
        return 3.14 * radius * radius;
    }

    double calculatePerimeter()
    {
        return 2 * 3.14 * radius;
    }
};



// Rectangle Class
class Rectangle : public Shape
{
private:
    double width, height;

public:
    Rectangle(int x, int y, string c, int bt, double w, double h)
        : Shape(x, y, c, bt)
    {
        width = w;
        height = h;
    }

    void draw()
    {
        cout << "Drawing Rectangle\n";
    }

    double calculateArea()
    {
        return width * height;
    }

    double calculatePerimeter()
    {
        return 2 * (width + height);
    }
};



// Triangle Class
class Triangle : public Shape
{
private:
    double a, b, c;

public:
    Triangle(int x, int y, string col, int bt, double s1, double s2, double s3)
        : Shape(x, y, col, bt)
    {
        a = s1;
        b = s2;
        c = s3;
    }

    void draw()
    {
        cout << "Drawing Triangle\n";
    }

    double calculatePerimeter()
    {
        return a + b + c;
    }

    double calculateArea()
    {
        double s = (a + b + c) / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
};



// Main Function
int main()
{
    Circle c1(0,0,"Red",2,5);
    Rectangle r1(1,1,"Blue",3,4,6);
    Triangle t1(2,2,"Green",1,3,4,5);

    cout << "Circle Area: " << c1.calculateArea() << endl;
    cout << "Circle Perimeter: " << c1.calculatePerimeter() << endl;

    cout << "\nRectangle Area: " << r1.calculateArea() << endl;
    cout << "Rectangle Perimeter: " << r1.calculatePerimeter() << endl;

    cout << "\nTriangle Area: " << t1.calculateArea() << endl;
    cout << "Triangle Perimeter: " << t1.calculatePerimeter() << endl;

    return 0;
}
