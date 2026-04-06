// Fill out your copyright notice in the Description page of Project Settings.

#include "Muro.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AMuro::AMuro()
{
	PrimaryActorTick.bCanEverTick = true;

	MallaMuro = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaMuro"));
	RootComponent = MallaMuro;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(
		TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (MallaAsset.Succeeded())
	{
		MallaMuro->SetStaticMesh(MallaAsset.Object);
	}
	// Material azul para los muros
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(
		TEXT("Material'/Game/StarterContent/Materials/M_Metal_Steel.M_Metal_Steel'"));
	if (MaterialAsset.Succeeded())
	{
		MallaMuro->SetMaterial(0, MaterialAsset.Object);
	}

	Resistencia = 100.0f;
	SetActorScale3D(FVector(1.0f, 5.0f, 2.0f));

	Resistencia = 100.0f;
	SetActorScale3D(FVector(1.0f, 5.0f, 2.0f));
}

void AMuro::BeginPlay()
{
	Super::BeginPlay();
	
}

void AMuro::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	ActivarEfecto(DeltaTime);
}

void AMuro::ActivarEfecto(float DeltaTime)
{
	// Comportamiento base: muro estatico sin efecto
}