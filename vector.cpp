#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // ===== СОЗДАНИЕ ВЕКТОРА =====
    
    // Пустой вектор
    vector<int> v1;
    
    // Вектор с 5 элементами, все = 0
    vector<int> v2(5);
    
    // Вектор с 5 элементами, все = 10
    vector<int> v3(5, 10);
    
    // Вектор с начальными значениями
    vector<int> v4 = {1, 2, 3, 4, 5};
    
    // Вектор строк
    vector<string> names = {"Alice", "Bob", "Charlie"};
    
    
    // ===== ДОБАВЛЕНИЕ ЭЛЕМЕНТОВ =====
    
    vector<int> nums;
    nums.push_back(10);  // Добавить в конец
    nums.push_back(20);
    nums.push_back(30);
    // Теперь: [10, 20, 30]
    
    
    // ===== ДОСТУП К ЭЛЕМЕНТАМ =====
    
    cout << "Первый элемент: " << nums[0] << endl;        // 10
    cout << "Второй элемент: " << nums.at(1) << endl;     // 20 (с проверкой границ)
    cout << "Последний: " << nums.back() << endl;         // 30
    cout << "Первый: " << nums.front() << endl;           // 10
    
    
    // ===== ИЗМЕНЕНИЕ ЭЛЕМЕНТОВ =====
    
    nums[0] = 100;  // Изменить первый элемент
    cout << "Изменённый первый: " << nums[0] << endl;     // 100
    
    
    // ===== РАЗМЕР И ЁМКОСТЬ =====
    
    cout << "Размер: " << nums.size() << endl;            // 3
    cout << "Пустой? " << nums.empty() << endl;           // 0 (false)
    cout << "Ёмкость: " << nums.capacity() << endl;       // >= 3
    
    
    // ===== УДАЛЕНИЕ ЭЛЕМЕНТОВ =====
    
    nums.pop_back();  // Удалить последний
    // Теперь: [100, 20]
    
    nums.clear();  // Удалить все элементы
    cout << "После clear размер: " << nums.size() << endl; // 0
    
    
    // ===== ИЗМЕНЕНИЕ РАЗМЕРА =====
    
    vector<int> v(3, 5);  // [5, 5, 5]
    v.resize(5);          // [5, 5, 5, 0, 0]
    v.resize(2);          // [5, 5]
    
    
    // ===== ИТЕРАЦИЯ (ЦИКЛЫ) =====
    
    vector<int> numbers = {10, 20, 30, 40, 50};
    
    // Способ 1: обычный цикл for
    cout << "\nОбычный for: ";
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
    
    // Способ 2: range-based for (удобнее!)
    cout << "Range-based for: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;
    
    // Способ 3: range-based for с изменением
    for (int& num : numbers) {  // Обратите внимание на &
        num *= 2;  // Умножить каждый элемент на 2
    }
    cout << "После умножения: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;
    
    
    // ===== ВЕКТОР ОБЪЕКТОВ =====
    
    class Student {
    public:
        string name;
        int age;
        
        Student(string n, int a) : name(n), age(a) {}
        
        void display() {
            cout << name << " (" << age << " лет)" << endl;
        }
    };
    
    vector<Student> students;
    students.push_back(Student("Иван", 20));
    students.push_back(Student("Мария", 22));
    students.push_back(Student("Петр", 19));
    
    cout << "\nСписок студентов:" << endl;
    for (Student& s : students) {
        s.display();
    }
    
    
    // ===== ВСТАВКА И УДАЛЕНИЕ В СЕРЕДИНЕ =====
    
    vector<int> vec = {1, 2, 3, 4, 5};
    
    // Вставить 99 на позицию 2 (перед элементом с индексом 2)
    vec.insert(vec.begin() + 2, 99);
    // Теперь: [1, 2, 99, 3, 4, 5]
    
    // Удалить элемент на позиции 1
    vec.erase(vec.begin() + 1);
    // Теперь: [1, 99, 3, 4, 5]
    
    
    // ===== СОРТИРОВКА =====
    
    vector<int> unsorted = {5, 2, 8, 1, 9};
    sort(unsorted.begin(), unsorted.end());
    
    cout << "\nОтсортированный: ";
    for (int n : unsorted) {
        cout << n << " ";
    }
    cout << endl;
    
    
    return 0;
}