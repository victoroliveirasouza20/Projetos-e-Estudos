#include <iostream>
#include <string>
#include <queue> // Biblioteca especial para filas. Utiliza lógica FIFO (First In, First Out).
using namespace std;

//######### Classe Cachorro, vai representar cada cliente de patinhas do petshop ################################################
class Cachorro{//Classe: O molde do projeto de chamada de fila do petshop.

    private:
        string nome; //atributo privado, pois o nome do cachorro não pode ser acessado diretamente fora da classe. Como meio de proteção dos dados.
    
    public:
        Cachorro(string nome){ //construtor que recebe o nome do cachorro e o atribui ao atributo privado.
            this->nome = nome; // o "this" é usado para referenciar o objeto atual, que garante que o nome passado como parâmetro lá da main seja  "nome" do cachorro.          
            //Básicamente: "pegue o valor recebido e guarde no objeto nome."
        }
        //MÉTODO GETTER: //método público para acessar o nome do cachorro, permitindo que outras partes do programa obtenham o nome do cachorro de forma controlada.
        string getNome(){ //Objetivo: retornar o nome do cachorro, mas sem permitir que seja modificado diretamente.
        return nome; // retorna o nome o cachorro.
        }

}
;
//#################################################################################################################################

//############# Classe da fila do pet, aqui é onde a fila será gerenciada #########################################################
class FiladoPet{
    private:
        queue<Cachorro> fila; // Criei uma fila chamada 'fila' que guarda objetos do tipo Cachorro.
        // básicamente um : "Tenho uma fila de cachorros esperando."
        // decidi encapsular a fila como privada para garantir que o acesso à fila seja controlado e ninguém meta um " fila.push(cachorro)" de fora da classe.

    public:
        void adicionarCachorro(string nome){ //este método recebe o nome de um doguinho e o adiciona à fila.
            Cachorro c(nome); // cria um objeto do tipo Cachorro. ex.: nome = "Madalena", então c é um cachorro com nome "Madalena".
            fila.push(c); // Madalena infelizmente vai pro final da fila (joga o cachorro c pro fim da fila).
            cout << "Cachorro "<< nome <<" entrou na fila." << endl; // imprime mensagem
        }

        void chamarProximo(){ // Método da lófica FIFO, onde o primeiro cachorro a entrar na fila é o primeiro a ser chamado.
            if(fila.empty()){//verifica se a fila está vazia.
                cout << "Nenhum doguinho na fila :(" << endl; // se tive vazia, mensagem triste :(
            }
            else{
                Cachorro c = fila.front(); // se tiver doguinho na fila, pega o primeiro da fila. First In.
                fila.pop(); // remove o primeiro da fila. First Out.
                cout << "ATENÇÃO!!!: " << c.getNome() << endl; // Imprime chamada.
            }

        }

        void mostrarFila(){ // o terceiro método é a engrenagem de exibição, onde o exibido é removido da fila e passa para o próximo,
            if(fila.empty()){ // Se a fila estiver vazia, imprime mensagem triste :C
                cout << "Nenhum doguinho :C" << endl;
            }
            else {
                queue<Cachorro> copia = fila; // ESSENCIAL: o método pop() usado pra que a fila flua, remove elementos, ou seja, cria-se uma cópia para que a fila original seja preservada.

                cout << "Fila:" << endl; // simplesmente mostra a fila

                while(!copia.empty()){ // Enquanto tiver cachorro na fila
                    cout << "- " << copia.front().getNome() << endl; // exibe o primeiro da fila.
                    copia.pop(); // remove o primeiro da cópia.
                }
                
            }
        }

        bool filavazia(){
        return fila.empty(); // função para verificar se a fila está vazia, retorna true ou false.
        }
};

int main () {
    FiladoPet sistema; // cria um objeto do tipo FiladoPet chamado sistema

    sistema.adicionarCachorro("Madalena");
    sistema.adicionarCachorro("Maggie");
    sistema.adicionarCachorro("Pluto");
    sistema.adicionarCachorro("Marley");

    sistema.mostrarFila(); //mostra a atual fila.

    while(!sistema.filavazia()){  //Enquanto a fila não estiver vazia, chama o próximo e mostra a fila atualizada.
        sistema.chamarProximo();
        sistema.mostrarFila();
    }

    cout << "Fila vazia" << endl; // mensagem quando a fila tiver acabado.
    
    return 0;
};

//#################################################################################################################################
