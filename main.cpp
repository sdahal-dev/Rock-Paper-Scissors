#include <iostream>
#include <random> 
#include <vector>
#include <cctype>

void soloMode(){
    std::cout << "Player Vs Computer \n";
    int playerWins = 0, computerWins = 0;

    while(playerWins < 3 && computerWins < 3){

        std::string playerChoice;
        std::cout << "Enter Rock/Paper/Scissors: ";
        std::cin >> playerChoice;

        for(char& character: playerChoice){
            character = tolower(character);
        }

        std::vector<std::string> computerOptions{"rock", "paper", "scissors"};

        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> dist(0, 2);

        std::string computerChoice = computerOptions[dist(gen)];
        std::cout << "Computer Chose: " << computerChoice << "\n";

        if(playerChoice == computerChoice){
            std::cout << "TIE \n";
        } else if(playerChoice == "rock"){
            if(computerChoice == "paper"){
                computerWins++;
            } else{
                playerWins++;
            }
        } else if(playerChoice == "scissors"){
            if(computerChoice == "rock"){
                computerWins++;
            } else{
                playerWins++;
            }
        } else if(playerChoice == "paper"){
            if(computerChoice == "scissors"){
                computerWins++;
            } else {
                playerWins++;
            }
        }

        std::cout << "Player: " << playerWins << " | Computer: " << computerWins << "\n";
        std::cout << "------------------------------- \n";
    }

    std::string winner = (playerWins > computerWins) ? "Player" : "Computer";
    std::cout << "The " << winner << " won! \n";
    std::cout << "------------------------------- \n";
}

void playerModeDuo(){

    std::string player1, player2;
    std::cout << "Enter Player1 Name: "; std::cin >> player1;
    std::cout << "Enter Player2 Name: "; std::cin >> player2;

    int player1Wins = 0, player2Wins = 0;

    while(player1Wins < 3 && player2Wins < 3){
        std::string p1Choice;
        std::cout << player1 << " select Rock/Paper/Scissors: "; std::cin >> p1Choice;

        std::string p2Choice;
        std::cout << player2 << " select Rock/Paper/Scissors: "; std::cin >> p2Choice;

        std::cout << "\n";

        std::vector<std::string> choices{p1Choice, p2Choice};
        for(int i = 0; i < 2; i++){
            for(char& character: choices[i]){
                character = tolower(character);
            }
        }

        if(p1Choice == p2Choice){
            std::cout << "TIE \n";
        } else if(p1Choice == "rock"){
            if(p2Choice == "paper"){
                player2Wins++;
            } else{
                player1Wins++;
            }
        } else if(p1Choice == "scissors"){
            if(p2Choice == "rock"){
                player2Wins++;
            } else{
                player1Wins++;
            }
        } else if(p1Choice == "paper"){
            if(p2Choice == "scissors"){
                player2Wins++;
            } else {
                player1Wins++;
            }
        }

        std::cout << player1 << ": " << player1Wins << " | " << player2 << ": " << player2Wins << "\n";
        std::cout << "------------------------------- \n";
    }

    std::string winner = (player1Wins > player2Wins) ? player1 : player2;
    std::cout << "The " << winner << " won! \n";
    std::cout << "------------------------------- \n";
}

int main(){

    bool playerModeSolo;

    std::cout << "Would you like to play solo? y/n" << "\n";
    char ans; std::cin >> ans;

    while(ans != 'y' &&  ans != 'n') {
        std::cout << "Enter valid choice - y/n";
        std::cin >> ans;
    }

    playerModeSolo = (ans == 'y') ? true : false;

    std::cout << "------------------------------- \n";
    std::cout << "Welcome to Rock-Paper-Scissors \n";
    std::cout << "First to 3 Wins \n";
    std::cout << "------------------------------- \n";

    if(playerModeSolo){
        soloMode();
    } else {
        playerModeDuo();
    }

    return 0;
}