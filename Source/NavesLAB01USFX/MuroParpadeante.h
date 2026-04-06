// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroParpadeante.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroParpadeante : public AMuro
{
	GENERATED_BODY()

public:
	AMuroParpadeante();

protected:
	virtual void BeginPlay() override;

public:
	// Polimorfismo: sobrescribe ActivarEfecto() con parpadeo
	virtual void ActivarEfecto(float DeltaTime) override;

private:
	// Encapsulamiento: tiempos del parpadeo
	float TiempoVisible;
	float TiempoInvisible;
	float TiempoAcumulado;
	bool  bEsVisible;
};