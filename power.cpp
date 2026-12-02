#include <iostream>
using namespace std;
int main (){
    int n,x;
    double y=1;
    cin >> x;
    cin >> n; 
    if(n>=0){ 
    for (int i=0;i<n;i++){
       y= y*x;
    }}
    else if (n<0) {
      for (int i=0;i>n;i--){
       y= y/x;
    }
    }
    cout << y ;
    return 0;
}