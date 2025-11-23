#ifndef CODE_H
#define CODE_H

#include <string>
#include <stack>
#include <iostream>
#include <fstream>
#include "Avltree.h"
#include "lex.h"

using namespace std;

class Code {
private:
    // Three-address code components
    string oprator;               // Operator
    string var1;                  // First operand
    string var2;                  // Second operand
    string result;                // Result variable
    
    // Code generation state
    int line_num;                 // Current line number
    int temp_counter;             // Temporary variable counter
    
    // Backpatching
    stack<int> bkpch_stk;         // Backpatch stack for control flow
    
    // Output
    ofstream mcout;               // Output file stream
    
    // Global variable flags
    bool glo_f_v1;                // Global flag for var1
    bool glo_f_v2;                // Global flag for var2

public:
    // Constructor
    Code() {
        string s1(" ");
        var1 = s1;
        var2 = s1;
        result = s1;
        oprator = s1;
        line_num = 1;
        temp_counter = 1;
        glo_f_v1 = false;
        glo_f_v2 = false;
        mcout.open("code.txt");
    }
    
    // Destructor
    ~Code() {
        mcout.close();
    }
    
    // Getters
    int get_line() { return line_num; }
    
    // Code generation utilities
    string newtemp();
    void print();
    
    // Symbol table operations
    void make_list(AVLnode*& a, AVLnode* t);
    string get_type(stack<Avltree*>& stk, string str);
    bool check_scope(stack<Avltree*>& stk);
    bool check_global(stack<Avltree*>& stk, string str);
    bool check_global_fun(stack<Avltree*>& stk, string str);
    
    // Semantic action markers
    bool marker1(stack<string>& eval_stk, stack<Avltree*>& stk);   // Assignment
    bool marker2(stack<string>& eval_stk, stack<Avltree*>& stk);   // Addop
    bool marker3(stack<string>& eval_stk, stack<Avltree*>& stk);   // Type declaration
    bool marker4(stack<string>& eval_stk, stack<Avltree*>& stk);   // Marker
    bool marker5(stack<string>& eval_stk, stack<Avltree*>& stk);   // Parameter type
    bool marker6(stack<string>& eval_stk, stack<Avltree*>& stk);   // Parameter list
    bool marker9(stack<string>& eval_stk, stack<Avltree*>& stk);   // Mulop
    bool marker10(stack<string>& eval_stk, stack<Avltree*>& stk);  // Relop
    bool marker11(stack<string>& eval_stk, stack<Avltree*>& stk);  // Write
    bool marker12(stack<string>& eval_stk, stack<Avltree*>& stk);  // Read
    bool marker13(stack<string>& eval_stk, stack<Avltree*>& stk);  // If condition
    bool marker14(stack<string>& eval_stk, stack<Avltree*>& stk);  // Backpatch
    bool marker15(stack<string>& eval_stk, stack<Avltree*>& stk);  // Goto
    bool marker16(stack<string>& eval_stk, stack<Avltree*>& stk);  // Else backpatch
    bool marker18(stack<string>& eval_stk, stack<Avltree*>& stk);  // Return
    bool marker19(stack<string>& eval_stk, stack<Avltree*>& stk);  // While start
    bool marker20(stack<string>& eval_stk, stack<Avltree*>& stk);  // While end
    bool marker21(stack<string>& eval_stk, stack<Avltree*>& stk);  // Integer temp
    bool marker22(stack<string>& eval_stk, stack<Avltree*>& stk);  // Real temp
    bool marker24(stack<string>& eval_stk, stack<Avltree*>& stk);  // Start goto
    bool marker25(stack<string>& eval_stk, stack<Avltree*>& stk);  // Backpatch start
    bool marker26(stack<string>& eval_stk, stack<Avltree*>& stk);  // Not operator
    bool marker27(stack<string>& eval_stk, stack<Avltree*>& stk);  // Function check
    bool marker28(stack<string>& eval_stk, stack<Avltree*>& stk);  // End
    
    // Function call handling
    int func(stack<string>& eval_stk, stack<Avltree*> stk, 
             stack<Avltree*> func_stack, int line);
};

#endif // CODE_H
