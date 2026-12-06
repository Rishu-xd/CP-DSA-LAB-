#include <iostream>
#include <stack>
using namespace std;

int main() {
    string str = "[(]";
    stack<char> s;
    
for (int i = 0 ;  i<str.size(); i++ ){
    if (str[i] == '(' || str[i] == '{' || str[i] == '['){
        s.push(str[i]);
     }
     else {
               if (s.size() == 0){
                   cout << "Not Balanced" << endl;
                     return 0;
          }

          if ((s.top() == '(' && str[i] == ')') ||
              (s.top() == '{' && str[i] == '}') ||
              (s.top() == '[' && str[i] == ']')) {
              s.pop();
          } else {
              cout << "Not Balanced" << endl;
              return 0;
          }
     
    }
}   
    if (s.size() == 0){
        cout << "Balanced" << endl;
    } else {
        cout << "Not Balanced" << endl;
    }
    return 0;
}