#include <iostream>
#include <vector>

using namespace std;
void rp(int i,int j,vector<int>& v){
    while(i<j){
        swap(v[i],v[j]);
        i++;
        j--;
    }
}
int main(){
vector<int> v={1,3,2,6,4};
// step 1 is finding pivot index where the nature is changing from ending
int idx=-1;
for(int i=v.size()-2;i>=0;i--){
    if(v[i]<v[i+1]){
        idx =i;
        break;

    }
}
// if already the last permutation than output is sorted array
if(idx==-1){
    rp(0,v.size()-1,v);
}

else{
     rp(idx+1,v.size()-1,v);   // reverse from idx +1 to last
        int j=-1;      // find just greater element from idx element  to swap with idx
    for(int i =idx+1;i<=v.size()-1;i++){
        if(v[idx]<v[i]){
            j=i;
            break;
        }

    }
   swap(v[idx],v[j]);
}
 for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
}