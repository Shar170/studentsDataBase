#include <iostream>
#include <vector>
#include <string>
#include <windows.h>  // Для SetConsoleOutputCP
#include "test.h"

int main(int argc, char** argv) {
    SetConsoleOutputCP(CP_UTF8);  // Устанавливает кодировку вывода UTF-8
    std::vector<Student> database;

    int choice;
    do {
        std::cout << "Меню:\n";
        std::cout << "1. Добавить студента\n";
        std::cout << "2. Вывести список студентов\n";
        std::cout << "3. Показать количество студентов\n";
        std::cout << "0. Выход\n";
        std::cout << "Выберите действие: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
            {
                Student student;
                std::cout << "Введите имя студента: ";
                std::cin >> student.name;
                std::cout << "Введите возраст студента: ";
                std::cin >> student.age;
                std::cout << "Введите специальность студента: ";
                std::cin >> student.major;
                std::cout << "Введите средний балл студента: ";
                std::cin >> student.gpa;
                addStudent(database,student);
                    std::cout << "Студент добавлен в базу данных.\n";
                break;
            }
            case 2:
            {
                displayStudents(database);
                break;
            }
            case 3:
            {
                std::cout << "Количество студентов в базе данных: " << countStudents(database) << "\n";
                break;
            }
            case 0:
            {
                std::cout << "Выход из программы.\n";
                break;
            }
            default:
                std::cout << "Неверный выбор. Попробуйте снова.\n";
        }
    } while (choice != 0);

    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}