#include <iostream>

using namespace std;

int main() {
    
    const int tamanho{20};
    int vetor[tamanho];
    int limite{50}, valor;
    char continuar;

    srand(time(NULL));
    
    for(int i = 0; i<tamanho; i++){
        vetor[i] = rand() % limite; // vetor gerará para cada posição de i números aleatórios da quantidade colocada em limite (19)
    }

    
    do{
        cout << "digite um valor para procurar nos vetores: ";
        cin >> valor;
        bool encontrado = false;

        for(int i = 0; i < tamanho; i++){
            if(vetor[i] == valor){
                cout << "valor encontrado! indice(posicao de 1 a 20): " << i << ": " << vetor[i] << endl;
                encontrado = true;
            }
        }
        
        if(!encontrado){
            cout << "valor não encontrado nos indices de vetores\n";
        }

        cout << "deseja tentar novamente? (S/s)\n";
        cin >> continuar;

    }while(continuar == 'S' || continuar == 's');

    cout << "programa encerrado" << endl;


    return 0;
}