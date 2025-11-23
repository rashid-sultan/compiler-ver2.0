#ifndef ID_H
#define ID_H

#include <string>
#include "Avlnode.h"

using namespace std;

class identifier : public AVLnode {
private:
    union value {
        int intgr;
        float flot;
    } a;

public:
    identifier(AVLnode* lt, AVLnode* rt, string n, string s, int ht,
               int g = 0, float f = 0, bool t = false) : AVLnode(s) {
        if (t) {
            // If flag is true, value is integer
            a.intgr = g;
        } else {
            // Otherwise, value is float
            a.flot = f;
        }
    }
    
    // Accessors
    int get_intgr() { return a.intgr; }
    float get_flot() { return a.flot; }
};

#endif // ID_H
