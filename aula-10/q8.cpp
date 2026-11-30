#include <iostream>
#include <string>
using namespace std;

class Notificacao {
protected:
    string mensagem;

public:
    Notificacao(string m){
        mensagem = m;
    }

    virtual void enviar() = 0;

    virtual ~Notificacao() {}
};

class Email : public Notificacao {
private:
    string endereco;

public:
    Email(string e, string m) : Notificacao(m) {
        endereco = e;
    }

    void enviar() override {
        cout << "[Email] para " << endereco << ": " << mensagem << endl;
    }
};

class SMS : public Notificacao {
private:
    string telefone;

public:
    SMS(string t, string m) : Notificacao(m) {
        telefone = t;
    }

    void enviar() override {
        cout << "[SMS] para " << telefone << ": " << mensagem << endl;
    }
};

class NotificacaoPush : public Notificacao {
private:
    string aplicativo;

public:
    NotificacaoPush(string a, string m) : Notificacao(m) {
        aplicativo = a;
    }

    void enviar() override {
        cout << "[Push] no app " << aplicativo << ": " << mensagem << endl;
    }
};

int main() {

    Notificacao *notificacoes[4];
    notificacoes[0] = new Email("joao@email.com", "Seu pedido foi enviado");
    notificacoes[1] = new SMS("(31) 99999-0000", "Codigo de verificacao: 4821");
    notificacoes[2] = new NotificacaoPush("Banco", "Compra aprovada");
    notificacoes[3] = new Email("maria@email.com", "Bem-vinda!");

    // nenhum if/switch: cada objeto sabe como se enviar
    for (int i = 0; i < 4; i++){
        notificacoes[i]->enviar();
    }

    for (int i = 0; i < 4; i++){
        delete notificacoes[i];
    }

    return 0;
}

/*
Explicacao:
- Heranca: Email, SMS e NotificacaoPush herdam de Notificacao e
  reaproveitam o atributo mensagem.
- Abstracao: Notificacao so diz que toda notificacao tem que ter
  enviar(), sem dizer como. Ela nao pode ser instanciada.
- Polimorfismo dinamico: o vetor e de Notificacao*, mas cada enviar()
  chama a versao do tipo real do objeto, decidido na execucao. O
  destrutor virtual garante que o delete pela base destroi certo.
- Aberto/Fechado: o sistema esta aberto pra extensao e fechado pra
  modificacao. Pra criar um WhatsApp, por exemplo, basta fazer outra
  classe derivada com seu enviar(). O laco do main nao muda nada, porque
  nao tem if testando o tipo de cada notificacao.
*/
