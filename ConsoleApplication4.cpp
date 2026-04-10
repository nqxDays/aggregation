#include <iostream>
#include <string>
using namespace std;

class Driver {
private:
    string name;
    string surname;
    int age;
    int experience;

public:
    Driver(string n, string s, int a, int e) {
        name = n;
        surname = s;
        age = a;
        experience = e;
    }

    void Show() {
        cout << "Driver: " << name << " " << surname << endl;
        cout << "Age: " << age << endl;
        cout << "Experience: " << experience << " years" << endl;
    }
};

class Engine {
public:
    int power;
    string type;

    Engine(int p = 100, string t = "Petrol") {
        power = p;
        type = t;
    }

    void Show() {
        cout << "Engine: " << power << " HP, " << type << endl;
    }
};

class Body {
public:
    string color;
    string type;

    Body(string c = "White", string t = "Sedan") {
        color = c;
        type = t;
    }

    void Show() {
        cout << "Body: " << color << ", " << type << endl;
    }
};

class Wheels {
public:
    int count;

    Wheels(int c = 4) {
        count = c;
    }

    void Show() {
        cout << "Wheels: " << count << endl;
    }
};

class Transmission {
public:
    string type;

    Transmission(string t = "Manual") {
        type = t;
    }

    void Show() {
        cout << "Transmission: " << type << endl;
    }
};

class Lights {
public:
    string type;

    Lights(string t = "LED") {
        type = t;
    }

    void Show() {
        cout << "Lights: " << type << endl;
    }
};


class Car {
private:
    Engine engine;
    Body body;
    Wheels wheels;
    Transmission transmission;
    Lights lights;

    Driver* driver; 

public:

    Car(Engine e, Body b, Wheels w, Transmission t, Lights l)
        : engine(e), body(b), wheels(w), transmission(t), lights(l) {
        driver = nullptr;
    }


    Car(Engine e, Body b, Wheels w, Transmission t, Lights l, Driver* d)
        : engine(e), body(b), wheels(w), transmission(t), lights(l) {
        driver = d;
    }

    // Додати водія
    void AddDriver(Driver* d) {
        driver = d;
    }

    void Show() {
        cout << "\n=== Car Info ===" << endl;

        engine.Show();
        body.Show();
        wheels.Show();
        transmission.Show();
        lights.Show();

        cout << "\n--- Driver Info ---" << endl;
        if (driver != nullptr) {
            driver->Show();
        }
        else {
            cout << "No driver assigned." << endl;
        }
    }
};


int main() {

    Driver d1("Ivan", "Petrenko", 30, 10);


    Engine e1(150, "Diesel");
    Body b1("Black", "SUV");
    Wheels w1(4);
    Transmission t1("Automatic");
    Lights l1("Xenon");


    Car car1(e1, b1, w1, t1, l1);


    car1.AddDriver(&d1);


    car1.Show();


    Car car2(e1, b1, w1, t1, l1, &d1);
    car2.Show();

    return 0;
}