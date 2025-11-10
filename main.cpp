#include<iostream>
#include<string.h>

using namespace std;

int main() {
    string str;
    cin>>str;
    bool isPalindrome = false;
    for(int i=0;i<str.length()/2;i++) {
         if(str[i]!=str[str.length()-1-i]) {
             isPalindrome = false;
         }else {
             isPalindrome = true;
         }
    }
    if(isPalindrome) {
        cout<<"Palindrome";
    }else {
        cout<<"Not a palindrome";
    }
}