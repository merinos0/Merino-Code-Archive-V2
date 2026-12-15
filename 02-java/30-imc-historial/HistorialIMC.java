import java.util.*;
import java.nio.file.*;
public class HistorialIMC {
    public static double imc(double peso,double altura){return peso/(altura*altura);}
    public static void main(String[] args)throws Exception{
        Scanner sc=new Scanner(System.in);Path archivo=Path.of("historial.csv");
        while(sc.hasNext()){
            String op=sc.next();if(op.equals("salir"))break;
            if(op.equals("lista")){if(Files.exists(archivo))System.out.print(Files.readString(archivo));continue;}
            if(!op.equals("nuevo")||!sc.hasNextDouble())continue;
            double peso=sc.nextDouble();if(!sc.hasNextDouble())break;double altura=sc.nextDouble();
            if(!Double.isFinite(peso)||!Double.isFinite(altura)||peso<=0||altura<=0)continue;
            double valor=imc(peso,altura);if(!Double.isFinite(valor))continue;
            String linea=String.format(Locale.ROOT,"%.2f,%.2f,%.2f%n",peso,altura,valor);
            Files.writeString(archivo,linea,StandardOpenOption.CREATE,StandardOpenOption.APPEND);
            System.out.printf("IMC: %.2f%n",valor);
        }
    }
}
