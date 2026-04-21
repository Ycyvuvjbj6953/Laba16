#ifndef CHECK1_H
#define CHECK1_H
#include <string>
#include "n.h"


struct Node;

class Check {
public:
    static bool isEmpty(Node* root);

    static int safeInt(const std::string& msg);
    static int safeIntRange(const std::string& msg, int min, int max);
};


#endif
