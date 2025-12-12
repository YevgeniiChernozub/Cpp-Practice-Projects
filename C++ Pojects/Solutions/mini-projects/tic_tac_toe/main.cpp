#include <iostream>
using namespace std;

char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};

void draw(){
    cout<<"\n";
    for(int i=0;i<3;i++)
    {
        cout<<" "<<board[i][0]<<" | "<<board[i][1]<<" | "<<board[i][2]<<"\n";
        if(i<2)cout<<"---|---|---\n";
    }
    cout<<"\n";
}
bool win(){
    for(int i=0;i<3;i++)
    if(board[i][0]==board[i][1]&&board[i][1]==board[i][2])
        return true;
    for(int i=0;i<3;i++)
    if(board[0][i]==board[1][i]&&board[1][i]==board[2][i])
        return true;
    if(board[0][0]==board[1][1]&&board[1][1]==board[2][2])
        return true;
    if(board[0][2]==board[1][1]&&board[1][1]==board[2][0])
        return true;
    return false;
}
int main(){
    int move;
    char p='X';
    while(true){
        draw();
        cout<<"Player "<<p<<", enter number: ";
        cin>>move;
        int r=(move-1)/3,c=(move-1)%3;
        if(board[r][c]=='X'||board[r][c]=='O'){
            cout<<"Taken!\n";continue;
        }
        board[r][c]=p;
        if(win()){
            draw();
            cout<<"Player "<<p<<" wins!";
            break;
        }
        p=(p=='X'?'O':'X');
    }
}