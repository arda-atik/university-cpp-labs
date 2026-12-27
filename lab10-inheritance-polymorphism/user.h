#ifndef USER_H
#define USER_H

#include <string>

using std::string;

class User
{
//private:
//    int foo;  //provate field will be directly inacessible in
protected:
    string name, surname;
    int uid;   //userid
public:
    User(string _name, string _surrname);
    virtual ~User();
    int get_uid() const {return uid;}
    string getName() const {return name;}
    string getSurname() const {return surname;}
    void setSurname(string val) {surname = val;}
    virtual void print() const;
    virtual void work() = 0;
};

//Student is the child class of the parent class User
class Student : public User
{
protected:
    int credits;
public:
    Student(string _name, string _surname);
    ~Student();
    int getCredits() const {return credits;}
    void addCredits(int qty) {credits += qty;}
    void print() const override final;
    virtual void work() override;
};

//Teacher is the child class of the parent class User
class Teacher : public User
{
protected:
    int sallary;
public:
    Teacher(string _name, string _surname);
    ~Teacher();
    int getSallary() const {return sallary;}
    void setSallary(int val) {sallary = val;}
    void print() const;
    virtual void work() override;
};

#endif  // USER_H
