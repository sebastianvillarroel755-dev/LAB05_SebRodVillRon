#pragma once
#include "CoreMinimal.h"

class UWorld;
template<typename T> class TLista;
template<typename T> class Nodo;

class EscenarioFacade
{
public:
    explicit EscenarioFacade(UWorld* Mundo);

    void GenerarEscenario();
    void SpawnearEnemigo();
    void MostrarDebug(const FString& Mensaje);

private:
    UWorld* Mundo;

    void GenerarBordes(TLista<FVector>& Lista);
    void GenerarInternos(TLista<FVector>& Lista);
    void SpawnearBloques(TLista<FVector>& Lista);
};
