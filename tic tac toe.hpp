//
//  tic tac toe.hpp
//  Tic Tac Toe
//
//  Created by Jack Francis Merrigan on 12/1/26.
//

#ifndef tic_tac_toe_hpp
#define tic_tac_toe_hpp

#include <stdio.h>
#include <vector>
#include <string>
#include <iostream>
#include <limits>

class tic_tac_toe{
    
public:
    
    tic_tac_toe();
    void playGame();
    
private:
    
    void move();
    
    void print();
    
    bool check();
    bool deadLock();
    bool repeatMove();
    
    std::vector<std::vector<char>>makeboard();
    
    std::vector<std::vector<char>>board;
    int turn;
    int row;
    int column;

    
};

#endif /* tic_tac_toe_hpp */
