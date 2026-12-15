package mx.merino.imc;
import android.app.Activity;
import android.os.Bundle;
import android.widget.*;
import android.text.InputType;
import android.content.SharedPreferences;
import java.util.Locale;

public class MainActivity extends Activity {
    @Override public void onCreate(Bundle b){
        super.onCreate(b);
        LinearLayout layout=new LinearLayout(this);layout.setOrientation(LinearLayout.VERTICAL);layout.setPadding(32,48,32,32);
        EditText peso=new EditText(this),altura=new EditText(this);peso.setHint("Peso (kg)");altura.setHint("Altura (m)");
        peso.setInputType(InputType.TYPE_CLASS_NUMBER|InputType.TYPE_NUMBER_FLAG_DECIMAL);altura.setInputType(peso.getInputType());
        TextView salida=new TextView(this),historial=new TextView(this);Button calcular=new Button(this),limpiar=new Button(this);
        calcular.setText("Calcular");limpiar.setText("Borrar historial");
        SharedPreferences prefs=getSharedPreferences("imc",MODE_PRIVATE);historial.setText(prefs.getString("registros",""));
        layout.addView(peso);layout.addView(altura);layout.addView(calcular);layout.addView(salida);layout.addView(limpiar);
        ScrollView scroll=new ScrollView(this);scroll.addView(historial);layout.addView(scroll,new LinearLayout.LayoutParams(-1,0,1));setContentView(layout);
        calcular.setOnClickListener(v->{try{
            double p=Double.parseDouble(peso.getText().toString()),a=Double.parseDouble(altura.getText().toString());
            if(!(p>0&&a>0&&p<1000&&a<3))throw new NumberFormatException();
            String r=String.format(Locale.ROOT,"%.2f kg / %.2f m = %.2f",p,a,p/(a*a));salida.setText(r);
            String h=r+"\n"+prefs.getString("registros","");prefs.edit().putString("registros",h).apply();historial.setText(h);
        }catch(NumberFormatException e){salida.setText("Revisa los datos");}});
        limpiar.setOnClickListener(v->{prefs.edit().remove("registros").apply();historial.setText("");});
    }
}
