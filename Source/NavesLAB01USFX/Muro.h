// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Muro.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuro : public AActor
{
	GENERATED_BODY()

public:
	AMuro();

protected:
	virtual void BeginPlay() override;

	// Encapsulamiento: atributos protegidos
	UPROPERTY(VisibleAnywhere, Category = "Muro")
	UStaticMeshComponent* MallaMuro;

	float Resistencia;

public:
	virtual void Tick(float DeltaTime) override;

	// Metodo virtual para polimorfismo
	virtual void ActivarEfecto(float DeltaTime);

	float GetResistencia() const { return Resistencia; }
};