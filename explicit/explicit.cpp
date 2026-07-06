#include <iostream>
#include <string>

class Person {
    std::string name;
    int age;

public:
    explicit Person(int a) : name("Unknown"), age(0) {}

    Person(std::string n, int a) : name(std::move(n)), age(a) {}

    void print() const {

        std::cout << "Name: " << name << ", Age: " << age << "\n";

    }
};
int main() {

    Person p1("lox", 30);

    p1.print();

    //Cannot do like Person p2 = 25

    Person p2(10);

    p2.print();

    return 0;
}