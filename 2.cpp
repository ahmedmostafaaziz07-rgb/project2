#include<iostream>
using namespace std;

char Matrix[3][3] = {'1','2','3','4','5','6','7','8','9'};
char Player=0;

void Drow()
{ 
cout <<"-----------\n";
for(int r= 0; r < 3;r++)    
{
cout <<"| ";
for(int c = 0; c <3; c++)
{
cout << Matrix[r][c] <<"";
}
cout <<"|";
cout << endl;
}
cout << "----------\n";
}
void Replace(){
    int pos;
    cout<<"Enter you Position("<<Player<<"\n";
    cin>>pos;
    for(int r=0;r<3;r++){
        for(int c=0;c<3;r++){
            if(Matrix[r][c]==pos)
            Matrix[r][c]=Player;
        }
    }
    if(Player=='X')
    Player='O';
    else
    Player='X';


}
int main()
{
    while(1){   
    Drow();
    Replace();
    }
   return 0;
}

