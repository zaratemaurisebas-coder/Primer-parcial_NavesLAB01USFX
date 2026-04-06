// Fill out your copyright notice in the Description page of Project Settings.

#include "ObjetoEspacial.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AObjetoEspacial::AObjetoEspacial()
{
	PrimaryActorTick.bCanEverTick = true;

	Malla = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Malla"));
	RootComponent = Malla;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(
		TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cone.Shape_Cone'"));
	if (MallaAsset.Succeeded())
	{
		Malla->SetStaticMesh(MallaAsset.Object);
	}
	// Color amarillo para el objeto base
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(
		TEXT("Material'/Game/StarterContent/Materials/M_Metal_Gold.M_Metal_Gold'"));
	if (MaterialAsset.Succeeded())
	{
		Malla->SetMaterial(0, MaterialAsset.Object);
	}
	// Rota el cono para que la punta apunte hacia adelante en X
	Malla->SetRelativeRotation(FRotator(-90.0f, 0.0f, 0.0f));

	Velocidad = 200.0f;
	Danio = 10.0f;
	Velocidad = 150.0f;
	Danio = 10.0f;
}

void AObjetoEspacial::BeginPlay()
{
	Super::BeginPlay();
}

void AObjetoEspacial::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	Moverse(DeltaTime);
}

void AObjetoEspacial::Moverse(float DeltaTime)
{
	// Comportamiento base: se mueve en linea recta en X
	FVector Pos = GetActorLocation();
	Pos.X += Velocidad * DeltaTime;
	SetActorLocation(Pos);
}