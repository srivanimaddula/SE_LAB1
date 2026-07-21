#include <iostream>
#include <vector>

using namespace std;

void dfs(vector <vector <int>> &image, int r, int c, int oc, int newColor) {
    if(r<0 || r>=image.size()) {
        return;
    }
    
    if(c<0 || c>=image[0].size()) {
        return;
    }
    
    if(image[r][c] != 1) {
        return;
    }
    
    if(image[r][c] != oc) {
        return;
    }
    
    image[r][c] = newColor;
    dfs(image, r+1, c, oc, newColor);
    dfs(image, r-1, c, oc, newColor);
    dfs(image, r, c-1, oc, newColor);
    dfs(image, r, c+1, oc, newColor);
}

void printimage(vector <vector <int>> image) {
    for(vector<int> v:image) {
        for(int i:v) {
            cout << i << " ";
        }
        cout << endl;
    }
}

int main() {
    vector <vector <int>> image = {
        {1, 1, 0, 1},
        {1, 1, 0, 1},
        {0, 0, 1, 0},
        {1, 1, 0, 1}
        
    };
    
    cout << "Before Coloring" << endl;
    printimage(image);
    
    dfs(image, 0, 0, 1, 90);
    
    dfs(image, 0, 3, 1, 90);
    
    cout << "Before Coloring" << endl;
    printimage(image);
    
    return 0;
}