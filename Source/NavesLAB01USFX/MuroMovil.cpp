// Fill out your copyright notice in the Description page of Project Settings.

#include "MuroMovil.h"

AMuroMovil::AMuroMovil()
{
	VelocidadMuro = 0.4f;
	Progreso = 0.0f;
	bHaciaB = true;
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(
		TEXT("Material'/Game/StarterContent/Materials/M_Metal_Copper.M_Metal_Copper'"));
	if (MaterialAsset.Succeeded())
	{
		MallaMuro->SetMaterial(0, MaterialAsset.Object);
	}
}

void AMuroMovil::BeginPlay()
{
	Super::BeginPlay();

	// Define los dos puntos de movimiento desde su posicion inicial
	PosicionA = GetActorLocation();
	PosicionB = PosicionA + FVector(0.0f, 600.0f, 0.0f);
}

void AMuroMovil::ActivarEfecto(float DeltaTime)
{
	if (bHaciaB)
	{
		Progreso += VelocidadMuro * DeltaTime;
		if (Progreso >= 1.0f)
		{
			Progreso = 1.0f;
			bHaciaB = false;
		}
	}
	else
	{
		Progreso -= VelocidadMuro * DeltaTime;
		if (Progreso <= 0.0f)
		{
			Progreso = 0.0f;
			bHaciaB = true;
		}
	}

	// Interpolacion entre los dos puntos
	FVector NuevaPosicion = FMath::Lerp(PosicionA, PosicionB, Progreso);
	SetActorLocation(NuevaPosicion);
}