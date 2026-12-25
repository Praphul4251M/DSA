# include <iostream>
# include <vector>

using namespace std;



int MAJ_ELE(vector<int> nums){


    int freq = 0, ans = 0;

    for(int i = 0; i < nums.size(); i++){

        if(freq == 0){

            ans = nums[i];

        }

        
        if(ans == nums[i]){
            
            freq++;
            
        }
        else{

            freq--;

        }


    }

    int count = 0;

        for(int val: nums){

            if(val == ans){
                count++;
            }
        }

        if(count > (nums.size()/2)) return ans;
        
        else return -1;


    
}


int main(void){

    vector<int> vec = {2, 2, 2, 1, 1};

    
    cout<<"Majority element is "<<MAJ_ELE(vec);


    return 0;
}

