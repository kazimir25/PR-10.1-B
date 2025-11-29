#include "Student.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Конструктори
Student::Student() : number(0), course(0), physics(0), math(0),
programming(0), numMethods(0), pedagogy(0) {
}

Student::Student(int num, string surn, int crs, string spec,
    int phys, int mt, int prog, int nm, int ped)
    : number(num), surname(surn), course(crs), specialty(spec),
    physics(phys), math(mt), programming(prog),
    numMethods(nm), pedagogy(ped) {
}

// Геттери
int Student::getPhysics() const {
    return physics;
}

int Student::getMath() const {
    return math;
}
void Student::display() const {
    cout << setw(4) << number << " | "
        << setw(12) << surname << " | "
        << course << " | "
        << setw(15) << specialty << " | "
        << physics << " | "
        << math << " | "
        << programming << " | "
        << numMethods << " | "
        << pedagogy << endl;
}
bool Student::hasSatisfactory(string subject) const {
    if (subject == "фізика") return physics == 3;
    if (subject == "математика") return math == 3;
    if (subject == "програмування") return programming == 3;
    if (subject == "чисельні методи") return numMethods == 3;
    if (subject == "педагогіка") return pedagogy == 3;
    return false;
}
void inputStudent(Student& s, int number) {
    string surname, specialty;
    int course, physics, math, programming, numMethods, pedagogy;

    cout << "\n--- Студент №" << number << " ---" << endl;

    cout << "Прізвище: ";
    cin >> surname;

    cout << "Курс (1-4): ";
    cin >> course;

    cout << "Спеціальність: ";
    cin.ignore();
    getline(cin, specialty);

    cout << "Оцінка з фізики (2-5): ";
    cin >> physics;

    cout << "Оцінка з математики (2-5): ";
    cin >> math;

    cout << "Оцінка з програмування (2-5): ";
    cin >> programming;

    cout << "Оцінка з чисельних методів (2-5): ";
    cin >> numMethods;

    cout << "Оцінка з педагогіки (2-5): ";
    cin >> pedagogy;

    s = Student(number, surname, course, specialty,
        physics, math, programming, numMethods, pedagogy);
}
int countSatisfactory(Student arr[], int size, string subject) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i].hasSatisfactory(subject)) {
            count++;
        }
    }
    return count;
}
int findHighGrades(Student arr[], int size, int result[]) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        int p = arr[i].getPhysics();
        int m = arr[i].getMath();

        if ((p == 4 || p == 5) && (m == 4 || m == 5)) {
            result[count] = i;
            count++;
        }
    }
    return count;
}

void displayStudents(Student arr[], int size) {
    cout << "\n   № | Прізвище     | К | Спеціальність   | Ф | М | П | ЧМ| Пд\n";
    cout << string(70, '-') << endl;
    for (int i = 0; i < size; i++) {
        arr[i].display();
    }
    cout << string(70, '-') << endl;
}

void displayStudentsByIndex(Student arr[], int indices[], int count) {
    cout << "\n   № | Прізвище     | К | Спеціальність   | Ф | М | П | ЧМ| Пд\n";
    cout << string(70, '-') << endl;
    for (int i = 0; i < count; i++) {
        arr[indices[i]].display();
    }
    cout << string(70, '-') << endl;
}

void displayMenu() {
    cout << "\n========== МЕНЮ ==========" << endl;
    cout << "1. Показати всіх студентів" << endl;
    cout << "2. Кількість оцінок 3 з предмету" << endl;
    cout << "3. Студенти з 4/5 з фізики і математики" << endl;
    cout << "0. Вихід" << endl;
    cout << "==========================" << endl;
    cout << "Ваш вибір: ";
}