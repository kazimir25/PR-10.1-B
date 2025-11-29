#pragma once
#include <string>
using namespace std;

class Student {
private:
    int number;
    string surname;
    int course;
    string specialty;
    int physics;
    int math;
    int programming;
    int numMethods;
    int pedagogy;

public:
    Student();
    Student(int num, string surn, int crs, string spec,
        int phys, int mt, int prog, int nm, int ped);

    int getPhysics() const;
    int getMath() const;

    void display() const;
    bool hasSatisfactory(string subject) const;
};

// Функції для роботи з даними (без виведення)
void inputStudent(Student& s, int number);
int countSatisfactory(Student arr[], int size, string subject);
int findHighGrades(Student arr[], int size, int result[]);

// Функції для виведення (тільки виведення)
void displayStudents(Student arr[], int size);
void displayStudentsByIndex(Student arr[], int indices[], int count);
void displayMenu();