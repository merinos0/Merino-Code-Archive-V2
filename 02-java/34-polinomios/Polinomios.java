import java.util.Arrays;
public class Polinomios {
    static double[] suma(double[] a,double[] b){
        double[] r=new double[Math.max(a.length,b.length)];
        for(int i=0;i<a.length;i++)r[i]+=a[i];
        for(int i=0;i<b.length;i++)r[i]+=b[i];
        return r;
    }
    static double[] producto(double[] a,double[] b){
        double[] r=new double[a.length+b.length-1];
        for(int i=0;i<a.length;i++)for(int j=0;j<b.length;j++)r[i+j]+=a[i]*b[j];
        return r;
    }
    static double evalua(double[] a,double x){double r=0;for(int i=a.length-1;i>=0;i--)r=r*x+a[i];return r;}
    public static void main(String[] args){
        double[] a={-1,2,1},b={3,1};
        System.out.println("Suma: "+Arrays.toString(suma(a,b)));
        System.out.println("Producto: "+Arrays.toString(producto(a,b)));
        System.out.println("A(2): "+evalua(a,2));
        if(!Arrays.equals(producto(a,b),new double[]{-3,5,5,1})||evalua(a,2)!=7)throw new AssertionError();
    }
}
