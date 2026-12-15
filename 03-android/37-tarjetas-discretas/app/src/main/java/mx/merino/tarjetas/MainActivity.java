package mx.merino.tarjetas;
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
        
        String[] preguntas={"¿Qué es una relación reflexiva?","¿Qué mide el grado de un vértice?","¿Qué hace XOR?","¿Cuándo es transitiva una relación?","¿Qué es una arista ponderada?"};
        String[] respuestas={"Cada elemento está relacionado consigo mismo.","El número de aristas incidentes; un lazo cuenta dos en un grafo no dirigido.","Da 1 cuando los dos bits son distintos.","Si aRb y bRc, entonces aRc.","Una arista con un valor asociado."};
        int[] i={0};texto("Repaso de discretas");TextView progreso=texto("1 / "+preguntas.length),pregunta=texto(preguntas[0]),respuesta=texto("");
        boton("Ver respuesta").setOnClickListener(v->respuesta.setText(respuestas[i[0]]));
        boton("Siguiente").setOnClickListener(v->{i[0]=(i[0]+1)%preguntas.length;pregunta.setText(preguntas[i[0]]);respuesta.setText("");progreso.setText((i[0]+1)+" / "+preguntas.length);});

    }
}
