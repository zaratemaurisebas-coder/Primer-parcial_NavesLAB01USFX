// Fill out your copyright notice in the Description page of Project Settings.

#include "MuroParpadeante.h"

AMuroParpadeante::AMuroParpadeante()
{
	TiempoVisible = 2.0f;
	TiempoInvisible = 1.5f;
	TiempoAcumulado = 0.0f;
	bEsVisible = true;
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(
		TEXT("Material'/Game/StarterContent/Materials/M_Ground_Moss.M_Ground_Moss'"));
	if (MaterialAsset.Succeeded())
	{
		MallaMuro->SetMaterial(0, MaterialAsset.Object);
	}
}

void AMuroParpadeante::BeginPlay()
{
	Super::BeginPlay();
	SetActorHiddenInGame(false);
	SetActorEnableCollision(true);
}

void AMuroParpadeante::ActivarEfecto(float DeltaTime)
{
	TiempoAcumulado += DeltaTime;

	if (bEsVisible && TiempoAcumulado >= TiempoVisible)
	{
		bEsVisible = false;
		TiempoAcumulado = 0.0f;
		SetActorHiddenInGame(true);
		SetActorEnableCollision(false);
	}
	else if (!bEsVisible && TiempoAcumulado >= TiempoInvisible)
	{
		bEsVisible = true;
		TiempoAcumulado = 0.0f;
		SetActorHiddenInGame(false);
		SetActorEnableCollision(true);
	}
}