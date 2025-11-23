#ifndef FUNC_H
#define FUNC_H

#include <string>
#include <list>
#include "Avlnode.h"
#include "id.h"

using namespace std;

class function : public AVLnode {
private:
    list<string> parameters_nm;   // Parameter names
    list<string> parameters_tp;   // Parameter types

public:
    function(AVLnode* lt, AVLnode* rt, string n, string t, 
             int ht, list<identifier> list) : AVLnode(n) {
        // Constructor - parameters list would be assigned here
        // this->parameters = list;
    }
};

#endif // FUNC_H
