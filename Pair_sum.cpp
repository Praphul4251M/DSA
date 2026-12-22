# include <iostream>
# include <vector>
#include <climits>
using namespace std;
//Find any unique pair of number that will sumup to the target 9(given)


int main(){ 
    int target;

    cout<<"Target of which you want to find pair sum"<<endl;
    cin>>target;

    
    int pair_sum = 0; 

vector<int> vec = {2, 7, 11, 15};

for(int i = 0; i<vec.size(); i++){

    for(int j = (i+1); j<vec.size(); j++){

              pair_sum = vec.at(i) + vec.at(j);

              if(pair_sum == target){
                 cout<<"Pair sum exits that is "<<vec.at(i)<<" and "<<vec.at(j);
                break;
              }
              
            }
            if(pair_sum == target){
               
              break;
          }

}

if(pair_sum != target){
    cout<<"No such pair exists here"<<endl;
}

return 0;
}

