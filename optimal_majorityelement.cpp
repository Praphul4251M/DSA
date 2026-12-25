# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;
// optimal majority element via shorting only



int MAJ_ELE(vector<int> nums){

    //sort

    sort(nums.begin(), nums.end());

    int freq = 1, ans = nums[0];

    for(int i = 1; i < nums.size(); i++){

        if(nums[i] == nums[i-1]){

            freq++;

        }

        else{

            freq = 1; ans = nums[i];

        }

        if(freq > (nums.size()/2)){

            return ans;

        }


    }

    return ans;

    
}


int main(void){

    vector<int> vec = {2, 2, 123, 123, 123};

    
    cout<<"Majority element is "<<MAJ_ELE(vec);


    return 0;
}


