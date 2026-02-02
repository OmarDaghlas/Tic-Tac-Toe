#include <iostream>
using namespace std;




void drawBoard(char moves[3][3]); // done
void FirstPlayer(char moves[3][3]); // done
void FirstPlayerHelper(int pos,char moves[3][3]); // done
void SecondPlayer(char moves[3][3]); // done
void SecondPlayerHelper(int pos, char moves[3][3]); // dope (intentional)
bool Winner(char moves[3][3]); // done
bool Tie(char moves[3][3]); // replaced with a square counter


int main(){

    char moves[3][3] = {{' ',' ',' ',},
                        {' ',' ',' ',},
                        {' ',' ',' '}};
    int squares = 9;

        while(true){
            drawBoard(moves);
            FirstPlayer(moves);
            squares--;
            if (Winner(moves))
                break;
            if (squares <= 0)
                {
                    cout<<endl<<"TIE!";
                    break;
                }
            SecondPlayer(moves);
            squares--;
            if(Winner(moves))
                break;   
        }
    return 0;
}



void drawBoard(char moves[3][3]) {

    for (int i = 0; i < 3; i++)
{
    for (int j = 0; j < 3; j++)
    {
            cout<<' '<<moves[i][j]<<' ';
            if(j < 2)
            cout<<" | ";

    }
    if(i < 2)
    cout<<endl <<"----------------"<<endl;
}

}
void FirstPlayerHelper(int pos, char moves[3][3]){

    int row = (pos-1) /3;
    int col = (pos-1) %3;
    if (moves[row][col] == ' ')
    {
        moves[row][col] ='X';
    }else{
         cout<<endl<<"This spot is already taken!"<<endl;
         FirstPlayer(moves);
    }


}
void FirstPlayer(char moves[3][3]){
    int pos;
    cout<<endl<<"Enter the position you wanna play! \"X\" ";
    cin>>pos;
    FirstPlayerHelper(pos,moves);

}
void SecondPlayer(char moves[3][3]){
    cout<<endl<<"Enter the position you wanna play! \"O\" ";
    int pos;
    cin>>pos;
    SecondPlayerHelper(pos,moves);
}
void SecondPlayerHelper(int pos, char moves[3][3]){
    int row = (pos-1) /3;
    int col = (pos-1) %3;
    
    if (moves[row][col] == ' ')
    {
        moves[row][col] ='O';
        
    }else 
    {
        cout<<endl<<"This spot is already taken!"<<endl;
        SecondPlayer(moves);
    }


}
bool Winner (char moves[3][3]){
    
    for (int i = 0; i < 3; i++)
    {
        
        if(moves[i][0] != ' ' && moves[i][0] == moves[i][1] && moves[i][1] == moves[i][2])
        {
            drawBoard(moves);
            cout<<" \n\n" << moves[i][0] <<" Wins!";
            return true;
        }
        if(moves[0][i] != ' ' && moves[0][i] == moves[1][i] && moves[1][i] == moves[2][i]){
             drawBoard(moves);
             cout<<" \n\n" << moves[i][0] <<" Wins!";
             return true;
            }
    }
    if(moves[0][0] != ' ' && moves[0][0] == moves[1][1] && moves[1][1] == moves[2][2])
    { 
        drawBoard(moves);
        cout<<" \n\n" << moves[1][1] <<" Wins!";
        return true;
    }
    if(moves[0][2] != ' ' && moves[0][2] == moves[1][1] && moves[1][1] == moves[2][0])
    {
        drawBoard(moves);
        cout<<" \n\n" << moves[1][1] <<" Wins!";
        return true;
    }

    return false;
}