// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroMovil.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroMovil : public AMuro
{
	GENERATED_BODY()

public:
	AMuroMovil();

protected:
	virtual void BeginPlay() override;

public:
	// Polimorfismo: sobrescribe ActivarEfecto() con movimiento de vaiven
	virtual void ActivarEfecto(float DeltaTime) override;

private:
	// Encapsulamiento: parametros del movimiento
	FVector PosicionA;
	FVector PosicionB;
	float   VelocidadMuro;
	float   Progreso;
	bool    bHaciaB;
};