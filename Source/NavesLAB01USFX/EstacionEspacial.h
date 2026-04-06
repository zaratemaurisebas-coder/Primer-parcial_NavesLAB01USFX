// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ObjetoEspacial.h"
#include "EstacionEspacial.generated.h"

UCLASS()
class NAVESLAB01USFX_API AEstacionEspacial : public AObjetoEspacial
{
	GENERATED_BODY()

public:
	AEstacionEspacial();

protected:
	virtual void BeginPlay() override;

public:
	// Polimorfismo: sobrescribe Moverse() con rotacion sobre su eje
	virtual void Moverse(float DeltaTime) override;

private:
	// Encapsulamiento: velocidad de rotacion
	float VelocidadRotacion;
};