/*
    Proyecto Final de IP1 de Hector - Alfredo  

    Proyecto 15. 

    Un orfebre fabrica dos tipos de joyas.
    La unidad del tipo A se hace con 1g de oro y 1,5 g de plata y 
    se vende a 25 MLC. 
    La de tipo B se vende a 30 mlc y lleva 1,5 gramos de oro y
    1 gramo de plata.
    Si solo se dispone de 750 gramos de cada metal, 
    ¿Cuántas joyas a de fabricar de cada tipo 
    para obtener el máximo beneficio?
        
        a.	Diseñe los algoritmos necesarios en pseudocódigo 
        para la resolución de este ejercicio.
        b.	Implemente el programa utilizando el lenguaje 
        de programación C++.

*/

#include<iostream>

using namespace std;

// Posible cantidad de joyas de tipo A 

bool posible_A(int cant, float oro, float plata) { 
    oro   =  oro - 1.0 * cant;
    plata =  plata - 1.5 * cant;
    
    // Si esta cantidad posible es >= 0 

    if (oro >= 0.0 && plata >= 0.0) {
        return true;
    } else {
        return false;
    }
}

// Posible cantidad de joyas de tipo B 

bool posible_B(int cant, float oro, float plata) {
    oro   =  oro - 1.5 * cant;
    plata =  plata - 1.0 * cant;
    
    if (oro >= 0.0 && plata >= 0.0) {
        return true;
    } else {
        return false;
    }
}

// calcular  el beneficio total 

int calc_beneficio(int cant_A, int cant_B) {
    int beneficio_A = 25 * cant_A;
    int beneficio_B = 30 * cant_B;

    return beneficio_A + beneficio_B;
} 


int main() {
    int cant_A = 0;
    int cant_B = 0;
    int beneficio = 0;

    int max_A = 0; // benefico maximo de A 
    int max_B = 0; // benefico maximo de B
    int beneficio_maximo = 0;  // benefico maximo TOTAL 
    
    //Materiales restantes de cada tipo 

    float oro_restante   = 750.0;
    float plata_restante = 750.0; 

    /* Hacer el llamado de las funciones */

    cant_A = 0;
    while (posible_A(cant_A, oro_restante, plata_restante)) {
        oro_restante   = oro_restante   - 1.0 * cant_A;
        plata_restante = plata_restante - 1.5 * cant_A;

        while (posible_B(cant_B, oro_restante, plata_restante)) {
 
            beneficio = calc_beneficio(cant_A, cant_B);
            
            if (beneficio > beneficio_maximo) {
                beneficio_maximo = beneficio;
                max_A = cant_A;
                max_B = cant_B;        
            }
            // contar la cantidad de joyas de tipo B
            cant_B = cant_B + 1; 
        }
        // contar la cantidad de joyas de tipo A
        cant_A = cant_A + 1;
    }

    // imprimir en pantalla la solucion 
    cout <<endl;
    
    cout << "La solucion optima para el problema es aquella con ";
    cout << max_A << " unidades de tipo A y " << max_B << " unidades de tipo B.\n";
    cout << "El beneficio maximo es " << beneficio_maximo << ".\n";


    return 0;
}