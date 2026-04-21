#ifndef T2_H
#define T2_H
#include <string>
#include "ch.h"
#include "n.h"

class BinaryTree2 {
private:
    Node* root;

    Node* insertRec(Node* node, int val);
    void printTree2(Node* node, int h, bool isRight);

public:
    BinaryTree2();

    void insert(int val);

    void print();
    void task2();

    // ввод
    void inputKeyboard();
    void inputFile(std::string filename);
    void inputRandom(int n);
};

#endif