#include<iostream>
using namespace std;

    int main(){
        
        int n;
        
        cout<<"Ievadi naturālu skaitli: "<<endl;
        cin>>n;
        
        for(int i=1; i<=n; i++){
            for(int j=i; j>=1; j--){
                
                if(i+j == n){
              
                cout<<"("<<j<<", "<<i<<")";
                 
                }
            }
        }
    }
    
    // GPT code ir pareizāks un īssāks, bet es to pats neizdomātu
/*#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Ievadi naturālu skaitli: ";
    cin >> n;

    for (int i = 1; i <= n / 2; i++) {
        cout << "(" << i << ", " << n - i << ") ";
    }

    return 0;
}
*/