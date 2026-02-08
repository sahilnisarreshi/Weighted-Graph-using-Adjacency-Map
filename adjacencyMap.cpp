// using unordered map
#include<iostream>
#include <vector>
#include <unordered_map>
using namespace std;
vector<unordered_map<int ,int>> graph; 
int v;
void add_edge(int src,int dest,int wt ,bool bi_dir = true){
    graph[src][dest]=wt;
    if(bi_dir){
        graph[dest][src]=wt;
    }
}
void display(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<" -> ";
        for(auto el : graph[i]){
            cout<<"("<<el.first<<" "<<el.second<<") , ";
        }
        cout<<endl;
    }
}
int main(){
    cout<<"no of vertices";
    cin>> v;
    graph.resize(v,unordered_map<int,int> ()); 
    cout<<"no of edges";
    int e;
    cin>> e;
    while(e--){
        int src,dest,wt;
        cin>>src>>dest>>wt;
        //add_edge(src,dest,wt); //undirected weighted grapgh
        add_edge(src,dest,wt,false); // directed weighted
    }
    display();

}
//directed weighted by adjacency MAP
// no of vertices7 
// no of edges7      
// 0 2 2
// 0 1 1
// 1 5 3
// 5 2 2
// 3 2 6
// 6 3 2
// 6 4 9
// 0 -> (1 1) , (2 2) , 
// 1 -> (5 3) ,
// 2 ->
// 3 -> (2 6) ,
// 4 ->
// 5 -> (2 2) , 
// 6 -> (4 9) , (3 2) ,

// task
// how to convert adjacency map of weighted graph to unweighted