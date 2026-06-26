#include <iostream>
using namespace std;

class Laptop
{
private:
    string name;
    double price;
    string processor;

public:
    Laptop(string n, double p, string proc)
    {
        name = n;
        price = p;
        processor = proc;
    }

    void display()
    {
        cout << "Laptop Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl;
        cout << "------------------------" << endl;
    }
};

int main()
{
    Laptop laptop1("Dell Inspiron", 55000, "Intel i5");
    Laptop laptop2("HP Pavilion", 65000, "Intel i7");
    Laptop laptop3("Lenovo ThinkPad", 70000, "AMD Ryzen 7");

    laptop1.display();
    laptop2.display();
    laptop3.display();

}

/*output
Laptop Name: Dell Inspiron
Price: 55000
Processor: Intel i5
------------------------
Laptop Name: HP Pavilion
Price: 65000
Processor: Intel i7
------------------------
Laptop Name: Lenovo ThinkPad
Price: 70000
Processor: AMD Ryzen 7
*/