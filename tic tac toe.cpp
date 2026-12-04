//
//  tic tac toe.cpp
//  Tic Tac Toe
//
//  Created by Jack Francis Merrigan on 12/1/26.
//

#include "tic tac toe.hpp"


    
tic_tac_toe::tic_tac_toe(){
    
    board = makeboard();
    turn= 1;
}

void tic_tac_toe::playGame(){
    
    do{
        print();
        move();
        bool checkStatus = check();
        
        if(checkStatus == true){
            if(turn%2==1){
                std::cout<<"player X won"<<std::endl;
            }
            else{
                std::cout<<"player O won"<<std::endl;
            }
            break;
        }
        
        bool draw = deadLock();
        if(draw == true){
            std::cout<<"draw"<<std::endl;
        }
    }while(turn < 9);
    
}

  
    

    
    
void tic_tac_toe::move(){
   
    bool repeat;
    
    do{
        int a;
        int b;
        
        std::cout<<"what row would you like to place peice: "<<std::endl;
        std::cin>>a;
        std::cout<<"what column would you like: "<<std::endl;
        std::cin>>b;
        
        if(std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(10,'\n');
            std::cout<<"please enter a number between 1-3"<<std::endl;
            repeat = true;
            continue;
           
        }
        if(a<1 || a>3 || b< 1 || b>3){
            std::cout<<"please enter a number between 1-3"<<std::endl;
            repeat = true;
            continue;
        }
        
        row= a-1;
        column=b-1;
        
        repeat = repeatMove();
        
        if(repeat == false){
            if(turn%2 == 1){
                board[row][column] = 'X';
                
            }
            else{
                board[row][column] = 'O';
            }
        }
        else{
            
            std::cout<<"There is a value aready occupying that space!"<<std::endl;
            repeat= true;
        }
        
    }while(repeat == true);
}


void tic_tac_toe::print(){
    for(int i = 0; i< board.size(); i++){
        for(int j = 0; j< board.size(); j++){
            std::cout << " " << board[i][j] << " ";
                        if(j < board[i].size() - 1){
                            std::cout << "|";
                        }
                    }
                    std::cout << std::endl;
                    if(i < board.size() - 1){
                        std::cout << "---+---+---"<<std::endl;
                    }
                }
                std::cout <<std::endl;
    }




    
    
bool tic_tac_toe::check(){
    char p;
    if(turn%2==1){
        p = 'X';
    }
    else{
        p = 'O';
    }
    
    for(int i = 0; i<board.size(); i++){
        if((board[i][0]== p) && (board[i][1] == p) && (board[i][2] == p)){
            return true;
        }
        
        if((board[0][i]== p) && ( board[1][i] == p) && (board[2][i]== p)){
            return true;
        }
    }
    
    if((board[0][0]== p) && ( board[1][1] == p) && (board[2][2]== p)){
        return true;
    }
    else if((board[0][2]== p) && ( board[1][1] == p) && (board[2][0]== p)){
        return true;
    }
    else{
        return false;
    }
}
    
bool tic_tac_toe::deadLock(){
    if(turn == 9){
        return true;
    }
    else{
        turn++;
       return false;
    }
}
std::vector<std::vector<char>> tic_tac_toe::makeboard(){
   return std::vector<std::vector<char>>(3, std::vector<char>(3, ' '));
    
}


bool tic_tac_toe::repeatMove(){
    
    return board[row][column] !=' ';
}

    
