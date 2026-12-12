# include <iostream>
# include <string>
# include <vector>
using namespace std;

class  student {

    public :

    string name;
    int rank;
    string college ; 
     

};

int main(){

    student s1;
    s1.name = "TONY"; 
    s1.rank = 500;
    s1.college = "MIT";

    cout << s1.rank << endl;
    cout << s1.name << endl;
    cout << s1.college << endl;

    return 0;
}