#ifndef PERSONAGEM_H
#define PERSONAGEM_H

#include <string>
#include <vector>
#include <memory>
#include "Golpe.h"

// Classe base ABSTRATA de todos os lutadores.
class Personagem {
protected:
    std::string nome;
    int vidaMax;
    int vida;
    int forca;
    int defesa;
    int velocidade;
    int energia;
    int energiaMax;
    int chanceCritico;      // em %
    bool defendendo;
    int turnosAtordoado;
    int turnosQueimando;
    std::vector<Golpe> golpes;      // composicao: o personagem TEM golpes

    // calcula o dano final (forca, defesa, esquiva, critico) e aplica no alvo
    // retorna o dano causado (0 se o alvo esquivou)
    int causarDano(Personagem& alvo, int danoBase);

    // gasta a energia e aplica o golpe especial de indice "indice".
    // bonus = dano extra que a classe filha quiser somar.
    int usarGolpe(int indice, Personagem& alvo, int bonus = 0);

    // Linha de status padrao, usada pelas classes filhas no exibirStatus().
    void imprimirStatus(const std::string& titulo) const;

public:
    Personagem(const std::string& nome, int vidaMax, int forca, int defesa, int velocidade);
    virtual ~Personagem() = default;

    // ===== Metodos virtuais puros (cada lutador implementa do seu jeito) =====
    virtual int atacar(Personagem& alvo) = 0;
    virtual int golpeEspecial(int indice, Personagem& alvo) = 0;
    virtual void exibirStatus() const = 0;
    virtual std::string fatality() const = 0;
    virtual std::unique_ptr<Personagem> clonar() const = 0;

    // ===== Metodos comuns =====
    void receberDano(int dano);
    void curar(int quantidade);
    void defender();
    bool iniciarTurno();   // retorna false se o personagem perdeu o turno
    void resetar();        // volta ao estado inicial (usado na revanche)
    void aplicarAtordoamento(int turnos);
    void aplicarQueimadura(int turnos);

    bool estaVivo() const;
    bool podeUsarGolpe(int indice) const;
    bool podeFatality(const Personagem& alvo) const;
    void executarFatality(Personagem& alvo);
    std::string barraVida() const;
    void exibirFicha() const;

    // getters
    std::string getNome() const;
    int getVida() const;
    int getVidaMax() const;
    int getEnergia() const;
    int getVelocidade() const;
    const std::vector<Golpe>& getGolpes() const;
};

#endif
