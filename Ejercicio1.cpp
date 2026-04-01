#include <iostream>


//EJERCICIO 1

int main(){
    const int n=7;
    //Subliteral 1
    int inventario[n]={3, 0, 7, 2, 5, 1, 4}; 
    //Subliteral 2
    for(int i=0; i<n ; i++){   
        std::cout<<"Inventario ["<<i<<"] = "<<inventario[i]<<std::endl;
    }
    //Subliteral 3
    int objeto_elejido=inventario[4];  
    std::cout<<"Objeto elejido (Posicion 4): "<<objeto_elejido<<std::endl;
    //subliteral 4
    inventario[1]=10; 
    inventario[5]=0; 
    std::cout<<"Modificando inventario [1] ="<<inventario[1]<<"\nModificando Inventario[5] = "<<inventario[5]<<std::endl;
    //Subliteral 5
    int suma=0;
    for(int i=0; i<n ; i++){
        suma+=inventario[i];
    }
    std::cout<<"La suma del inventario es: "<<suma<<std::endl;
    //Subliteral 6
    int valor_maximo=inventario[0], indice=0;
    for(int i=1; i<n ; i++){
        if(valor_maximo<inventario[i]){
            valor_maximo=inventario[i];
            indice=i;
        }
    }
    std::cout<<"Valor maximo: "<<valor_maximo<<" En indice: "<<indice<<std::endl;
}