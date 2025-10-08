#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
     vector<int> v={0,1,0,2,2,1,0,0};
     int i =0,j=0,k=v.size()-1;
     while(j<=k){
         if(v[j]==2){
            swap(v[j],v[k]);
         k--;
        }
        if(v[j]==0){ 
            
           swap(v[j],v[i]);

            i++;
            j++;
        }
        if(v[j]==1) j++;
       
     }   




    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    

    }
}