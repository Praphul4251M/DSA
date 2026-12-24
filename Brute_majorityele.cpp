# include <iostream>
# include <vector>
#include <climits>
using namespace std;


int MAJ_ELE(vector<int> nums, int size){

    
    for(int val: nums){

        int freq = 0;

        for(int element: nums){

            if(element == val){
                freq++;
            }

        }

        if(freq > (size/2)){
            return val;
        }
        
    }
    
    return -1;
}


int main(void){

    vector<int> vec = {2, 2, 100, 100, 100};

    
    cout<<"Majority element is "<<MAJ_ELE(vec, 5);


    return 0;
}// Bruteforce approach