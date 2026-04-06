// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ObjetoEspacial.generated.h"

UCLASS()
class NAVESLAB01USFX_API AObjetoEspacial : public AActor
{
	GENERATED_BODY()

public:
	AObjetoEspacial();

protected:
	virtual void BeginPlay() override;

	// Encapsulamiento: atributos protegidos
	UPROPERTY(VisibleAnywhere, Category = "Objeto Espacial")
	UStaticMeshComponent* Malla;

	float Velocidad;
	float Danio;

public:
	virtual void Tick(float DeltaTime) override;

	// Metodo virtual para polimorfismo
	virtual void Moverse(float DeltaTime);

	// Getters
	float GetVelocidad() const { return Velocidad; }
	float GetDanio()     const { return Danio; }
};