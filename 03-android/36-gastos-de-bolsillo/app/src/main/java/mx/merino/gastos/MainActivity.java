package mx.merino.gastos;
import android.app.Activity;
import android.os.Bundle;
import android.widget.*;
import android.content.SharedPreferences;
import android.text.InputType;
import java.util.Locale;

public class MainActivity extends Activity {
    LinearLayout panel;
    TextView texto(String s){TextView t=new TextView(this);t.setText(s);t.setTextSize(18);panel.addView(t);return t;}
    EditText entrada(String s,int tipo){EditText e=new EditText(this);e.setHint(s);e.setInputType(tipo);panel.addView(e);return e;}
    Button boton(String s){Button b=new Button(this);b.setText(s);panel.addView(b);return b;}
    @Override public void onCreate(Bundle b){
        super.onCreate(b);
        panel=new LinearLayout(this);panel.setOrientation(LinearLayout.VERTICAL);panel.setPadding(32,64,32,32);
        ScrollView scroll=new ScrollView(this);scroll.addView(panel);setContentView(scroll);
        
        texto("Gastos de bolsillo");
        EditText concepto=entrada("Concepto",InputType.TYPE_CLASS_TEXT);
        EditText monto=entrada("Pesos",InputType.TYPE_CLASS_NUMBER|InputType.TYPE_NUMBER_FLAG_DECIMAL);
        SharedPreferences p=getSharedPreferences("gastos",MODE_PRIVATE);
        TextView total=texto(String.format(Locale.ROOT,"Total: $%.2f",p.getLong("total",0)/100.0));
        Button agregar=boton("Registrar gasto"),limpiar=boton("Borrar registro");
        TextView lista=texto(p.getString("lista",""));
        agregar.setOnClickListener(v->{try{
            long valor=new java.math.BigDecimal(monto.getText().toString()).movePointRight(2).longValueExact();
            String c=concepto.getText().toString().trim();
            if(c.isEmpty()||valor<=0||valor>100000000L)throw new IllegalArgumentException();
            long t=Math.addExact(p.getLong("total",0),valor);
            String s=String.format(Locale.ROOT,"%s: $%.2f\n",c,valor/100.0)+p.getString("lista","");
            p.edit().putLong("total",t).putString("lista",s).apply();
            total.setText(String.format(Locale.ROOT,"Total: $%.2f",t/100.0));lista.setText(s);monto.setText("");concepto.setText("");
        }catch(RuntimeException e){Toast.makeText(this,"Revisa el concepto y monto",Toast.LENGTH_SHORT).show();}});
        limpiar.setOnClickListener(v->{p.edit().clear().apply();total.setText("Total: $0.00");lista.setText("");});

    }
}
