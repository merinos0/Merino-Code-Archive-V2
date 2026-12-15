import java.util.*;
public class Formas {
    static String termino(int i,boolean fnd){StringJoiner s=new StringJoiner(fnd?" & ":" | ","(",")");for(int j=0;j<3;j++){boolean bit=(i&(1<<(2-j)))!=0;s.add((bit==fnd?"":"!")+"ABC".charAt(j));}return s.toString();}
    public static void main(String[] args){Scanner sc=new Scanner(System.in);StringJoiner fnd=new StringJoiner(" | "),fnc=new StringJoiner(" & ");int unos=0;for(int i=0;i<8;i++){if(!sc.hasNextInt())return;int v=sc.nextInt();if(v!=0&&v!=1)return;if(v==1){fnd.add(termino(i,true));unos++;}else fnc.add(termino(i,false));}System.out.println("FND: "+(unos==0?"0":fnd));System.out.println("FNC: "+(unos==8?"1":fnc));}
}
