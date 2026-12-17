// Experiment 10: Hybrid inheritance
#include <iostream>
using namespace std;

class Student
{
public:
    void showStudent()
    {
        cout << "Student" << endl;
    }
};

class Exam : public Student
{
public:
    void showExam()
    {
        cout << "Exam marks" << endl;
    }
};

class Sports
{
public:
    void showSports()
    {
        cout << "Sports marks" << endl;
    }
};

class Result : public Exam, public Sports
{
public:
    void showResult()
    {
        cout << "Final result" << endl;
    }
};

int main()
{
    Result r;
    r.showStudent();
    r.showExam();
    r.showSports();
    r.showResult();
    return 0;
}
