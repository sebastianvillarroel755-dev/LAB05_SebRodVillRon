// Copyright Epic Games, Inc. All Rights Reserved.

#include "LAB05_SebRodVillRonGameMode.h"
#include "LAB05_SebRodVillRonPawn.h"

ALAB05_SebRodVillRonGameMode::ALAB05_SebRodVillRonGameMode()
{
}

void ALAB05_SebRodVillRonGameMode::BeginPlay()
{
    Super::BeginPlay();

    EscenarioFacade Facade(GetWorld());
    Facade.GenerarEscenario();
    Facade.SpawnearEnemigo();
    Facade.MostrarDebug(TEXT("Escenario generado con TLista"));
}