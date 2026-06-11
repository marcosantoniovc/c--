#include <iostream>
#include <vector>
#include <string>

class Tarefa {
private:
    std::string descricao;
    bool concluida;

public:
    Tarefa(std::string desc) : descricao(desc), concluida(false) {}

    void concluir() {
        concluida = true;
    }

    std::string getDescricao() const { return descricao; }
    bool isConcluida() const { return concluida; }
};

class GerenciadorTarefas {
private:
    std::vector<Tarefa> tarefas;

public:
    void adicionarTarefa(const std::string& desc) {
        tarefas.push_back(Tarefa(desc));
        std::cout << "Tarefa adicionada com sucesso!\n";
    }

    void listarTarefas() const {
        if (tarefas.empty()) {
            std::cout << "Nenhuma tarefa na lista.\n";
            return;
        }
        std::cout << "\n--- MINHAS TAREFAS ---\n";
        for (size_t i = 0; i < tarefas.size(); ++i) {
            std::cout << i + 1 << ". [" << (tarefas[i].isConcluida() ? "X" : " ") << "] " 
                      << tarefas[i].getDescricao() << "\n";
        }
    }

    void concluirTarefa(size_t indice) {
        if (indice > 0 && indice <= tarefas.size()) {
            tarefas[indice - 1].concluir();
            std::cout << "Tarefa marcada como concluida!\n";
        } else {
            std::cout << "Indice invalido.\n";
        }
    }
};

int main() {
    GerenciadorTarefas gerenciador;
    int opcao = 0;

    while (opcao != 4) {
        std::cout << "\n1. Adicionar Tarefa\n";
        std::cout << "2. Listar Tarefas\n";
        std::cout << "3. Concluir Tarefa\n";
        std::cout << "4. Sair\n";
        std::cout << "Escolha uma opcao: ";
        std::cin >> opcao;
        std::cin.ignore(); // Limpa o buffer do teclado

        if (opcao == 1) {
            std::string desc;
            std::cout << "Digite a descricao da tarefa: ";
            std::getline(std::cin, desc);
            gerenciador.adicionarTarefa(desc);
        } else if (opcao == 2) {
            gerenciador.listarTarefas();
        } else if (opcao == 3) {
            gerenciador.listarTarefas();
            size_t indice;
            std::cout << "Digite o numero da tarefa a concluir: ";
            std::cin >> indice;
            gerenciador.concluirTarefa(indice);
        }
    }

    std::cout << "Saindo... Ate logo!\n";
    return 0;
}