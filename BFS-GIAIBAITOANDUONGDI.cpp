#include <bits/stdc++.h>

using namespace std;

const int MAX = 100;
int visited[MAX];
vector<int> adj[MAX];
int n ;
int truoc[MAX];

void BFS(int s){
	visited[s] = 1;
	queue<int> Q;
	Q.push(s);
	
	while(!Q.empty()){
		int u = Q.front();
		Q.pop();
		for(int v : adj[u]){
			if(visited[v] == 0){
				visited[v] = 1;
				truoc[v] = u;
				Q.push(v);
			}
		}
	}
}

void DisplayPath(int s, int t){
	if(s==t){
		cout << "Path : " << s ;
		return ;
	}
	
	if( truoc[t] == 0){
		cout << "Do not have path from " << s << "to " << t << endl;
		return ;
	}
	
	cout << "Path: " << t ;
	int current = truoc[t];
	while(current != 0){
		cout << " <- " << current;
		current = truoc[current]; 
	}
	cout << endl;
}


int main(){
	
	fstream fp("dothi1.in.txt");
	
	// Input vertexs and edges
	fp >> n;
 	
	for(int i = 1 ; i <= n ; i++){
		for(int j = 1 ; j <= n ; j++){
			int x ;
			fp >> x;
			if(x==1){
				adj[i].push_back(j);
				adj[j].push_back(i);
			}
		}
	}
	
	fp.close();
	
	//for s in V // init visited[s] <- 0
	for(int s = 1 ; s <= n ; s++){
		visited[s] = 0;
		truoc[s] = 0 ; // truoc[s] = NULL
	}
	
	int s,t ; 
	cout << "Input beginning vertex: "; cin >> s;
	cout << "Input ending vertex: " ; cin >> t;
	
	BFS(s);
	DisplayPath(s,t);
	
	return 0;
}