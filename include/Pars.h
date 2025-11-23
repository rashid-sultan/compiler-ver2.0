#ifndef PARS_H
#define PARS_H

#include <string>
#include <stack>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include "lex.h"
#include "code.h"
#include "active.h"

using namespace std;

class Parser {
private:
    // Token and index management
    int token;                      // Current token
    int ileft;                      // Index in left (non-terminal) array
    int iup;                        // Index in up (terminal) array
    int size_up;                    // Size of terminal array
    
    // Parse table and grammar
    string pars_tabl[41][43];       // Parse table
    string left[41];                // Non-terminals
    string up[75];                  // Terminals and markers
    
    // Parsing stacks
    stack<Avltree*> func_stack;     // Function stack
    stack<string> pars_stack;       // Production stack
    stack<string> evaluate_stack;   // Expression evaluation stack
    
    // Markers and flags
    string marker;                  // Current marker to be called
    bool call_marker;               // Whether to call marker
    bool input_flag;                // Whether to read next input
    bool read_flag;                 // Read flag
    
    // Code generation and activation
    Code mark;                      // Code generator object
    activation act;                 // Activation record object

public:
    // Constructor
    Parser();
    
    // Initialization
    void initialiaze(Lex lex);
    
    // Parsing functions
    void parse(Lex& lex, stack<Avltree*>& stk);
    int check(stack<Avltree*>& stk, Lex& lex);
    int fire_production();
    
    // Grammar utilities
    int is_terminal(string term);
    int is_non_terminal(string term);
    void set_left_up();
    int get_up(int token_num);
    
    // Marker handling
    void call_mrkr(stack<Avltree*>& stk);
};

#endif // PARS_H
