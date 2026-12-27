#include <iostream>
#include "user.h"

using namespace std;

void welcomeNewUser(User *u) {
    cout << "Sending message"
            "\"Welcome to the Blackbird\" to user\n";
    u -> print();
}

int main()
{
    //cannot instantiate abstract classes
    //User u("Frantisek", "Uzivatel");
    User *user;  //child can substitute parent
    string name, surname;
    int choice;

    cout << "Do you wish to add a new:\n"
            "(1) student or\n"
            "(2) teacher?";
    cin >> choice;
    cout << "Enter name and surname of this user: ";
    cin >> name >> surname;
    if (choice == 1) {
        user = new Student(name, surname);
    } else {
        user = new Teacher(name, surname);
    }
    welcomeNewUser(user);
    user -> work();
    delete user;
    return 0;
}
