import java.util.*;
public class Conjuntos {
    static Set<Integer> lee(String linea){Set<Integer> s=new TreeSet<>();for(String x:linea.trim().split(" +"))if(!x.isEmpty())s.add(Integer.parseInt(x));return s;}
    public static void main(String[] args){Scanner sc=new Scanner(System.in);if(!sc.hasNextLine())return;Set<Integer>a=lee(sc.nextLine());if(!sc.hasNextLine())return;Set<Integer>b=lee(sc.nextLine());
        Set<Integer> u=new TreeSet<>(a);u.addAll(b);Set<Integer> i=new TreeSet<>(a);i.retainAll(b);
        Set<Integer> d=new TreeSet<>(a);d.removeAll(b);Set<Integer> e=new TreeSet<>(b);e.removeAll(a);Set<Integer> s=new TreeSet<>(u);s.removeAll(i);
        System.out.println("Union "+u+"\nInterseccion "+i+"\nA-B "+d+"\nB-A "+e+"\nSimetrica "+s);}
}
