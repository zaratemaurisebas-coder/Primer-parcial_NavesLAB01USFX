// Fill out your copyright notice in the Description page of Project Settings.

#include "MuroDivisible.h"

AMuroDivisible::AMuroDivisible()
{
	TiempoParaDividir = 5.0f;
	TiempoAcumulado = 0.0f;
	bYaSeDividio = false;
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(
		TEXT("Material'/Game/StarterContent/Materials/M_Brick_Clay_Old.M_Brick_Clay_Old'"));
	if (MaterialAsset.Succeeded())
	{
		MallaMuro->SetMaterial(0, MaterialAsset.Object);
	}
}

void AMuroDivisible::BeginPlay()
{
	Super::BeginPlay();
}

void AMuroDivisible::ActivarEfecto(float DeltaTime)
{
	if (bYaSeDividio) return;

	TiempoAcumulado += DeltaTime;

	if (TiempoAcumulado >= TiempoParaDividir)
	{
		Dividir();
		bYaSeDividio = true;
	}
}

void AMuroDivisible::Dividir()
{
	UWorld* World = GetWorld();
	if (!World) return;

	FVector Posicion = GetActorLocation();
	FRotator Rotacion = GetActorRotation();

	// Genera dos secciones a los lados
	AMuro* SeccionA = World->SpawnActor<AMuro>(
		AMuro::StaticClass(),
		Posicion + FVector(0.0f, -150.0f, 0.0f),
		Rotacion);

	AMuro* SeccionB = World->SpawnActor<AMuro>(
		AMuro::StaticClass(),
		Posicion + FVector(0.0f, 150.0f, 0.0f),
		Rotacion);

	if (SeccionA) SeccionA->SetActorScale3D(FVector(1.0f, 2.5f, 2.0f));
	if (SeccionB) SeccionB->SetActorScale3D(FVector(1.0f, 2.5f, 2.0f));

	// El muro original desaparece
	SetActorHiddenInGame(true);
	SetActorEnableCollision(false);

	UE_LOG(LogTemp, Warning, TEXT("MuroDivisible: se dividio en dos secciones."));
}