/*proje yapanlar :-
Marah Aljumaat 230411245
Nur Hizan 230411264
Aya Alattar 230411891
Safeea Qutob 230411905
*/

#include<iostream> 
#include<string> 
using namespace std;

char arr[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
int r; //row
int c; //colunm
char letter='o';
string player_1;
string player_2;
bool draw=false;

 void structureFunc()
 {

  cout<<"   |     |   "<<endl;
  cout<<" "<<arr[0][0]<<" |  "<<arr[0][1]<<"  |  "<<arr[0][2]<<"  "<<endl;
  cout<<"___|_____|___"<<endl;
  cout<<"   |     |   "<<endl;
  cout<<" "<<arr[1][0]<<" |  "<<arr[1][1]<<"  |  "<<arr[1][2]<<"  "<<endl;
  cout<<"___|_____|___"<<endl;
  cout<<"   |     |   "<<endl;
  cout<<" "<<arr[2][0]<<" |  "<<arr[2][1]<<"  |  "<<arr[2][2]<<"  "<<endl;
  cout<<"   |     |   "<<endl;


}

void conditoinsFunc()
{

  int num=0; //number

  if(letter=='o'){
    cout<<player_1<<" please enter the number"<<endl;
    cin>>num;
  }

  if(letter=='x'){
    cout<<player_2<<" please enter the number"<<endl;
    cin>>num;
  }


switch (num)
{
case 1:
    r=0;
    c=0;
  break;
case 2:
    r=0;
    c=1;
  break;
case 3:
    r=0;
    c=2;
  break;  
case 4:
    r=1;
    c=0;
  break;
case 5:
    r=1;
    c=1;
  break;
case 6:
    r=1;
    c=2;
  break;
case 7:
    r=2;
    c=0;
  break;
case 8:
    r=2;
    c=1;
  break;
case 9:
    r=2;
    c=2;
  break;      

default:
cout<<"invalid number!"<<endl;
  break;
}

if(letter=='o' && arr[r][c]!='x' && arr[r][c]!='o' )//if there is a place is unfilled yet 
{
arr[r][c]='o';
letter='x';
}

else if(letter=='x' && arr[r][c]!='x' && arr[r][c]!='o' )//if there is a place is unfilled yet 
{
arr[r][c]='x';
letter='o';
}

else{
  cout<<" there is no empty space !!!"<<endl;
  conditoinsFunc();
}
structureFunc();
}


bool decisionFunc(){
int i,j;

for(i=0;i<3;i++){
  if(arr[i][0]==arr[i][1] && arr[i][0]==arr[i][2] || arr[0][i]==arr[1][i] && arr[0][i]==arr[2][i])// satir veya sutun
  return true;
}

if(arr[0][0]==arr[1][1] && arr[1][1]==arr[2][2] || arr[0][2]==arr[1][1] && arr[1][1]==arr[2][0]) //capraz 
{
  return true;
} 


for(i=0;i<3;i++){
  for(j=0;j<3;j++){
    if(arr[i][j]!='x' && arr[i][j]!='o')//if there is a place that is unfilled yet we want the game to continue 
    {
      return false;
    }
  }
}


draw=true;
return true;

}


int main(){
  
  cout<<"Enter the name of the first player : "<<endl;
  getline(cin, player_1);

  cout<<"Enter the name of the second player : "<<endl;
  getline(cin, player_2);

  cout<<player_1<< " is player1 so he will play first"<<endl;
  cout<<player_2<< " is player2 so he will play second"<<endl;

  structureFunc();
  while(!decisionFunc())//keep running till the func return true, decisionFunc() == false;
  {
    //structureFunc();
    conditoinsFunc();
    decisionFunc();
  }

  if(letter == 'o' && draw == false)//false && false
  {
    cout<<"*****"<<player_2<<" is the winner!!!*****"<<endl;
  }

  else if(letter == 'x' && draw == false)//false && false
  {
    cout<<"*****"<<player_1<<" is the winner!!!*****"<<endl;
  }

  else{
    cout<<"***** it's a draw! *****"<<endl;
  }
  
  return 0;
}