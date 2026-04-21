#include "ch.h"
#include <iostream>
#include <limits>



bool Check::isEmpty(Node* root) {
    using namespace std;
    if (!root) {
        cout << "Дерево пустое!\n";
        return true;
    }
    return false;
}

int Check::safeInt(const std::string& msg) {
    using namespace std;
    int x;

    while (true) {
        cout << msg;
        cin >> x;

        if (cin.fail()) {
            cout << "Ошибка! Введите ЧИСЛО.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            return x;
        }
    }
}

int Check::safeIntRange(const std::string& msg, int min, int max) {
    using namespace std;
    int x;

    while (true) {
        x = safeInt(msg);

        if (x < min || x > max) {
            cout << "Ошибка! Введите число от "
                << min << " до " << max << ".\n";
        }
        else {
            return x;
        }
    }
}