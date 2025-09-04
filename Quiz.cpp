#include<iostream>
using namespace std;
int main(){
    const int totalQ =5;
    string questions[totalQ]={"What is the capital of India?",
        "Which language is this quiz written in?",
        "Who is known as the father of computers?",
        "Which planet is known as the Red Planet?",
        "Which data type is used to store true/false values in C++?"};
    string options[totalQ][4]={{"Mumbai", "New Delhi", "Kolkata", "Chennai"},
        {"Python", "C++", "Java", "C"},
        {"Charles Babbage", "Bill Gates", "Alan Turing", "Dennis Ritchie"},
        {"Earth", "Mars", "Jupiter", "Saturn"},
        {"int", "bool", "string", "float"}} ;
      int correctAns[totalQ]={2,2,1,2,2};
      int score=0;
      int userAns;
      cout<<"-----QUIZ GAME-------"<<endl;
      for(int i=0;i<totalQ;i++){
        cout<<"Q"<<i+1<<"."<<questions[i]<<endl;
        for(int j=0;j<4;j++){
            cout<<j+1<<") "<<options[i][j]<<" ";
        }
        cout<<"\nEnter ur choice pls:";
        cin>>userAns;
        if(userAns==correctAns[i]){
            cout<<"Correct!\n\n";
            score++;
        }else{
            cout<<"Wrong!! Correct ans is "<<options[i][correctAns[i]-1]<<"\n";
        }
      }
      cout<<"---- GAME OVER!!----"<<'\n';
      cout<<"Ur score; "<<score<<"/"<<totalQ<<"\n";
      int percentage= (score*100)/totalQ;
      cout<<"Percentage: "<<percentage<<"%\n";
       if (percentage == 100) cout << "🎉 Excellent! Full marks.\n";
    else if (percentage >= 60) cout << "👍 Good Job!\n";
    else cout << "😅 Keep Practicing.\n";

    return 0;
}
