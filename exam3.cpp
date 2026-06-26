#include <iostream>
using namespace std;

class Shape
{
private:
    char color[20];
    float area;

public:
    void setColor(char c[])
    {
        int i = 0;
        while (c[i] != '\0')
        {
            color[i] = c[i];
            i++;
        }
        color[i] = '\0';
    }

    void setArea(float a)
    {
        area = a;
    }

    float getArea()
    {
        return area;
    }

    void getColor()
    {
        cout << "Color: " << color << endl;
    }
};

class Circle : public Shape
{
private:
    float radius;

public:
    void calculateArea(float r)
    {
        radius = r;
        setArea(3.14 * radius * radius);
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    void calculateArea(float l, float w)
    {
        length = l;
        width = w;
        setArea(length * width);
    }
};

int main()
{
    Circle c;
    c.setColor((char*)"Red");
    c.calculateArea(5);

    Rectangle r;
    r.setColor((char*)"Blue");
    r.calculateArea(4, 6);

    cout << "Circle" << endl;
    c.getColor();
    cout << "Area: " << c.getArea() << endl;

    cout << "\nRectangle" << endl;
    r.getColor();
    cout << "Area: " << r.getArea() << endl;
}

/*output
Circle
Color: Red
Area: 78.5

Rectangle
Color: Blue
Area: 24
*/