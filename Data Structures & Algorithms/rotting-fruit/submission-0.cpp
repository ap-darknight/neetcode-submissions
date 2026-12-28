class Solution {
public:
    struct Node{
        int timeframe;
        int x,y;
        Node(int t,int i,int j): timeframe(t),x(i),y(j) {}
    };
    int orangesRotting(vector<vector<int>>& grid) {
        int m= grid.size();
        int n = grid[0].size();
        int time =0;

        queue <Node*> q;
        for (int i=0;i<m;i++){
            for (int j =0;j<n;j++){
                if (grid[i][j] == 2){
                    Node* rotten = new Node(time,i,j);
                    q.push(rotten);
                }
            }
        }
        
        while (!q.empty()){
            Node* el = q.front();
            q.pop();
            time = el->timeframe;
            
            int i =el->x;int j =el->y;
            if (i+1<m && grid[i+1][j] == 1){
                Node* rotten = new Node(time+1,i+1,j);
                grid[i+1][j] = 2;
                q.push(rotten);
            }
            if (i-1>=0 && grid[i-1][j] == 1){
                q.push( new Node(time+1,i-1,j));
                grid[i-1][j] = 2;
            }
            if (j-1>=0 && grid[i][j-1] == 1){
                
                q.push( new Node(time+1,i,j-1));
                grid[i][j-1] = 2;
            }
            if (j+1<n && grid[i][j+1] == 1){
                grid[i][j+1] = 2;
                q.push( new Node(time+1,i,j+1));
            }
            
        }
        for (int i=0;i<m;i++){
            for (int j =0;j<n;j++){
                if (grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return time;
    }
};
