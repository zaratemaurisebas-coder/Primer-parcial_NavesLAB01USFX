// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ObjetoEspacial.h"
#include "Cometa.generated.h"

UCLASS()
class NAVESLAB01USFX_API ACometa : public AObjetoEspacial
{
	GENERATED_BODY()

public:
	ACometa();

protected:
	virtual void BeginPlay() override;

public:
	// Polimorfismo: sobrescribe Moverse() con zigzag
	virtual void Moverse(float DeltaTime) override;

private:
	// Encapsulamiento: parametros del zigzag
	float AmplitudZigzag;
	float FrecuenciaZigzag;
	float TiempoAcumulado;
};