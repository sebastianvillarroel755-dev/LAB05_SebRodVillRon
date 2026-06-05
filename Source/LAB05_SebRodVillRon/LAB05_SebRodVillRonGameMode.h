#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "LAB05_SebRodVillRonGameMode.generated.h"

template<typename T>
class Nodo
{
public:
    T Dato;
    Nodo<T>* Siguiente;

    Nodo(T Valor)
    {
        Dato = Valor;
        Siguiente = nullptr;
    }
};

template<typename T>
class TLista
{
public:
    Nodo<T>* Cabeza;

    TLista() { Cabeza = nullptr; }

    void Agregar(T Valor)
    {
        Nodo<T>* Nuevo = new Nodo<T>(Valor);
        if (!Cabeza) { Cabeza = Nuevo; return; }
        Nodo<T>* Aux = Cabeza;
        while (Aux->Siguiente) Aux = Aux->Siguiente;
        Aux->Siguiente = Nuevo;
    }

    ~TLista()
    {
        Nodo<T>* Actual = Cabeza;
        while (Actual)
        {
            Nodo<T>* Siguiente = Actual->Siguiente;
            delete Actual;
            Actual = Siguiente;
        }
    }
};

UCLASS(minimalapi)
class ALAB05_SebRodVillRonGameMode : public AGameModeBase
{
    GENERATED_BODY()
public:
    ALAB05_SebRodVillRonGameMode();
protected:
    virtual void BeginPlay() override;
    // Ya no necesita TLista como miembro — el Facade la maneja internamente
};
