#include <iostream>
#include <vector>
using namespace std;


// int main(){
//  vector<int> v={0,1,0,1,0,1,1,1,0,0,1};
//    int i=0,j=v.size()-1;
//    while(i<j){
//       if(v[i]==1 && v[j]==0){
//           swap(v[i],v[j]);
//           i++;
//           j--;
//       }
//       else if(v[i]==1){
//             j--;
//       }
        
//      else if(v[i]==0){
//             i++;
//       }
  
//    }

//   for(int i =0;i<v.size();i++){
//     cout<<v[i]<<" ";
//   }

// }


int main(){

 vector<int> v={0,1,0,1,0,0,0,1};
 int z=0,o=0;
  for(int i =0;i<v.size();i++){
    if(v[i]==0) z++;
    else  o++;

  }

 for(int i =0;i<v.size();i++){
  if(i<z) v[i]=0;
  else v[i]=1; 
 }
for(int i =0;i<v.size();i++){
    cout<<v[i]<<" ";
  }

}