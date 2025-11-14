#include <iostream>
#include <vector>
using namespace std;

// 3
class Library {
public:
    class Book {
    public:
        string title, author;
        Book(string t, string a) : title(t), author(a) {}
    };
    vector<Book> books;
    void addBook(string t, string a) {
        books.emplace_back(t, a);
    }
};

// 4
class Computer {
public:
    class Processor {
    public:
        double frequency;
        Processor(double f) : frequency(f) {}
    };
    Processor cpu;
    Computer(double f) : cpu(f) {}
    void show() {
        cout << "CPU: " << cpu.frequency << " GHz\n";
    }
};

// 5
class Car {
public:
    class Engine {
    public:
        int power;
        Engine(int p) : power(p) {}
    };
    Engine engine;
    Car(int p) : engine(p) {}
    void showInfo() {
        cout << "Engine power: " << engine.power << " HP\n";
    }
};

// 6
class Student {
public:
    string name;
    Student(string n) : name(n) {}
};
class University {
    Student student;
public:
    University(Student s) : student(s) {}
    void show() {
        cout << "Student: " << student.name << "\n";
    }
};

// 7
class Employee {
public:
    string name;
    Employee(string n) : name(n) {}
};
class Company {
    vector<Employee> staff;
public:
    void add(Employee e) {
        staff.push_back(e);
    }
    void listEmployees() {
        for (auto& e : staff) cout << e.name << "\n";
    }
};

// 8
class Player {
public:
    string name;
    Player(string n) : name(n) {}
};
class Team {
    vector<Player> players;
public:
    void add(Player p) {
        players.push_back(p);
    }
    void show() {
        for (auto& p : players) cout << p.name << "\n";
    }
};

// 9
class Person {
public:
    string name;
    Person(string n) : name(n) {}
};
class House {
    vector<Person> residents;
public:
    House(vector<Person> r) : residents(r) {}
    void show() {
        for (auto& p : residents) cout << p.name << "\n";
    }
};

// 10
class Pupil {
public:
    string name;
    Pupil(string n) : name(n) {}
};
class Classroom {
    vector<Pupil> pupils;
public:
    void add(Pupil p) {
        pupils.push_back(p);
    }
    void show() {
        for (auto& p : pupils) cout << p.name << "\n";
    }
};

// 11
class Chapter {
public:
    string title;
    Chapter(string t) : title(t) {}
};
class Book {
    vector<Chapter> chapters;
public:
    Book() {
        chapters.emplace_back("Intro");
        chapters.emplace_back("Main");
    }
    void show() {
        for (auto& c : chapters) cout << c.title << "\n";
    }
};

// 12
class Wheel {
public:
    int size;
    Wheel(int s) : size(s) {}
};
class Car2 {
    vector<Wheel> wheels;
public:
    Car2() {
        for (int i = 0; i < 4; ++i) wheels.emplace_back(16);
    }
    void showWheels() {
        for (auto& w : wheels) cout << "Wheel: " << w.size << " inch\n";
    }
};

// 13
class Keyboard {
public:
    string type = "Mechanical";
};
class Monitor {
public:
    int size = 24;
};
class Computer2 {
    Keyboard kb;
    Monitor mon;
public:
    void show() {
        cout << kb.type << ", " << mon.size << " inch\n";
    }
};

// 14
class Room {
public:
    string name;
    Room(string n) : name(n) {}
};
class House2 {
    vector<Room> rooms;
public:
    House2() {
        rooms.emplace_back("Kitchen");
        rooms.emplace_back("Bedroom");
        rooms.emplace_back("Bathroom");
    }
    void showRooms() {
        for (auto& r : rooms) cout << r.name << "\n";
    }
};

// 15
class Heart {
public:
    bool beating = true;
};
class Human {
    Heart heart;
public:
    bool isAlive() {
        return heart.beating;
    }
};

// 16
class Human2 {
public:
    string name;
    Human2(string n) : name(n) {}
};
class Student2 : public Human2 {
public:
    Student2(string n) : Human2(n) {}
    void study() {
        cout << name << " is studying\n";
    }
};

// 17
class Teacher : public Human2 {
public:
    Teacher(string n) : Human2(n) {}
    void teach() {
        cout << name << " is teaching\n";
    }
};

// 18
class Animal {
public:
    void eat() { cout << "Eating\n"; }
};
class Cat : public Animal {
public:
    void meow() { cout << "Meow\n"; }
};

// 19
class Dog : public Animal {
public:
    void bark() { cout << "Bark\n"; }
};

// 20
class Policeman : public Human2 {
public:
    Policeman(string n) : Human2(n) {}
    void arrest() { cout << name << " arrests\n"; }
};

// 21
class Human3 {
public:
    Human3() { cout << "Human constructor\n"; }
};
class Student3 : public Human3 {
public:
    Student3() { cout << "Student constructor\n"; }
};

// 22
class A {
public:
    ~A() { cout << "A destructor\n"; }
};
class B : public A {
public:
    ~B() { cout << "B destructor\n"; }
};

// 23
class Human4 {
protected:
    string name;
public:
    Human4(string n) : name(n) {}
};
class Student4 : public Human4 {
public:
    Student4(string n) : Human4(n) {}
    void show() { cout << name << "\n"; }
};
