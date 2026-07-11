#include <iostream>
#include <cstdlib> 
using namespace std;

char Matrix[3][3] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
char Player = 'X'; 
int Moves = 0;      

void Drow()
{
    cout << "\n\n*** Tic-Tac-Toe Game ***\n\n";
    cout << "Player 1 (X) - Player 2 (O)\n\n";

    cout << "     |     |     \n";
    cout << "  " << Matrix[0][0] << "  |  " << Matrix[0][1] << "  |  " << Matrix[0][2] << " \n";

    cout << "_____|_____|_____\n";
    cout << "     |     |     \n";

    cout << "  " << Matrix[1][0] << "  |  " << Matrix[1][1] << "  |  " << Matrix[1][2] << " \n";

    cout << "_____|_____|_____\n";
    cout << "     |     |     \n";

    cout << "  " << Matrix[2][0] << "  |  " << Matrix[2][1] << "  |  " << Matrix[2][2] << " \n";
    cout << "     |     |     \n";
}

void Input()
{
    int pos; 
    char charPos; 

    while (true)
    {
        cout << "Player " << Player << ", Enter your position (1-9): ";
        cin >> pos;

        if (pos < 1 || pos > 9)
        {
            cout << "Invalid input. Please enter a number between 1 and 9.\n";
            continue;
        }

        charPos = (char)(pos + '0'); 
        bool moveMade = false;

        for (int r = 0; r < 3; r++)
        {
            for (int c = 0; c < 3; c++)
            {
                if (Matrix[r][c] == charPos)
                {
                    Matrix[r][c] = Player;
                    moveMade = true;
                    Moves++; 
                    break;
                }
            }
            if (moveMade)
                break;
        }

        if (moveMade)
        {
            break; 
        }
        else
        {
            cout << "Position " << pos << " is already taken or invalid. Choose another one.\n";
        }
    }
}

void TogglePlayer()
{
    if (Player == 'X')
        Player = 'O';
    else
        Player = 'X';
}

int CheckWin()
{
    for (int i = 0; i < 3; i++)
    {
        if (Matrix[i][0] == Matrix[i][1] && Matrix[i][1] == Matrix[i][2])
            return 1;
        
        if (Matrix[0][i] == Matrix[1][i] && Matrix[1][i] == Matrix[2][i])
            return 1;
    }

    if (Matrix[0][0] == Matrix[1][1] && Matrix[1][1] == Matrix[2][2])
        return 1;
    
    if (Matrix[0][2] == Matrix[1][1] && Matrix[1][1] == Matrix[2][0])
        return 1;

    if (Moves == 9)
        return -1; 

    return 0; 
}

int main()
{
    int gameState;

    do
    {
        Drow(); 
        
        if (CheckWin() == 0) 
        {
            Input(); 
        }

        gameState = CheckWin(); 
        
        if (gameState == 0)
        {
            TogglePlayer();
        }

    } while (gameState == 0); 

    Drow(); 

    if (gameState == 1) 
    {
        TogglePlayer(); 
        cout << ">>> Player " << Player << " WINS! Congratulations! <<< \n";
    }
    else 
    {
        cout << ">>> It's a DRAW! Game Over. <<< \n";
    }

    return 0;
}