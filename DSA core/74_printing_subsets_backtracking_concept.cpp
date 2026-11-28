# include <iostream>
# include <vector>
using namespace std;

void printSubsets(vector<int> & arr , vector<int> & ans ,int i){

    if( i == arr.size()) {
        for( int vals : ans){
            cout << vals << " " ;
        }
        cout << "\n" ;
        return ;
    }

    ans.push_back(arr[i]);
    printSubsets(arr, ans, i+1); // Inclusion

    ans.pop_back(); // --> Backtracking step 
    printSubsets(arr, ans, i+1); // Exclusion
   

}



int main(){
    vector <int> arr = {1,2,3,4};
    vector<int> ans ;
    
    printSubsets(arr,ans,0);
    return 0;
}