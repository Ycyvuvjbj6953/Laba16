#include <iostream>
#include <fstream>
#include <ctime>
#include <cstdlib>
#include "t2.h"
#include "ch.h"


BinaryTree2::BinaryTree2() { //конструктор
    root = nullptr;
}

Node* BinaryTree2::insertRec(Node* node, int val) { //вставка
    if (!node) return new Node(val);

    if (val < node->data)
        node->left = insertRec(node->left, val);
    else
        node->right = insertRec(node->right, val);

    return node;
}

void BinaryTree2::insert(int val) {
    root = insertRec(root, val);
}

void BinaryTree2::printTree2(Node* node, int h, bool isRight) { //печать дерева
    using namespace std;
    if (!node) return;

    printTree2(node->right, h + 1, true);

    for (int i = 0; i < h; i++)
        cout << "        ";

    if (h == 0)
        cout << "ЧЧ " << node->data << endl;
    else if (isRight)
        cout << "/ЧЧ " << node->data << endl;
    else
        cout << "\\ЧЧ " << node->data << endl;

    printTree2(node->left, h + 1, false);
}

void BinaryTree2::print() {//вывод исх дерева
    using namespace std;
    if (Check::isEmpty(root)) return;

    cout << "»сходное дерево:\n";
    printTree2(root, 0, false);
}

void BinaryTree2::task2() { //решение задачи
    using namespace std;
    if (Check::isEmpty(root)) return;

    int x;

    print();

    x = Check::safeInt("\n¬ведите X дл€ вставки: ");

    insert(x);

    cout << "\nƒерево после вставки X:\n";
    printTree2(root, 0, false);
}

void BinaryTree2::inputKeyboard() {
    using namespace std;
    int n = Check::safeIntRange(" оличество элементов: ", 1, 1000);

    for (int i = 0; i < n; i++) {
        int x = Check::safeInt("Ёлемент " + to_string(i + 1) + ": ");
        insert(x);
    }

    task2();
}

void BinaryTree2::inputFile(std::string filename) {
    using namespace std;
    ifstream fin(filename);

    if (!fin) {
        cout << "ќшибка файла!\n";
        return;
    }

    int x;
    while (fin >> x)
        insert(x);

    fin.close();

    task2();
}

void BinaryTree2::inputRandom(int n) {
    using namespace std;
    srand((unsigned int)time(0));

    cout << "—генерировано: ";

    for (int i = 0; i < n; i++) {
        int x = rand() % 100;
        cout << x << " ";
        insert(x);
    }

    cout << endl;

    task2();
}