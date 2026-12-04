# include <iostream>
# include <vector>
# include <string>
using namespace std;

void helper(vector<vector<int>> &mat, int r , int c , string path , vector<string>& ans ){      //Overall Time Complexity --> O[4^(n^2)]
     if (r < 0 || c < 0 || r >= mat.size() || c >= mat.size() || mat[r][c] == 0 || mat[r][c] == -1)  return;

     if(r == mat.size()-1 && c == mat.size()-1){
        ans.push_back(path);
        return;
     }
     
    mat[r][c] = -1; 

    helper(mat,r+1,c, path+"D" ,ans);
    helper(mat,r-1,c, path+"U" ,ans);
    helper(mat,r,c-1, path+"L" ,ans);
    helper(mat,r,c+1, path+"R" ,ans);
    
    mat[r][c] = 1;
}

vector<string> findPath(vector<vector<int>> &mat ){
    vector<string> ans; 
    string path = "";

   
    

    helper(mat,0,0,path,ans);

    return ans;


}


int main(){
    vector<vector<int>> mat = {{1,0,0,0} , {1,1,0,1} , {1,1,0,0} , {0,1,1,1}};

    vector<string> ans = findPath(mat);
    for(string path : ans){
        cout << path << endl;
    }

    return 0;
}