// Fill out your copyright notice in the Description page of Project Settings.


#include "EscenarioFacade.h"
#include "EscenarioFacade.h"
#include "Bloque.h"
#include "Enemigo.h"
#include "Engine/World.h"
#include "Engine/Engine.h"
#include "../LAB05_SebRodVillRonGameMode.h"

EscenarioFacade::EscenarioFacade(UWorld* Mundo)
    : Mundo(Mundo)
{
}

void EscenarioFacade::GenerarEscenario()
{
    TLista<FVector> ListaBloques;
    GenerarBordes(ListaBloques);
    GenerarInternos(ListaBloques);
    SpawnearBloques(ListaBloques);
}

void EscenarioFacade::SpawnearEnemigo()
{
    FActorSpawnParameters P;
    P.SpawnCollisionHandlingOverride =
        ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

    Mundo->SpawnActor<AEnemigo>(
        AEnemigo::StaticClass(),
        FVector(0.f, 0.f, 150.f),
        FRotator::ZeroRotator,
        P
    );
}

void EscenarioFacade::MostrarDebug(const FString& Mensaje)
{
    if (GEngine)
        GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, Mensaje);
}

void EscenarioFacade::GenerarBordes(TLista<FVector>& Lista)
{
    for (int32 Fila = 0; Fila < 12; Fila++)
    {
        for (int32 Col = 0; Col < 10; Col++)
        {
            const bool EsBorde = Fila == 0 || Fila == 11 || Col == 0 || Col == 9;
            const bool EsEntrada = Fila == 0 && (Col == 4 || Col == 5);
            if (EsBorde && !EsEntrada)
            {
                Lista.Agregar(FVector(
                    -600.f + (Fila * 100.f),
                    -450.f + (Col * 100.f),
                    100.f
                ));
            }
        }
    }
}

void EscenarioFacade::GenerarInternos(TLista<FVector>& Lista)
{
    float X[] = { -350.f, -350.f,  0.f,   0.f, 350.f, 350.f, -150.f, 150.f,  10.f };
    float Y[] = { -250.f,  250.f, -300.f, 300.f, -250.f, 250.f,   0.f,   0.f, -100.f };

    for (int32 i = 0; i < 9; i++)
        Lista.Agregar(FVector(X[i], Y[i], 100.f));
}

void EscenarioFacade::SpawnearBloques(TLista<FVector>& Lista)
{
    Nodo<FVector>* Actual = Lista.Cabeza;
    int32 ID = 0;

    while (Actual)
    {
        FActorSpawnParameters P;
        P.Name = FName(*FString::Printf(TEXT("Bloque_%d"), ID));
        P.SpawnCollisionHandlingOverride =
            ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

        ABloque* B = Mundo->SpawnActor<ABloque>(
            ABloque::StaticClass(),
            Actual->Dato,
            FRotator::ZeroRotator,
            P
        );

        if (B)
        {
            B->SetActorScale3D(FVector(1.f, 1.f, 2.f));
            ID++;
        }

        Actual = Actual->Siguiente;
    }
}