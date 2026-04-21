#ifndef T3_H
#define T3_H

#include "n.h"
#include <string>

class BinaryTree3 {
private:
    Node* root;

    Node* insertRec(Node* node, int val);
    void printTree3(Node* node, int h, bool isRight);

    int Two_Max(Node* node);

public:
    BinaryTree3();

    void insert(int val);

    void print();
    void task3();

    void inputKeyboard();
    void inputFile(std::string filename);
    void inputRandom(int n);
};

#endif