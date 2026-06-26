#include <iostream>
using namespace std;

class Shape
{
private:
    char color[20];
    float area;

public:
    void setColor(const char c[])
    {
        int i = 0;
        while (c[i] != '\0')
        {
            color[i] = c[i];
            i++;
        }
        color[i] = '\0';
    }

    char* getColor()
    {
        return color;
    }

    void setArea(float a)
    {
        area = a;
    }

    float getArea()
    {
        return area;
    }

    virtual void displayDetails() = 0; 
};

class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float r, const char c[])
    {
        radius = r;
        setColor(c);
    }

    void calculateArea()
    {
        setArea(3.14 * radius * radius);
    }

    void displayDetails()
    {
        cout << "\nCircle Details" << endl;
        cout << "Color : " << getColor() << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area  : " << getArea() << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float l, float w, const char c[])
    {
        length = l;
        width = w;
        setColor(c);
    }

    void calculateArea()
    {
        setArea(length * width);
    }

    void displayDetails()
    {
        cout << "\nRectangle Details" << endl;
        cout << "Color : " << getColor() << endl;
        cout << "Length: " << length << endl;
        cout << "Width : " << width << endl;
        cout << "Area  : " << getArea() << endl;
    }
};

int main()
{
    Circle c(5, "Red");
    Rectangle r(4, 6, "Blue");

    c.calculateArea();
    r.calculateArea();

    Shape* shapes[2];
    shapes[0] = &c;
    shapes[1] = &r;

    for (int i = 0; i < 2; i++)
    {
        shapes[i]->displayDetails();
    }
}

/*output

Circle Details
Color : Red
Radius: 5
Area  : 78.5

Rectangle Details
Color : Blue
Length: 4
Width : 6
Area  : 24
*/