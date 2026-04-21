#include <iostream>
#include "t1.h"
#include "t2.h"
#include "t3.h"
#include "ch.h"

int safeInput1(std::string msg, int min, int max) {
    using namespace std;
    int x;
    while (true) {
        cout << msg;
        cin >> x;

        if (cin.fail() || x < min || x > max) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Ошибка! Повторите.\n";
        }
        else return x;
    }
}

int main() {
    using namespace std;
    int task;
    setlocale(LC_ALL, "RU");

    do {
        cout << "\n=========================\n";
        cout << "          МЕНЮ\n";
        cout << "=========================\n";
        cout << "1 - Задача 1\n";
        cout << "2 - Задача 2\n";
        cout << "3 - Задача 3\n";
        cout << "0 - Выход\n";

        task = safeInput1("Ваш выбор: ", 0, 3);

        switch (task)
        {
        case 1:
        {
            int input;

            cout << "\n=========================\n";
            cout << "        ЗАДАЧА 1\n";
            cout << "=========================\n";
            cout << "1 - С клавиатуры\n";
            cout << "2 - Из файла\n";
            cout << "3 - Генерация\n";
            cout << "0 - Назад\n";

            input = safeInput1("Ваш выбор: ", 0, 3);

            switch (input)
            {
            case 1: {
                BinaryTree tree;
                tree.inputKeyboard();
                break;
            }

            case 2: {
                BinaryTree tree;
                tree.inputFile("tt1.txt");
                break;
            }

            case 3: {
                BinaryTree tree;
                int n = safeInput1("Кол-во элементов:", 1, 1000);
                tree.inputRandom(n);
                break;
            }

            case 0:
                break;

            default:
                cout << "Неверный выбор!\n";
            }

            break;
        }

        case 2:
        {
            BinaryTree2 tree;
            int input;

            cout << "\n=========================\n";
            cout << "        ЗАДАЧА 2\n";
            cout << "=========================\n";
            cout << "1 - С клавиатуры\n";
            cout << "2 - Из файла\n";
            cout << "3 - Генерация\n";

            input = safeInput1("Ваш выбор: ", 0, 3);

            switch (input)
            {
            case 1:
                tree.inputKeyboard();
                break;

            case 2:
                tree.inputFile("tt2.txt");
                break;

            case 3:
            {
                int n = Check::safeIntRange("Количество элементов: ", 1, 1000);
                tree.inputRandom(n);
                break;
            }
            }
            break;
        }

        case 3:
        {
            int input1;
            BinaryTree3 tree;

            cout << "\n=========================\n";
            cout << "        ЗАДАЧА 3\n";
            cout << "=========================\n";
            cout << "1 - С клавиатуры\n";
            cout << "2 - Из файла\n";
            cout << "3 - Генерация\n";
            cout << "0 - Назад\n";

            input1 = safeInput1("Ваш выбор: ", 0, 3);

            switch (input1)
            {
            case 1:
                tree.inputKeyboard();
                break;

            case 2:
                tree.inputFile("tt3.txt");
                break;

            case 3:
            {
                int n = safeInput1("Количество элементов: ", 1, 1000);
                tree.inputRandom(n);
                break;
            }

            case 0:
                break;

            default:
                cout << "Неверный выбор!\n";
            }

            break;
        }
        }

    } while (task != 0);

    return 0;
}