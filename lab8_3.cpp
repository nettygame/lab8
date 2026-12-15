#include<iostream>
using namespace std;

char before(char c){

    if( c < 'A' || c > 'Z'){
        return '0';
        
    }
    if(c=='A'){
        return 'Z';
    }
    return char(c-1);
}

int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
