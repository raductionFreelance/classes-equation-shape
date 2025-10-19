#include <iostream>
#include <cmath>
#include <fstream>
using namespace std;
//1
/*
class Equation{
protected:
    double x1, x2;
public:
    Equation () : x1(0), x2(0){};
    Equation(const double& x) : x1(x), x2(0){};
    Equation(const double& x, const double& x0) : x1(x), x2(x0){};
    virtual ~Equation() {};
};

class Line : public Equation{
private:
    double k, l, y;
public:
    Line() : Equation(0), k(0), l(0){};
    Line(const double& k1, const double& l1, const double& y1)  : Equation(0, 0), y(y1), k(k1), l(l1){};
    void searchX(){
        x1 = (y-l)/k;
        cout << "x = " << x1 << endl;
    }
};

class Square : public Equation{
private:
    double a, b, c, y, d;
public:
    Square() : Equation(0), a(0), b(0), c(0){};
    Square(const double& a1, const double& b1, const double& c1, const double& y1) : Equation(0, 0), a(a1), b(b1), c(c1), y(y1){};
    void searchX(){
        d = b*b + 4*a*c;
        x1 = (-b+sqrt(d))/(2*a);
        x2 = (-b-sqrt(d))/(2*a);
        
        cout << "x1 = " << x1 << ", x2 = " << x2 << endl;
    }
};
*/
//2

class Shape{
public:
    virtual void Show(){}
    virtual void Save(){}
    virtual void Load(){}
    virtual ~Shape() {};
};

class Square : public Shape{
private:
    int x, y, a;
public:
    Square() : x(0), y(0), a(0){};
    Square(const int& x1, const int& y1, const int& a1) : x(x1), y(y1), a(a1){};
    
    void Show() override{
        cout << "x = " << x << ", y = " << y << ", side = " << a << endl;
    }
    void Save() override{
        ofstream fout("square.txt");
        fout << "x = " << x << ", y = " << y << ", side = " << a;
        fout.close();
    }
    void Load() override{
        ifstream fin("square.txt");
        if (fin.is_open()) {
            char delimiter;
            string dummy;

            fin >> dummy >> delimiter >> x;
            
            fin >> delimiter >> dummy >> delimiter >> y;
                
            fin >> delimiter >> dummy >> delimiter >> a;
                
            fin.close();
            cout << "All datas were loaded from 'square.txt'." << endl;

        } else {
            cout << "Sth was wrong!" << endl;
        }
    }
};

class Rectangle : public Shape{
private:
    int x, y, a, b;
public:
    Rectangle() : x(0), y(0), a(0), b(0){};
    Rectangle(const int& x1, const int& y1, const int& a1, const int& b1) : x(x1), y(y1), a(a1), b(b1){};
    
    void Show() override{
        cout << "x = " << x << ", y = " << y << ", the first side = " << a << ", the second side = "<< b << endl;
    }
    void Save() override{
        ofstream fout("rectangle.txt");
        fout << "x = " << x << ", y = " << y << ", the first side = " << a << ", the second side = "<< b;
        fout.close();
    }
    void Load() override{
        ifstream fin("rectangle.txt");
        if (fin.is_open()) {
            char delimiter;
            string dummy;

            fin >> dummy >> delimiter >> x;
            
            fin >> delimiter >> dummy >> delimiter >> y;
                
            fin >> delimiter >> dummy >> delimiter >> a;
            
            fin >> delimiter >> dummy >> delimiter >> a;
                
            fin.close();
            cout << "All datas were loaded from 'rectangle.txt'." << endl;

        } else {
            cout << "Sth was wrong!" << endl;
        }
    }
};

class Circle : public Shape{
private:
    int x, y, r;
public:
    Circle() : x(0), y(0), r(0){};
    Circle(const int& x1, const int& y1, const int& r1) : x(x1), y(y1), r(r1){};
    
    void Show() override{
        cout << "x = " << x << ", y = " << y << ", radious = " << r << endl;
    }
    void Save() override{
        ofstream fout("circle.txt");
        fout << "x = " << x << ", y = " << y << ", radious = " << r;
        fout.close();
    }
    void Load() override{
        ifstream fin("circle.txt");
        if (fin.is_open()) {
            char delimiter;
            string dummy;

            fin >> dummy >> delimiter >> x;
            
            fin >> delimiter >> dummy >> delimiter >> y;
                
            fin >> delimiter >> dummy >> delimiter >> r;
                
            fin.close();
            cout << "All datas were loaded from 'circle.txt'." << endl;

        } else {
            cout << "Sth was wrong!" << endl;
        }
    }
};

class Ellipse : public Shape{
private:
    int x, y, a, b;
public:
    Ellipse() : x(0), y(0), a(0), b(0){};
    Ellipse(const int& x1, const int& y1, const int& a1, const int& b1) : x(x1), y(y1), a(a1), b(b1){};
    
    void Show() override{
        cout << "x = " << x << ", y = " << y << ", axis1 = " << a << ", axis2 = "<< b << endl;
    }
    void Save() override{
        ofstream fout("circle.txt");
        fout << "x = " << x << ", y = " << y << ", axis1 = " << a << ", axis2 = "<< b;
        fout.close();
    }
    void Load() override{
        ifstream fin("circle.txt");
        if (fin.is_open()) {
            char delimiter;
            string dummy;

            fin >> dummy >> delimiter >> x;
            
            fin >> delimiter >> dummy >> delimiter >> y;
                
            fin >> delimiter >> dummy >> delimiter >> a;
            
            fin >> delimiter >> dummy >> delimiter >> a;
                
            fin.close();
            cout << "All datas were loaded from 'circle.txt'." << endl;

        } else {
            cout << "Sth was wrong!" << endl;
        }
    }
};

int main() {
    /*
    Square sq1(1.0, 5.0, 6.0, 0.0);
    cout << "Пошук коренів x^2 + 5x + 6 = 0:" << endl;
    sq1.searchX(); // x1 = -2, x2 = -3
    
    cout << "\n------------------\n";
    
    // Приклад використання Line
    // Рівняння: y = 2x + 3. Шукаємо x. 4 = 2*x + 3 = 11
    Line ln1(2.0, 3.0, 4.0);
    cout << "Пошук X для y = 2x + 3 при y=4:" << endl;
    ln1.searchX();
     */
    Square sq(1, 1, 10);
    Rectangle rect(10, 20, 5, 8);
    Circle circ(50, 50, 15);
    Ellipse el(100, 100, 30, 20);
    
    cout << "--- 1. Початковий стан та Збереження ---" << endl;
    
    sq.Show();
    rect.Show();
    circ.Show();
    el.Show();
    
    // Зберігаємо всі фігури
    sq.Save();
    rect.Save();
    circ.Save();
    el.Save();

    cout << "\n--- 2. Перезавантаження (ініціалізація нових об'єктів нулями) ---" << endl;
    
    // 2. Створюємо нові об'єкти з нульовими параметрами
    Square new_sq;
    Rectangle new_rect;
    Circle new_circ;
    Ellipse new_el;
    
    // Перевіряємо, що вони нульові
    new_sq.Show();
    new_rect.Show();
    new_circ.Show();
    new_el.Show();

    cout << "\n--- 3. Завантаження даних ---" << endl;
    
    // 3. Завантажуємо збережені дані
    new_sq.Load();
    new_rect.Load();
    new_circ.Load();
    new_el.Load();
    
    cout << "\n--- 4. Перевірка завантажених даних ---" << endl;
    
    // 4. Перевіряємо, чи збігаються дані
    new_sq.Show();   // Очікуємо: 1, 1, 10
    new_rect.Show(); // Очікуємо: 10, 20, 5, 8
    new_circ.Show(); // Очікуємо: 50, 50, 15
    new_el.Show();   // Очікуємо: 100, 100, 30, 20
    
    cout << "\n--- 5. Поліморфізм (з Shape*) ---" << endl;
    
    // Демонстрація поліморфізму
    vector<Shape*> shapes;
    shapes.push_back(new Shape()); // Порожній об'єкт Shape (для прикладу)
    shapes.push_back(&new_sq);
    shapes.push_back(&new_rect);

    for (Shape* s : shapes) {
        s->Show(); // Викликається правильний Show() для кожного типу
    }
    
    // Прибирання: видалення об'єктів, створених через покажчик
    for (Shape* s : shapes) {
        delete s;
    }
}
