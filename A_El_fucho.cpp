// #include<iostream>

// using namespace std;
// int main(){

//     int n;
//     cin>>n;
//     while(n--){
//         int a; 
//         cin >> a;
//         int w1 =a, w2 = -1, l1 = -1, l2 = -1;
//         for(int i = a-1; i-1 >= 0; i--){
//             w2 = i; 
//             cout << w1 << " " << w2 << "> "<< max(w1, w2);
//             w1 = max(w1, w2);
//             if(l1 == -1 ){
//                 l1 = min(w1, w2);
//             }
//         }cout << endl;
//     }

//     return 0; 
// }

#include <iostream>
using namespace std;
int main(){
    int t; 
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        cout << 2 * n - 2 << endl;
    }return 0;
}
