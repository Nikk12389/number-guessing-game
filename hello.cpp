#include <iostream>
using namespace std;
void greet(){
    cout<<"welcome"<<endl<<"let's play number guessing game"<<endl<<"lets start"<<endl;
    
}
int mode(){
    int x;
    cout<<"select dificulty level"<<"1 for easy 2 for medium 3 for hard"<<endl;
    cin>>x;
   if(x==1){
    return 7;
   }
   else if(x==2){
    return 5; 
   }
   else if(x==3){
    return 3;
   }
   else{
    cout<<"invalid difficulty level";
   }
   return 0;


}

int guess(int x,int i,int level){
     int guess_no;
     cout<<"guess the number 1 to 100: ";
     cin>>guess_no;

         if(guess_no==x)
         {
             cout<<"winner:correct guess"<<endl;
             return 1;
            
         }
         else if(guess_no>x)
         {
             cout<<"guess number is large"<<endl;
             cout<<"remaining "<<level-i<<" chances"<<endl;
         }
         else
         {
             cout<<"guess number is small"<<endl;
             cout<<"remaining "<<level-i<<" chances"<<endl;
         }
         return 0;
}
int check(){
    
     return rand()%100+1; 
 }
 int wanna_play(){
    int choice;
    cout<<"PLAY AGAIN"<<endl<<"0 for play and 1 for exit"<<endl;
    cin>>choice;
    return choice;

 }
int main(){
    srand(time(0));

    int play=0;
    while(play==0){
    
    int flag=0,level;
    greet();
    level=mode();
    if(level==0){
        break;
    }
    
    
    
    
    
    
    int c=check();
    while(c<1||c>100){
        cout<<"secret number is not between 1 and 100"<<endl;
        c=check();
    }
    for(int i=1;i<=level;i++){
        flag=guess(c,i,level);
        if(flag==1){
            break;
        }

    }
    if(flag!=1){
        cout<<"game over"<<endl;
        cout<<"Secret numbe is "<<c<<endl;
    }

    play=wanna_play();
    
    while(play!=0 && play!=1){
        cout<<"invalid choice"<<endl;

        play=wanna_play();
        
        


    }
    if(play==1){
        cout<<"THANKYOU"<<endl;
        cout<<"my first project game";

    }
}
    
    
        
    
   
    return 0;
}