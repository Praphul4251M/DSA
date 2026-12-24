# include <iostream>
# include <vector>
#include <climits>
using namespace std;


int main(void){

    vector<int> vec = {2, 7, 11, 15};
  
    int i = 0, j = (vec.size() - 1), PS, target = 26;

    while(i<j){

        PS = vec.at(i) + vec.at(j);

        if(PS>target){
            j--;
        }

        else if(PS<target){
            i++;
        }
        else{
            cout<<"requried pair sum is: "<<vec.at(i)<<" and "<<vec.at(j);
            break;
        }

    }



    return 0;
}