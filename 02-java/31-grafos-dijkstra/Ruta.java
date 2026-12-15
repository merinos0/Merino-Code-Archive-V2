import java.util.*;
public class Ruta {
    static int[][] grafo={{0,4,2,0,0},{4,0,1,5,0},{2,1,0,8,10},{0,5,8,0,2},{0,0,10,2,0}};
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);if(!sc.hasNextInt())return;int inicio=sc.nextInt();if(!sc.hasNextInt())return;int destino=sc.nextInt();
        int n=grafo.length;if(inicio<0||inicio>=n||destino<0||destino>=n)return;
        int[] d=new int[n],padre=new int[n];boolean[] usado=new boolean[n];Arrays.fill(d,Integer.MAX_VALUE);Arrays.fill(padre,-1);d[inicio]=0;
        for(int k=0;k<n;k++){
            int u=-1;for(int i=0;i<n;i++)if(!usado[i]&&(u==-1||d[i]<d[u]))u=i;
            if(u==-1||d[u]==Integer.MAX_VALUE)break;usado[u]=true;
            for(int v=0;v<n;v++)if(grafo[u][v]>0&&d[u]+grafo[u][v]<d[v]){d[v]=d[u]+grafo[u][v];padre[v]=u;}
        }
        if(d[destino]==Integer.MAX_VALUE){System.out.println("Sin ruta");return;}
        List<Integer> ruta=new ArrayList<>();for(int v=destino;v!=-1;v=padre[v])ruta.add(v);Collections.reverse(ruta);
        System.out.println(ruta+" peso="+d[destino]);
    }
}
