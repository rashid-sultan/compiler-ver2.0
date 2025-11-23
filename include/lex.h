#ifndef LEX_H
#define LEX_H

#include <list>
#include <stack>
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include "Avltree.h"

using namespace std;

class Lex {
private:
    // Lexical analysis state
    int line_no;              // Current line number
    int state;                // Current state in DFA
    int lexeme_beginning;     // Start position of current lexeme
    int lexeme_end;           // End position of current lexeme
    int nextchar;             // Next character position
    int flag;                 // Input/output file check flag
    
    // Buffer management
    char* buffer1;            // Input buffer
    int size_buf;             // Buffer size
    char* adrs;               // Source file address
    char* dest_adr;           // Destination file address
    
    // Error flags
    bool error_id;            // Identifier error flag
    bool error_num;           // Number error flag
    
    // Control flags
    bool read_flag;           // Whether to read next character
    bool buf_flag;            // Whether buffer has more input
    bool new_tree;            // New tree flag

public:
    // Symbol table control
    bool add_st;              // Whether to add to symbol table
    
    // Token list
    list<int> tokens;         // Generated tokens
    
    // Constructors and destructor
    Lex() { add_st = true; }
    Lex(char* source, char* dest);
    ~Lex();
    
    // Getters
    bool getbuf_flag() { return buf_flag; }
    int get_buffer1() { return size_buf; }
    int get_lexeme_end() { return lexeme_end; }
    int get_line_num() { return line_no; }
    char* get_lexeme();
    
    // File operations
    void read_fil();
    void rit_fil(char* token_name, int length, int token_num);
    void print_headings(char* address);
    
    // Lexical analysis
    int analyse(stack<Avltree*>& stk, stack<string>& evaluate_stack);
    int get_state(char c);
    char next_char();
    void retract(int count);
    
    // Symbol table operations
    int insert_st();
    int chk_kw();
    int get_number(char* str, int size);
    
    // Character classification
    bool is_letter(char c);
    bool is_digit(char c);
    bool is_separator(char c);
};

#endif // LEX_H
