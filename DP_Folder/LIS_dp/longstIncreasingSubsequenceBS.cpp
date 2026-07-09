#include<bits/stdc++.h>
using namespace std;

void BS(vector<int> &vec , int num){
    int low=0 , high=vec.size()-1;

    while (low <= high)
    {
        int mid = low+(high-low)/2;

        if(vec[mid] < num){
            low = mid+1;
        }
        else{
            vec[mid] = num;
            for(int i=0 ; i<vec.size() ; i++){
                cout<<vec[i]<<" ";
            }
            cout<<endl;
            break;
        }
    }
}

int LIS(vector<int> nums){
    vector<int> vec;

    for(int i=0 ; i<nums.size() ; i++){
        if(vec.size() == 0){
            vec.push_back(nums[i]);
        }
        else{
            if(vec[vec.size()-1] < nums[i]){
                vec.push_back(nums[i]);
            }
            else{
                BS(vec , nums[i]);
            }
        }
    }

    return vec.size();
}

int main(){
    int n;
    cin>>n;

    vector<int> nums(n);

    for(int i=0 ; i<n ; i++)
        cin>>nums[i];

    cout<<LIS(nums);
}