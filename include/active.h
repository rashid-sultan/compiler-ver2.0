#ifndef ACTIVE_H
#define ACTIVE_H

#include <fstream>
#include <string>
#include <iostream>
#include <list>
#include <stack>
#include "lex.h"

using namespace std;

class activation {
private:
    // Function information
    string function_name;
    string return_value;
    int return_offset;
    
    // Parameters
    list<string> param_nm;        // Parameter names
    list<string> parm_valu;       // Parameter values
    
    // Links
    int dynamic_link;
    int static_link;
    
    // Local variables
    list<string> local_var_nm;    // Local variable names
    list<string> local_var_valu;  // Local variable values
    
    // Temporary variables
    list<string> temp_var_nm;     // Temporary variable names
    list<string> temp_var_valu;   // Temporary variable values
    
    // Output stream
    ofstream mycout;

public:
    // Constructor and destructor
    activation() { 
        mycout.open("acti.txt"); 
    }
    
    ~activation() { 
        mycout.close(); 
    }
    
    // Activation record operations
    void print();
    void mk_lcl_tmp(AVLnode* node);
    bool create(stack<string>& eval_stk, stack<Avltree*>& stk, 
                stack<Avltree*>& func_stk, int line);
    
    // Type checking
    string get_type(stack<Avltree*>& stk, string str);
};

#endif // ACTIVE_H
