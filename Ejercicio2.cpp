#include <iostream>

int main(){
    //Subindice 1
    int mapa[3][4]={ {2, 0, 5, 1}, 
                     {3, 8, 0, 4}, 
                     {1, 6, 7, 0} } ;

    //Subindice 2

    std::cout<<"MAPA ORIGINAL"<<std::endl;
    for(int i=0 ; i<3 ; i++){
        for(int j=0; j<4 ; j++){
            std::cout<<mapa[i][j]<<" ";
        }
        std::cout<<std::endl;
    }

    //Subindice 3
    mapa[0][2]=9;
    mapa[2][3]=3;
    std::cout<<"Modificando mapa [0][2] = "<<mapa[0][2]<<"\nModificando mapa [2][3]= "<<mapa[2][3]<<std::endl;
    
    
    //subindice 4

    std::cout<<"============ Promedio por fila ========"<<std::endl;
    for(int i=0 ; i<3 ; i++){
        int suma=0;
        double prom=0;
        for(int j=0; j<4 ; j++){
            suma+=mapa[i][j];
        }
        prom=suma/3;
        std::cout<<"Fila "<<i<<": "<<prom<<std::endl;
    }

    //subindice 5
    std::cout<<"============ Maximo de la matriz ========"<<std::endl;
    int valor_maximo=mapa[0][0], F=0, C= 0;
    for(int i=0; i<3 ; i++){
        for(int j=0;j<4; j++){
            if(valor_maximo<=mapa[i][j]){
                valor_maximo=mapa[i][j];
                F=i;
                C=j;
            }
        }
    }
    std::cout<<"Valor maximo: "<<valor_maximo<<" en posicion ["<<F<<"]"<<"["<<C<<"]"<<std::endl;

    //Subindice 6 
    std::cout<<"MAPA ACTUALIZADO"<<std::endl;
    for(int i=0 ; i<3 ; i++){
        for(int j=0; j<4 ; j++){
            std::cout<<mapa[i][j]<<" ";
        }
        std::cout<<std::endl;
    }


}