#include<iostream>
#include<vector>
#include<algorithm>

int main(){
    std::vector<int> v{1,2,3,4,5,6};

    [&v](int value){
        for (size_t i = 0; i < v.size(); i++)
            v[i]+=value;
    }(10);

    for (auto &&i : v)
        std::cout<<i<<" ";
    std::cout<<"\n";
}