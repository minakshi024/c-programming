#include <iostream>
using namespace std;

int main() {
    std::priority_queue<int,std::vector<int>,std::greater<int>>min_pq;
    min_pq.push(10);
    min_pq.push(30);
    min_pq.push(40);
    min_pq.push(50);
    min_pq.push(70);
    min_pq.push(90);
    min_pq.push(20);

    while(!min_pq.empty()){
        cout<<min_pq.top()<<" ";
        min_pq.pop();
     return 0;
}