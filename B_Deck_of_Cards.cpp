#include<iostream>
#include<string>
#include<vector> 
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin >> n>>k;
        string s;
        cin>> s;

        int t =0, b =0, f =0;
        for(char c:s){
            if(c == '0') t++;
            else if(c == '1') b++;
            else f++;
        }
        string result(n,'+');
        if (t+b+f >= n) {
            result = string(n, '-');
        }else{
            for(int i =1; i<=n; i++) {
                if (i<=t) result[i-1] ='-';
                else if (i>n-b)result[i-1] = '-';
                else if (i<=t+f||i>n-b -f) result[i-1] = '?';
                else result[i-1] = '+';
            }
        }

        cout << result << '\n';
    }
    return 0;
}
