class Solution {
public:
//divide
void mergesort(vector<int>&nums, int left, int right){
if(left >= right){
    return;
}
int mid = ( left + right )/2;
mergesort(nums, left, mid);
mergesort(nums, mid+1, right);
merge(nums, left, mid, right);
}

//conquer
void merge(vector<int>&nums, int left, int mid, int right){
vector<int>temp;
int i = left;
int j = mid+1;
 while (i <= mid && j <= right) {
    if (nums[i] <= nums[j]) {
        temp.push_back(nums[i]);
        i++;
    }
    else {
        temp.push_back(nums[j]);
        j++;
    }
}

while (i <= mid) {
    temp.push_back(nums[i]);
    i++;
}
while(j <= right){
    temp.push_back(nums[j]);
    j++;
}

//copy temp in nums cuz am gonna return nums not temp
  //life is unfair
for (int k = 0; k < temp.size(); k++) {
    nums[left + k] = temp[k];
}
}

vector<int> sortArray(vector<int>& nums) {
        // quick sort , merge sort, heap sort
        //mereko merge sort karna hai kyuki meri marji
        int n = nums.size();
        mergesort(nums, 0, n-1);
        return nums;
    }
};