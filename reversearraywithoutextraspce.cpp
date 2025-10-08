#include <iostream>
#include <vector>

using namespace std;
int main(){
        vector<int> v={1,2,3,4,5,6,3};
        for(int i=0;i<=v.size()/2;i++){
          int t=v[i];
          v[i]=v[v.size()-1-i];
          v[v.size()-1-i]=t;

        }
        for(int i=0;i<v.size();i++){
            cout<<v[i];
        }
}