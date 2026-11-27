#include <iostream>
using namespace std;
void insert(int tree[],int &n, int item){
    n = n + 1;
    int ptr = n;
    while(ptr > 1){
        int par = ptr / 2;
        if(item <= tree[par]){
            tree[ptr] = item;
            return;
        }
        tree[ptr] = tree[par];
        ptr = par;
    }
    tree[1] = item;
};
int main(){
    int n = 0;
    int tree[100];
    insert(tree, n, 50);
    insert(tree, n, 5);
    insert(tree, n, 100);
    insert(tree, n, 20);
    insert(tree, n, 30);
    cout << "Heap Elements = ";
    for(int i=1;i<=n;i++){
        cout << tree[i] << " ";
    }
    return 0;
}