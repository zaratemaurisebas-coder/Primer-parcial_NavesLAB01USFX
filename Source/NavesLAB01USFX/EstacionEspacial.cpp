// Fill out your copyright notice in the Description page of Project Settings.

#include "EstacionEspacial.h"

AEstacionEspacial::AEstacionEspacial()
{
	Velocidad = 0.0f;   // No se traslada, solo rota
	Danio = 15.0f;
	VelocidadRotacion = 45.0f;  // Grados por segundo
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaEstacion(
		TEXT("StaticMesh'/Game/TwinStick/Meshes/TwinStickUFO.TwinStickUFO'"));
	if (MallaEstacion.Succeeded())
	{
		Malla->SetStaticMesh(MallaEstacion.Object);
		Malla->SetRelativeScale3D(FVector(3.0f, 3.0f, 3.0f));
		// Resetea la rotacion para que quede plana como una estacion
		Malla->SetRelativeRotation(FRotator(0.0f, 0.0f, 0.0f));
	}

	// La estacion es mas grande que una nave normal
	SetActorScale3D(FVector(3.0f, 3.0f, 3.0f));
	// Material dinamico con color
	UMaterial* Material = Cast<UMaterial>(StaticLoadObject(UMaterial::StaticClass(),
		nullptr,
		TEXT("Material'/Game/StarterContent/Materials/M_Metal_Steel.M_Metal_Steel'")));
	if (Material)
	{
		Malla->SetMaterial(0, Material);
	}
}

void AEstacionEspacial::BeginPlay()
{
	Super::BeginPlay();
}

void AEstacionEspacial::Moverse(float DeltaTime)
{
	// Rota sobre su propio eje Z como obstáculo giratorio
	FRotator RotacionActual = GetActorRotation();
	RotacionActual.Yaw += VelocidadRotacion * DeltaTime;
	SetActorRotation(RotacionActual);
}