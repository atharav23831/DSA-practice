import java.util.*;
class p{
    static class edge{
        int src;
        int des;
        int wt;
        edge(int src,int des,int wt){
        this.src=src;
        this.des=des;
        this.wt=wt;
        }

    }
    class pair{
      int node;
      
    }
   
    static void creategraph(ArrayList<edge>graph[]){
       for(int i=0;i<graph.length;i++){
             graph[i]=new ArrayList<>();
       }
       graph[0].add(new edge(0,1,8));
       graph[0].add(new edge(0,4,1));
       graph[1].add(new edge(1,0,2));
   
       graph[1].add(new edge(1,2,1));
       graph[2].add(new edge(2,3,3));
       graph[2].add(new edge(2,1,4));
       graph[3].add(new edge(3,2,1));
       graph[4].add(new edge(4,0,8));
   
       graph[4].add(new edge(4,5,5));
       graph[5].add(new edge(5,4,6));
    }
    static int main(ArrayList<edge>graph[],boolean visited[]){
       PriorityQueue<pair>
    }
    static void main(String args[]){
      int v=6;
      int dis[]=new int [v];
      for(int i=0;i<v;i++){
        if(i==0){
          dis[i]=0;
        }
        else{
          dis[i]=Integer.MAX_VALUE;
        }
      }
      ArrayList<edge>graph[]=new ArrayList[v];
      boolean visited[]=new boolean[v];
      creategraph(graph);
  

}
}