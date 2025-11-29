#include <iostream>
#include "Student.h"
#include "Windows.h"
using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

    int size;
    cout << "Введіть кількість студентів: ";
    cin >> size;

    Student* students = new Student[size];

    // Введення даних про кожного студента
    cout << "\n=== Введення даних ===" << endl;
    for (int i = 0; i < size; i++)
    {
        inputStudent(students[i], i + 1);
    }

    int choice;

    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            displayStudents(students, size);
            break;

        case 2: {
            cout << "\nДоступні предмети:" << endl;
            cout << "- фізика" << endl;
            cout << "- математика" << endl;
            cout << "- програмування" << endl;
            cout << "- чисельні методи" << endl;
            cout << "- педагогіка" << endl;
            cout << "\nВведіть назву предмету: ";

            string subject;
            cin.ignore();
            getline(cin, subject);

            int count = countSatisfactory(students, size, subject);

            cout << "\nКількість оцінок «задовільно» (3): " << count << endl;
            break;
        }

        case 3: {
            // Функція тільки шукає (повертає індекси)
            int* indices = new int[size];
            int count = findHighGrades(students, size, indices);

            cout << "\nСтуденти з оцінками 4 або 5 з фізики та математики:" << endl;
            if (count > 0) 
                displayStudentsByIndex(students, indices, count);
            else 
                cout << "Немає таких студентів." << endl;

            delete[] indices;
            break;
        }

        case 0:
            cout << "\nДякуємо за використання програми!" << endl;
            break;

        default:
            cout << "\nНевірний вибір! Спробуйте ще раз." << endl;
        }

    } while (choice != 0);

    // Звільнення пам'яті
    delete[] students;

    return 0;
}