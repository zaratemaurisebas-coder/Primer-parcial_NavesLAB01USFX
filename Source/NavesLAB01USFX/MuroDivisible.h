// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroDivisible.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroDivisible : public AMuro
{
	GENERATED_BODY()

public:
	AMuroDivisible();

protected:
	virtual void BeginPlay() override;

public:
	// Polimorfismo: sobrescribe ActivarEfecto() con division
	virtual void ActivarEfecto(float DeltaTime) override;

private:
	// Encapsulamiento: control de la division
	float TiempoParaDividir;
	float TiempoAcumulado;
	bool  bYaSeDividio;

	void Dividir();
};