#include <iostream>
#include <string>
#include <list>
#include <stack>
#include <vector>
#include <map>

struct Data
{
    std::string tira_pilha;
    std::string empilha;
    std::string estado_destino;
};

int processador(std::map<std::string, std::map<std::string, Data*>> matrizdefinicao, std::string estado_inicial, std::string palavra){

    std::stack<std::string> pilha;
    std::string estado_atual = estado_inicial;
    
    for (auto &&i : palavra)
    {
        Data *definicao_atual = matrizdefinicao[estado_atual][std::string(1, i)];
        estado_atual = definicao_atual->estado_destino;

        if(definicao_atual->tira_pilha != "Z"){
            if(pilha.empty() || pilha.top() != definicao_atual->tira_pilha){
                printf("Palavra rejeitada!\n");
                return 0;
            }
            pilha.pop();
        }
        if(definicao_atual->empilha != "Z"){
            pilha.push(definicao_atual->empilha);
        }
    }
    
    if(pilha.empty() && estado_atual == "qf"){
        printf("Palavra aceita!\n");
    } else {
        printf("Palavra rejeitada!\n");
    }

    return 0;
}

int main() {

    //para estado final deve ser sempre qf e para simbolo de pilha vazio deve ser sempre Z
    std::string palavra = "aabbc";
    std::string estado_inicial = "q0";
    std::list<std::string> definicao;
    definicao.push_back("q0,a,Z,A,q0");
    definicao.push_back("q0,b,A,Z,q1");
    definicao.push_back("q1,b,A,Z,q1");
    definicao.push_back("q1,c,A,Z,qf");
    definicao.push_back("qf,c,A,Z,qf");
    std::map<std::string, std::map<std::string, Data*>> matrizdefinicao;
    
    for (auto &&i : definicao)
    {
        std::string estado, letra_leitura, tira_pilha, empilha, estado_destino;
        estado = i.substr(0, i.find(','));
        i = i.substr(i.find(',') + 1);
        letra_leitura = i.substr(0,i.find(','));
        i = i.substr(i.find(',') + 1);
        tira_pilha = i.substr(0,i.find(','));
        i = i.substr(i.find(',') + 1);
        empilha = i.substr(0,i.find(','));
        i = i.substr(i.find(',') + 1);
        estado_destino = i.substr(0,i.find(','));
        matrizdefinicao[estado][letra_leitura] = new Data{tira_pilha, empilha, estado_destino};
    }
    
    processador(matrizdefinicao, estado_inicial, palavra);
    return 0;
}

