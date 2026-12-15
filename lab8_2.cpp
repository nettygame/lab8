//Dialog of the first example is given below.
#include<iostream>
#include<string>
using namespace std;
int main(){
    string user;
    int id;
    string day;
    string movie;
    string text;
    cout<<"Fahsai: Sawadee ka...Can you tell me your name?"<<endl;
    cout<<"?????: ";
    getline(cin,user);
    cout<<"Fahsai: Wow!!! "<<user<<" is a really cool name."<<endl;
    cout<<"Fahsai: I think you are an Engineering student. What is your student ID?"<<endl;
    cout<<user<<": ";
    cin>>id;
    cin.ignore();
    cout<<"Fahsai: I think you may be GEAR "<<(id/10000000)-12<<". I have a free movie ticket for you."<<endl;
    cout<<"Fahsai: Let's go to the cinema together!!!"<<endl;
    cout<<"Fahsai: What movie do you want to watch?"<<endl;
    cout<<user<<": ";
    getline(cin,movie);
    cout<<"Fahsai: So....which day are you free to go with me?"<<endl;
    cout<<user<<": ";
    getline(cin,day);
    cout<<"Fahsai: "<<day<<"....that is OK!!! I'm looking forward to watching "<<movie<<" with you."<<endl;
    cout<<user<<": ";
    getline(cin,text);
    cout<<"Fahsai: 555+ see you "<<day<<". Bye Bye "<<"\\(^ ^)/"<<endl;

}





/*
Fahsai: Sawadee ka...Can you tell me your name?
?????: Luke Skywalker
Fahsai: Wow!!! Luke Skywalker is a really cool name.
Fahsai: I think you are an Engineering student. What is your student ID?
Luke Skywalker: 590610999
Fahsai: I think you may be GEAR 47. I have a free movie ticket for you.
Fahsai: Let's go to the cinema together!!!
Fahsai: What movie do you want to watch?
Luke Skywalker: Star Wars VII
Fahsai: So....which day are you free to go with me?
Luke Skywalker: Next Monday
Fahsai: Next Monday....that is OK!!! I'm looking forward to watching Star Wars VII with you.
Luke Skywalker: May the Force be with you krub
Fahsai: 555+ see you Next Monday. Bye Bye \(^ ^)/
*/
