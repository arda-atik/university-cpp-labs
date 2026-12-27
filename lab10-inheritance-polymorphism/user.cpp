#include "user.h"
#include <iostream>

using std::cout, std::endl;

///@FIXME implement the behaviour properly
int generateUID() {
    return 42;
}

User::User(string _name, string _surname)
    : name(_name), surname(_surname), uid(generateUID())
{
    cout << "User constructor" << endl;
}

User::~User() {
    cout << "User destructor" << endl;
}

void User::print() const {
    cout << "Role: user\n"
            "Name: " << name << " " << surname << "\n"
            "User ID:" << uid << endl;
}

Student::Student(string _name, string _surname)
    : User(_name, _surname), credits(0)
{
    cout << "Student constructor" << endl;
}

Student::~Student() {
    cout << "Student destructor" << endl;
}

void Student::work() {
    cout << "Complete home assignments" << endl;
}

void Student::print() const {
    cout << "Role: student\n"
    "Name: " << name << " " << surname << "\n"
    "User ID:" << uid << "\n"
    "Credits:" << credits << endl;
}

Teacher::Teacher(string _name, string _surname)
    : User(_name, _surname), sallary(30000)
{
    cout << "Teacher constructor" << endl;
}

Teacher::~Teacher() {
    cout << "Teacher destructor" << endl;
}

void Teacher::print() const {
    cout << "Role: teacher\n"
    "Name: " << name << " " << surname << "\n"
    "User ID:" << uid << "\n"
    "Sallary:" << sallary << endl;
}

void Teacher::work() {
    cout << "Correct assignments" << endl;
}
