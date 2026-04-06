// Fill out your copyright notice in the Description page of Project Settings.

#include "Cometa.h"

ACometa::ACometa()
{
	Velocidad = 200.0f;
	Danio = 20.0f;
	AmplitudZigzag = 200.0f;
	FrecuenciaZigzag = 2.0f;
	TiempoAcumulado = 0.0f;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaCometa(
		TEXT("StaticMesh'/Game/StarterContent/Props/SM_Rock.SM_Rock'"));
	if (MallaCometa.Succeeded())
	{
		Malla->SetStaticMesh(MallaCometa.Object);
	}
	// Color gris oscuro para el cometa
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(
		TEXT("Material'/Game/StarterContent/Materials/M_Concrete_Tiles.M_Concrete_Tiles'"));
	if (MaterialAsset.Succeeded())
	{
		Malla->SetMaterial(0, MaterialAsset.Object);
	}
}

void ACometa::BeginPlay()
{
	Super::BeginPlay();
}

void ACometa::Moverse(float DeltaTime)
{
	TiempoAcumulado += DeltaTime;

	FVector Pos = GetActorLocation();

	// Avanza en X y oscila en Y como zigzag
	Pos.X += Velocidad * DeltaTime;
	Pos.Y = FMath::Sin(TiempoAcumulado * FrecuenciaZigzag) * AmplitudZigzag;

	SetActorLocation(Pos);
}