import java.util.*;
public class Libreta {
    static class Alumno {
        String nombre; double[] notas;
        Alumno(String nombre,double[] notas){this.nombre=nombre;this.notas=notas;}
        double promedio(){return Arrays.stream(notas).average().orElse(0);}
    }
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in); List<Alumno> grupo=new ArrayList<>();
        while(sc.hasNext()){
            String nombre=sc.next(); if(nombre.equals("fin"))break;
            double[] notas=new double[3]; boolean valida=true;
            for(int i=0;i<3;i++){if(!sc.hasNextDouble())return;notas[i]=sc.nextDouble();valida &= Double.isFinite(notas[i])&&notas[i]>=0&&notas[i]<=10;}
            if(valida)grupo.add(new Alumno(nombre,notas));
        }
        grupo.sort(Comparator.comparingDouble(Alumno::promedio).reversed());
        for(Alumno a:grupo)System.out.printf("%s %.2f %s%n",a.nombre,a.promedio(),a.promedio()>=6?"Aprobado":"Reprobado");
        System.out.printf("Promedio grupal: %.2f%n",grupo.stream().mapToDouble(Alumno::promedio).average().orElse(0));
    }
}
