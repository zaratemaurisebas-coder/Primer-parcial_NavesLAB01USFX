// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NavesLAB01USFXGameMode.generated.h"

class AEnemigo;
class AMuro;
class AObjetoEspacial;
class APawn;

UCLASS(MinimalAPI)
class ANavesLAB01USFXGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANavesLAB01USFXGameMode();

public:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	// TArray enemigos (jerarquia original)
	TArray<AEnemigo*> Enemigos;

	// TArray objetos espaciales (jerarquia nueva Parte I)
	TArray<AObjetoEspacial*> ObjetosEspaciales;

	// TArray muros (Parte II)
	TArray<AMuro*> Muros;

	FTimerHandle TimerFormacion;
	void FormarNavesFrentePawn();
	APawn* PlayerPawn;

	float IntervaloFormacion = 5.0f;
	float EspaciadoVertical = 100.0f;

	// Cantidad de muros de cada tipo
	int32 CantidadMurosBase;
	int32 CantidadMurosMoviles;
	int32 CantidadMurosParpadeantes;
	int32 CantidadMurosDivisibles;
private:
	void SpawnearEnemigos();
	void SpawnearObjetosEspaciales();
	void SpawnearMuros();
};