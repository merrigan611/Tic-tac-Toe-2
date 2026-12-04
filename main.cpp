//
//  main.cpp
//  Tic Tac Toe
//
//  Created by Jack Francis Merrigan on 12/1/26.
//

#include "tic tac toe.hpp"

int main() {
    char answer = 'w';
    
    do{
        
        std::cout<<"|||Tic Tac Toe|||"<<std::endl;
        tic_tac_toe game;
        game.playGame();
        
        std::cout<<"would you like to play again (y/n):";
        std::cin>>answer;
        
    }while(answer == 'y');
}
