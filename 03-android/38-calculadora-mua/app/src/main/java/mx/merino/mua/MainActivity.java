package mx.merino.mua;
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
        
        texto("Movimiento uniformemente acelerado");
        int tipo=InputType.TYPE_CLASS_NUMBER|InputType.TYPE_NUMBER_FLAG_DECIMAL|InputType.TYPE_NUMBER_FLAG_SIGNED;
        EditText x=entrada("Posición inicial (m)",tipo),v=entrada("Velocidad inicial (m/s)",tipo),a=entrada("Aceleración (m/s²)",tipo),t=entrada("Tiempo (s)",tipo);
        Button calcular=boton("Calcular");TextView r=texto("");
        calcular.setOnClickListener(w->{try{
            double x0=Double.parseDouble(x.getText().toString()),v0=Double.parseDouble(v.getText().toString()),ac=Double.parseDouble(a.getText().toString()),s=Double.parseDouble(t.getText().toString());
            double xf=x0+v0*s+0.5*ac*s*s,vf=v0+ac*s;
            if(s<0||!Double.isFinite(xf)||!Double.isFinite(vf))throw new NumberFormatException();
            r.setText(String.format(Locale.ROOT,"Posición final: %.3f m\nVelocidad final: %.3f m/s",xf,vf));
        }catch(NumberFormatException e){r.setText("Introduce valores finitos y tiempo no negativo.");}});

    }
}
