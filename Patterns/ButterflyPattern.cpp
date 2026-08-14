#include<iostream>
using namespace std;

int main(){
    int n=4;  // Size parameter - controls height/width of the diamond (half-height)

    // Upper half of the diamond (including middle row)
    for(int i=1; i<=n; i++){
        for(int j=1; j<=2*n; j++){  // 2*n columns total for full width
            if(j<=i || j>2*n-i){    // Print '*' at left wing (j<=i) OR right wing (j>2*n-i)
                cout<<"*";
            }else{
                cout<<" ";           // Print space for middle section
            }
        }
        cout<<endl;  // New line after each row
    }

    // Lower half of the diamond (excluding middle row to avoid duplication)
    for(int i=n; i>=1; i--){     // Start from n and go down to 1
        for(int j=1; j<=2*n; j++){  // Same column logic as upper half
            if(j<=i || j>2*n-i){    // Same condition: left wing OR right wing
                cout<<"*";
            }else{
                cout<<" ";           // Space for middle
            }
        }
        cout<<endl;
    }
    
    return 0;  // Added for good practice
}
