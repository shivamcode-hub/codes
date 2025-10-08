#include <iostream>
#include <vector>

using namespace std;
// void merge(vector<int>& v1,vector<int>& v2,vector<int>& v3){  
//                                                             
// int i=v1.size()-1,j=v2.size()-1,k=v3.size()-1;
// while(i>=0 && j>=0){
//      if(v1[i]>v2[j]){
//          v3[k]=v1[i];
//          i--;
      
//      }
//   else{
//     v3[k]=v2[j];
// j--;
//   }
//      k--;
// }                            //  ulta socho  to merge  two array

// if(v2.size()<v1.size()){
// while(i>=0){
//  v3[k]=v1[k];
//     k--;
//   i--;

// }
// }


// if(v2.size()<v1.size()){
// while(j>=0){

//     v3[k]=v1[k];
//     k--;
//   i--;
// }
// }
// return;
// }

int main(){
         
    vector<int> v1={1,4,5,6,8};

 vector<int> v2={2,3,6,7,9,9,10};
 vector<int> v3(v1.size()+v2.size());
int i=0,j=0,k=0;
 while(i<v1.size() && j<v2.size()){
    if(v1[i]>v2[j]){
        v3[k]=v2[j];
    
        j++;
    }
    else{
        v3[k]=v1[i];

        i++;
    }
     k++;
 }
 while( j<v2.size()){
        v3[k]=v2[j];
        j++;
         k++;
    }
 while( i<v1.size()){
        v3[k]=v1[i];
        i++;
         k++;
    }
for(int i=0;i<v3.size();i++){
    cout<<v3[i]<<" ";
}

}