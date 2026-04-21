#ifndef T1_H
#define T1_H
#include <iostream>
#include <string>
#include <fstream>
#include "ch.h"
#include "n.h"

class BinaryTree {
private:
    Node* root;
    Node* insertL(Node* node, int val);
    void inorderRec(Node* node);
    void printTree1(Node* node, int h, bool isRight);

public:
    BinaryTree();

    // операции над деревом
    void insert(int val);
    void print();
    void inorder();
    void task1();

    // ввод данных
    void inputKeyboard();
    void inputFile(std::string filename);
    void inputRandom(int n);
};

#endif 