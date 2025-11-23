#ifndef AVLNODE_H
#define AVLNODE_H

#include <string>
#include <list>
#include <vector>

using namespace std;

// Forward declaration
class Avltree;

class AVLnode {
    friend class Avltree;

public:
    // Tree structure
    AVLnode* left;
    AVLnode* right;
    int height;
    
    // Symbol information
    string name;                  // Name of the lexeme
    string type;                  // Type of the lexeme
    
    // Function/procedure information
    vector<string> param;         // Parameter names
    vector<string> par_type;      // Parameter types
    int no_param;                 // Number of parameters
    int func_strt;                // Function start line
    
    // Constructors
    AVLnode(string n) {
        left = nullptr;
        right = nullptr;
        name = n;
        type = n;
        height = 0;
        no_param = 0;
        func_strt = 0;
    }
    
    AVLnode() {
        left = nullptr;
        right = nullptr;
        name = " ";
        type = " ";
        height = 0;
        no_param = 0;
        func_strt = 0;
    }
    
    // Name accessors
    void set_name(string s) { name = s; }
    string get_name() { return name; }
    
    // Type accessors
    void set_type(string s) { type = s; }
    string get_type() { return type; }
    
    // Tree structure setters
    void set_left() { left = nullptr; }
    void set_right() { right = nullptr; }
};

#endif // AVLNODE_H
