struct Student {
    std::string name;
    int age;
    std::string major;
    double gpa;
};

void addStudent(std::vector<Student>& database, const Student& student);

int countStudents(const std::vector<Student>& database);

// Функция для вывода всех студентов из базы данных
void displayStudents(const std::vector<Student>& database);