#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

long long findTheArrayConcVal(vector<int>& nums) {

    long long sum = 0;
    int i = 0;
    int j = nums.size()-1;

    while(i <= j){
        if(i == j){
            sum += nums[i];
        } else {
            long long b = nums[j];
            long long digits = 0;
            long long temp = b;

            while(temp > 0){
                digits++;
                temp /= 10;
            }

            sum += nums[i] * pow(10 , digits) + b;
        }

        i++;
        j--;
    }

    return sum;

}

int main(){

    vector<int> nums = {7 , 52 , 2 , 4};

    cout << findTheArrayConcVal(nums);

    return 0;
}