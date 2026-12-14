#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

struct Task {
    string title;
    bool completed = false;
};

void showMenu() {
    cout << "\n===== مدير المهام =====\n";
    cout << "1. إضافة مهمة\n";
    cout << "2. عرض المهام\n";
    cout << "3. تحديد مهمة كمكتملة\n";
    cout << "4. حذف مهمة\n";
    cout << "0. خروج\n";
    cout << "اختيارك: ";
}

void addTask(vector<Task>& tasks) {
    Task task;

    cout << "اكتب اسم المهمة: ";
    getline(cin, task.title);

    if (task.title.empty()) {
        cout << "اسم المهمة لا يمكن أن يكون فارغًا.\n";
        return;
    }

    tasks.push_back(task);
    cout << "تمت إضافة المهمة.\n";
}

void listTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "لا توجد مهام حاليًا.\n";
        return;
    }

    cout << "\n--- المهام ---\n";
    for (size_t i = 0; i < tasks.size(); ++i) {
        cout << i + 1 << ". "
             << (tasks[i].completed ? "[مكتملة] " : "[قيد التنفيذ] ")
             << tasks[i].title << '\n';
    }
}

int readTaskNumber() {
    int number;
    cout << "اكتب رقم المهمة: ";

    if (!(cin >> number)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return -1;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return number;
}

void completeTask(vector<Task>& tasks) {
    listTasks(tasks);
    if (tasks.empty()) return;

    int number = readTaskNumber();

    if (number < 1 || number > static_cast<int>(tasks.size())) {
        cout << "رقم غير صحيح.\n";
        return;
    }

    tasks[number - 1].completed = true;
    cout << "تم تحديث المهمة.\n";
}

void deleteTask(vector<Task>& tasks) {
    listTasks(tasks);
    if (tasks.empty()) return;

    int number = readTaskNumber();

    if (number < 1 || number > static_cast<int>(tasks.size())) {
        cout << "رقم غير صحيح.\n";
        return;
    }

    tasks.erase(tasks.begin() + (number - 1));
    cout << "تم حذف المهمة.\n";
}

int main() {
    vector<Task> tasks;
    int choice;

    do {
        showMenu();

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "من فضلك اكتب رقمًا صحيحًا.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                listTasks(tasks);
                break;
            case 3:
                completeTask(tasks);
                break;
            case 4:
                deleteTask(tasks);
                break;
            case 0:
                cout << "إلى اللقاء!\n";
                break;
            default:
                cout << "اختيار غير موجود.\n";
        }
    } while (choice != 0);

    return 0;
}