#include <iostream>
#include <fstream>
#include <ctime>
#include <cstdlib>
#include "t1.h"
#include "ch.h"
#include <limits>
#include <queue>
#include "n.h"


BinaryTree::BinaryTree() { //конструктор
    root = nullptr; //корень(пустое дерево)
}

Node* BinaryTree::insertL(Node* root, int val) { //вставка
    using namespace std;
    if (!root) return new Node(val); //если дерева нет, создаем корень

    queue<Node*> q; //используем очередь
    q.push(root);

    while (!q.empty()) { //перебираем дерево по уровн€м
        Node* temp = q.front(); //берем узел
        q.pop();

        if (!temp->left) {//если слева пусто - вставл€ем
            temp->left = new Node(val);
            return root;
        }
        else //иначе добавл€ем в очередь
            q.push(temp->left);

        if (!temp->right) { //аналогично с правым 
            temp->right = new Node(val);
            return root;
        }
        else
            q.push(temp->right);
    }

    return root;
}

void BinaryTree::insert(int val) {
    root = insertL(root, val);
}

void BinaryTree::inorderRec(Node* node) {//инфиниксный обход(лкп)
    if (!node) return;

    inorderRec(node->left);
    std::cout << node->data << " ";
    inorderRec(node->right);
}

void BinaryTree::printTree1(Node* node, int h, bool isRight) { //печать дерева
    using namespace std;
    if (!node) return;

    printTree1(node->right, h + 1, true); //сначала правое поддерево сверху

    for (int i = 0; i < h; i++) //отступ
        cout << "        ";

    if (h == 0) 
        cout << "ЧЧ " << node->data << endl;  //корень 
    else if (isRight)
        cout << "/ЧЧ " << node->data << endl;//правое
    else
        cout << "\\ЧЧ " << node->data << endl; //левое

    printTree1(node->left, h + 1, false); //левое поддерево
}

void BinaryTree::print() { //проверка + вывод дерева
    using namespace std;
    if (Check::isEmpty(root)) return;
    cout << "\n»—’ќƒЌќ≈ ƒ≈–≈¬ќ:\n";
    printTree1(root, 0, false);
}

void BinaryTree::inorder() { //проверка+ вызов обхода дерева
    using namespace std;
    if (Check::isEmpty(root)) return;

    cout << "\n»нфиксный обход:\n";
    inorderRec(root);
    cout << endl;
}

void BinaryTree::task1() { //решение задачи
    print();
    inorder();
    printTree1(root, 0, false);
}

void BinaryTree::inputKeyboard() {
    using namespace std;
    int n = Check::safeIntRange(" оличество элементов: ", 1, 1000);

    for (int i = 0; i < n; i++) {
        int x = Check::safeInt("Ёлемент " + to_string(i + 1) + ": ");
        insert(x);
    }

    task1();
}

void BinaryTree::inputFile(std::string filename) {
    using namespace std;
    ifstream fin(filename);

    if (!fin) {
        cout << "ќшибка открыти€ файла!\n";
        return;
    }

    int x;
    while (fin >> x)
        insert(x);

    fin.close();

    if (Check::isEmpty(root)) return;

    task1();
}

void BinaryTree::inputRandom(int n) {
    using namespace std;
    srand(time(0));

    cout << "—генерированные значени€: ";

    for (int i = 0; i < n; i++) {
        int x = rand() % 100;
        cout << x << " ";
        insert(x);
    }

    cout << endl;
    task1();
}

