//question 05
#include<iostream>
#include<string>
using namespace std;

class Person{
protected:
string name;
int age;

public:
void setName(string name) {
    this-> name=name;
}
void setAge(int age) {
    this->age=age;
}
void displayPersonInfo() {
    cout <<"Name:" <<name<<endl;
    cout<<"Age:" <<age<<endl;
}
};
class Employee : public Person {
    private:
    int employeeId;
    double salary;
    public:
    void setEmployeeId(int employeeId) {
        this->employeeId=employeeId;
    }
    void setSalary(double salary) {
        this->salary=salary;
    }
    void displayEmployeeInfo() {
        displayPersonInfo();
        cout<<"Employee Id:" <<employeeId<<endl;
        cout<<"Salary:"<<salary<<endl;
    }
};
int main() {
    Employee e1;
    e1.setName("Rahim Empire");
    e1.setAge(19);
    e1.setEmployeeId(101);
    e1.setSalary(507480);

    e1.displayEmployeeInfo();

    return 0;
}