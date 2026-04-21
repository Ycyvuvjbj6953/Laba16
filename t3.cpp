#include <iostream>
#include <fstream>
#include <ctime>
#include <cstdlib>
#include "t3.h"
#include "ch.h"

BinaryTree3::BinaryTree3() {//конструктор
    root = nullptr;
}

Node* BinaryTree3::insertRec(Node* node, int val) {//вставка
    if (!node) return new Node(val);

    if (val < node->data)
        node->left = insertRec(node->left, val);
    else
        node->right = insertRec(node->right, val);

    return node;
}

void BinaryTree3::insert(int val) {
    root = insertRec(root, val);
}

void BinaryTree3::printTree3(Node* node, int h, bool isRight) {//печать дерева
    using namespace std;
    if (!node) return;

    printTree3(node->right, h + 1, true);

    for (int i = 0; i < h; i++)
        cout << "        ";

    if (h == 0)
        cout << "ЧЧ " << node->data << endl;
    else if (isRight)
        cout << "/ЧЧ " << node->data << endl;
    else
        cout << "\\ЧЧ " << node->data << endl;

    printTree3(node->left, h + 1, false);
}

void BinaryTree3::print() {//вывод
    using namespace std;
    if (Check::isEmpty(root)) return;

    cout << "ƒерево:\n";
    printTree3(root, 0, false);
}

int BinaryTree3::Two_Max(Node* node) { //поиск второго максимума
    using namespace std;
    if (!node || (!node->left && !node->right)) {
        cout << "Ќедостаточно элементов!\n";
        return -1;
    }

    Node* current = node; //текущ узел(корень)
    Node* parent = nullptr; //запоминаем родител€

    // идЄм в самое правое (максимум)(тк самое большое число всегда справа)
    while (current->right) {
        parent = current;
        current = current->right;
    }

    // если у максимума есть левое поддерево
    if (current->left) {
        current = current->left; //переходим в левое поддерево и ищем там максимум

        while (current->right)
            current = current->right;//идем максимально вправо

        return current->data;
    }

    // иначе родитель = второй максимум
    return parent->data;
}
void BinaryTree3::task3() {//решение задачи
    using namespace std;
    if (Check::isEmpty(root)) return;

    print();

    int res = Two_Max(root);

    if (res != -1)
        cout << "\n¬торой максимум: " << res << endl;
}
void BinaryTree3::inputKeyboard() {
    int n = Check::safeIntRange(" оличество: ", 1, 1000);

    for (int i = 0; i < n; i++) {
        int x = Check::safeInt("Ёлемент: ");
        insert(x);
    }

    task3();
}
void BinaryTree3::inputFile(std::string filename) {
    using namespace std;
    ifstream fin(filename);

    if (!fin) {
        cout << "ќшибка файла!\n";
        return;
    }

    int x;
    while (fin >> x)
        insert(x);

    task3();
}
void BinaryTree3::inputRandom(int n) {
    using namespace std;
    srand(time(0));

    cout << "—генерировано: ";

    for (int i = 0; i < n; i++) {
        int x = rand() % 100;
        cout << x << " ";
        insert(x);
    }

    cout << endl;

    task3();
}