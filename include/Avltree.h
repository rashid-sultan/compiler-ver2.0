#ifndef AVLTREE_H
#define AVLTREE_H

#include <iostream>
#include <string>
#include "Avlnode.h"

using namespace std;

class Avltree {
private:
    string name;                  // Name of the function whose tree this is
    AVLnode* root;                // Root of the AVL tree
    
    // Utility function
    AVLnode* max1(AVLnode* node) const;

public:
    // Constructor and destructor
    Avltree(AVLnode* rot = 0) : root(rot) {}
    ~Avltree();
    
    // Name accessors
    void set_name(string st) { name = st; }
    string get_name() { return name; }
    
    // Root accessors
    AVLnode*& getroot() { return root; }
    void setroot(AVLnode* k);
    
    // Tree operations
    void insert(AVLnode*& root, AVLnode*& node);
    AVLnode*& search(AVLnode* node, string id);
    bool search1(AVLnode* node, string id);
    int deletea(int id, AVLnode* node);
    void destroy(AVLnode* node);
    
    // AVL rotations
    void rotatewithleft(AVLnode*& k2);
    void rotatewithright(AVLnode*& k2);
    void doublewithleft(AVLnode*& k3);
    void doublewithright(AVLnode*& k3);
    
    // Utility functions
    int height(AVLnode* node) const;
    AVLnode* Findparent(AVLnode* s);
    void print(AVLnode* node);
    
    // Type management
    bool set_type(string id, string type);
};

#endif // AVLTREE_H
