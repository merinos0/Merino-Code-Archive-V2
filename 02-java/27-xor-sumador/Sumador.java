public class Sumador {
    public static void main(String[] args) {
        System.out.println("A B Cin | S Cout");
        for (int a=0;a<2;a++) for(int b=0;b<2;b++) for(int c=0;c<2;c++) {
            int s=a^b^c, carry=(a&b)|((a^b)&c);
            System.out.printf("%d %d %d | %d %d%n",a,b,c,s,carry);
        }
    }
}
