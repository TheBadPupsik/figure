#include <iostream>
#include <string>
using namespace std;

class Figure
{
protected:
    double m_value1;
    double m_value2;
    string m_name;
public:
    void SetDimension(const double value1)
    {
        SetDimension(value1, value1);
    }

    void SetDimension(double value1, double value2)
    {
        m_value1 = value1;
        m_value2 = value2;
    }

    virtual void ShowArea()
    {
    }

    void init() {
        cout << "Enter dimensions for " << m_name << ":" << endl;
        cout << "Value 1: ";
        cin >> m_value1;
        cout << "Value 2: ";
        cin >> m_value2;
    }

    void print() {
        cout << "Figure: " << m_name << endl;
        cout << "Dimension 1: " << m_value1 << endl;
        cout << "Dimension 2: " << m_value2 << endl;
    }

    void show() {
        print();
        ShowArea();
        cout << "------------------------" << endl;
    }
};

class Circle : public Figure
{
public:
    Circle() {
        m_name = "Circle";
    }

    void init() {
        cout << "Enter radius for circle: ";
        cin >> m_value1;
        m_value2 = m_value1;
    }

    void print() {
        cout << "Figure: " << m_name << endl;
        cout << "Radius: " << m_value1 << endl;
    }

    void ShowArea()
    {
        cout << "Area of circle: " << 3.14159 * m_value1 * m_value1 << endl;
    }
};

class Rectangle : public Figure
{
public:
    Rectangle() {
        m_name = "Rectangle";
    }

    void init() {
        cout << "Enter length: ";
        cin >> m_value1;
        cout << "Enter width: ";
        cin >> m_value2;
    }

    void print() {
        cout << "Figure: " << m_name << endl;
        cout << "Length: " << m_value1 << endl;
        cout << "Width: " << m_value2 << endl;
    }

    void ShowArea()
    {
        cout << "Area of rectangle: " << m_value1 * m_value2 << endl;
    }
};

class Triangle : public Figure
{
public:
    Triangle() {
        m_name = "Triangle";
    }

    void init() {
        cout << "Enter base: ";
        cin >> m_value1;
        cout << "Enter height: ";
        cin >> m_value2;
    }

    void print() {
        cout << "Figure: " << m_name << endl;
        cout << "Base: " << m_value1 << endl;
        cout << "Height: " << m_value2 << endl;
    }

    void ShowArea()
    {
        cout << "Area of triangle: " << 0.5 * m_value1 * m_value2 << endl;
    }
};

class Square : public Figure
{
public:
    Square() {
        m_name = "Square";
    }

    void init() {
        cout << "Enter side length: ";
        cin >> m_value1;
        m_value2 = m_value1;
    }

    void print() {
        cout << "Figure: " << m_name << endl;
        cout << "Side: " << m_value1 << endl;
    }

    void ShowArea()
    {
        cout << "Area of square: " << m_value1 * m_value1 << endl;
    }
};

class Rhombus : public Figure
{
public:
    Rhombus() {
        m_name = "Rhombus";
    }

    void init() {
        cout << "Enter diagonal 1: ";
        cin >> m_value1;
        cout << "Enter diagonal 2: ";
        cin >> m_value2;
    }

    void print() {
        cout << "Figure: " << m_name << endl;
        cout << "Diagonal 1: " << m_value1 << endl;
        cout << "Diagonal 2: " << m_value2 << endl;
    }

    void ShowArea()
    {
        cout << "Area of rhombus: " << (m_value1 * m_value2) / 2 << endl;
    }
};

class Parallelogram : public Figure
{
public:
    Parallelogram() {
        m_name = "Parallelogram";
    }

    void init() {
        cout << "Enter base: ";
        cin >> m_value1;
        cout << "Enter height: ";
        cin >> m_value2;
    }

    void print() {
        cout << "Figure: " << m_name << endl;
        cout << "Base: " << m_value1 << endl;
        cout << "Height: " << m_value2 << endl;
    }

    void ShowArea()
    {
        cout << "Area of parallelogram: " << m_value1 * m_value2 << endl;
    }
};

int main()
{
    Figure* figure = nullptr;
    int choice = 0;

    do {
        cout << "1. Circle" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Triangle" << endl;
        cout << "4. Square" << endl;
        cout << "5. Rhombus" << endl;
        cout << "6. Parallelogram" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cout << endl;

        switch (choice) {
        case 1: {
            if (figure != nullptr) {
                delete figure;
            }
            figure = new Circle();
            figure->init();
            cout << "\n----- Figure Information -----" << endl;
            figure->show();
            break;
        }

        case 2: {
            if (figure != nullptr) {
                delete figure;
            }
            figure = new Rectangle();
            figure->init();
            cout << "\n----- Figure Information -----" << endl;
            figure->show();
            break;
        }

        case 3: {
            if (figure != nullptr) {
                delete figure;
            }
            figure = new Triangle();
            figure->init();
            cout << "\n----- Figure Information -----" << endl;
            figure->show();
            break;
        }

        case 4: {
            if (figure != nullptr) {
                delete figure;
            }
            figure = new Square();
            figure->init();
            cout << "\n----- Figure Information -----" << endl;
            figure->show();
            break;
        }

        case 5: {
            if (figure != nullptr) {
                delete figure;
            }
            figure = new Rhombus();
            figure->init();
            cout << "\n----- Figure Information -----" << endl;
            figure->show();
            break;
        }

        case 6: {
            if (figure != nullptr) {
                delete figure;
            }
            figure = new Parallelogram();
            figure->init();
            cout << "\n----- Figure Information -----" << endl;
            figure->show();
            break;
        }

        case 7:
            cout << "Exiting" << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
            break;
        }

    } while (choice != 7);

    delete figure;
}
