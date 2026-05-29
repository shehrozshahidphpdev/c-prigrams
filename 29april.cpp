#include<iostream>
using namespace std;

int main(){
    int id[7] = {1,2,3,4,5,6,7};
    int parent_title[7] = {0,0,1,0,2,1,4};
    string title[7] = {"stock","catalog","addstock","sales","make","showstock","netsale"};
    int status[7] = {1,1,1,1,1,1,1};    

    string parent[3] = {"stock", "catalog", "sales"};
    string children[7][2] = {{"addstock", "showstock"}, {"make"}, {"netsale"}};

    for (int i = 0; i < 3; i++) {
        cout << parent[i] << " {";
        for (int j = 0; j < 2; j++) {
            if (children[i][j] != "") {
                cout << children[i][j];
                if (j == 0 && children[i][j+1] != "") {
                    cout << ", ";
                }
            }
        }
        cout << "}\n";
    }
}

