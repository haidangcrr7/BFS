#include <bits/stdc++.h>

using namespace std;

const int MAX = 100;
int visited[MAX];
int n ;
vector<int> adj[MAX];
int PREV[MAX];

void BFS(int s){
	visited[s] = 1;
	PREV[s] = 0;
	queue<int> Q;
	Q.push(s);
	
	while(!Q.empty()){
		int u = Q.front();
		Q.pop();
		for(int v : adj[u]){
			if(visited[v] == 0){
				visited[v] = 1;
				PREV[v] = u;
				Q.push(v);
			}
		}
	}
}

void DisplayPath(int s, int t){
	if(s==t){
		cout << "Path: " << s;
	}
	if(PREV[t] == 0){
		cout << "Do not have path from " << s << "to " << t;
		return ;
	}
	cout << "Path: " << t;
	int current = PREV[t];
	while(current != 0){
		cout << " <- " << current ;
		current = PREV[current];
	}
	cout << endl;
}


int main(){
	
	fstream fp("dothi.in.txt");
	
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
	
	int s,t;
	cout << "Input starting vertex : " ; cin >> s;
	cout << "Input ending vertex: "; cin >> t;
	BFS(s);
	DisplayPath(s,t);
	
	return 0;
}