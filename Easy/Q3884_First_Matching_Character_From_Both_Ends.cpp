#include <iostream>
#include <climits>
using namespace std;

int firstMatchingIndex(string s){

    int n = s.length();
    int smallest = INT_MAX;

    for(int i=0; i<=n/2; i++){
        if(s[i] == s[n-i-1]){
            smallest = min(i , smallest);
        }
    }

    if(smallest >= 0 && smallest < n) return smallest;
    else return -1;
}

int main(){

    string s = "abc";

    cout << firstMatchingIndex(s);

    return 0;
}