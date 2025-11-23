#ifndef ARY_H
#define ARY_H

#include <string>
#include "Avlnode.h"

using namespace std;

class array : public AVLnode {
private:
    int lower_limit;
    int upper_limit;

public:
    array(AVLnode* lt, AVLnode* rt, string n, string t, int ht,
          int low_lim = 0, int up_lim = 0) : AVLnode(n) {
        lower_limit = low_lim;
        upper_limit = up_lim;
    }
};

#endif // ARY_H
