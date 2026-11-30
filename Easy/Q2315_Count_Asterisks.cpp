#include <iostream>
using namespace std;

int countAsterisks(string s){

    bool inside = false;
    int count = 0;

    for(char c : s){
        if(c == '|'){
            inside = !inside;
        } else if(c == '*' && !inside){
            count++;
        }
    }

    return count;
}

int main(){

    string s = "l|*e*et|c**o|*de|";

    cout << countAsterisks(s);

    return 0;
}