#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string id;
    string name;
    float score;

public:
    Student(string studentId, string studentName, float studentScore)
        : id(studentId), name(studentName), score(studentScore) {}

    ~Student() {
        cout << "学生：" << name << "，学号：" << id << " 已销毁" << endl;
    }

    void printInfo() const {
        cout << "学号：" << id << "，姓名：" << name << "，成绩：" << score << endl;
    }
};

int main() {
    Student s1("01", "Li Hua", 92.5);
    Student s2("02", "Xiao Ming", 88.0);

    s1.printInfo();
    s2.printInfo();

    return 0;
}