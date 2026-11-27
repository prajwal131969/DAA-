#include<iostream>
using namespace std;
int main(){
   string ip = "ABABAABAB";
   string pt = "AB";

 int n = ip.length();
 int m = pt.length();

 cout<<"n"<<n<<"m"<<m<<endl;

for(int i =0;i<n-m+1;i++){
    int j =0;
    while(ip[i+j]==pt[j]){
        j++;
    }
    if(j==m)cout<<"match found at "<<i<<endl;
}
  return 0;
}
