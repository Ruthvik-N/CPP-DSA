# include <iostream>
# include <vector>
using namespace std;

 //Overall Time Complexity-->O(n*log(n))
 //space Complexity --> O(n) (due to the temp created)
void merge(vector<int> & arr, int st ,int mid, int end ){
    vector<int> temp;
    int i = st , j = mid + 1;
    
    while( i  <= mid && j <= end ){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);  
            i++;    
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
      
    }


    //if elements remaining in left half of arr
    while(i <= mid){
        temp.push_back(arr[i]);
        i++;
    }
    //if elements remaining in right half of arr
    while( j <= end){
        temp.push_back(arr[j]);
        j++;
    }

    for (int idx = 0; idx <temp.size(); idx++)
    {
       arr[idx+st] = temp[idx];
    }
    
}

void mergeSort(vector<int> & arr, int st , int end){
    if(st < end){
        int mid = st + (end - st)/2 ;
        mergeSort(arr,st,mid);
        mergeSort(arr,mid+1,end);


        merge(arr,st,mid,end);
    }
}

int main(){
    vector<int> arr ={13,22,36,9,25,18};

    mergeSort(arr,0,arr.size()-1);

    for(int val : arr){
        cout << val << " ";
    }
    cout << "\n";
    return 0;
}