// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesLAB01USFXGameMode.h"
#include "NavesLAB01USFXPawn.h"

// Enemigos
#include "Enemigo.h"
#include "EnemigoTerrestre.h"
#include "EnemigoAcuatico.h"
#include "EnemigoAereo.h"

// Objetos Espaciales
#include "ObjetoEspacial.h"
#include "Cometa.h"
#include "EstacionEspacial.h"

// Muros
#include "Muro.h"
#include "MuroMovil.h"
#include "MuroParpadeante.h"
#include "MuroDivisible.h"

#include "Kismet/GameplayStatics.h"

ANavesLAB01USFXGameMode::ANavesLAB01USFXGameMode()
{
	PrimaryActorTick.bCanEverTick = true;
	DefaultPawnClass = ANavesLAB01USFXPawn::StaticClass();
	// Cantidad de muros de cada tipo
	CantidadMurosBase = 6;
	CantidadMurosMoviles = 4;
	CantidadMurosParpadeantes = 4;
	CantidadMurosDivisibles = 2;
}

void ANavesLAB01USFXGameMode::BeginPlay()
{
	Super::BeginPlay();

	SpawnearEnemigos();
	SpawnearObjetosEspaciales();
	SpawnearMuros();

	PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);

	GetWorldTimerManager().SetTimer(
		TimerFormacion,
		this,
		&ANavesLAB01USFXGameMode::FormarNavesFrentePawn,
		IntervaloFormacion,
		true);
}

void ANavesLAB01USFXGameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// ─────────────────────────────────────────────────────
// Spawn Enemigos
// ─────────────────────────────────────────────────────
void ANavesLAB01USFXGameMode::SpawnearEnemigos()
{
	UWorld* World = GetWorld();
	if (!World) return;

	// Clase base AEnemigo
	for (int32 i = 0; i < 3; i++)
	{
		FVector Ubicacion(-400.0f + i * 150.0f, 300.0f, 150.0f);
		AEnemigo* NaveBase = World->SpawnActor<AEnemigo>(
			AEnemigo::StaticClass(), Ubicacion, FRotator::ZeroRotator);
		if (NaveBase)
		{
			NaveBase->bMovimientoAutonomo = true;
			Enemigos.Add(NaveBase);
		}
	}

	// Clase hija AEnemigoTerrestre
	for (int32 i = 0; i < 2; i++)
	{
		FVector Ubicacion(-200.0f + i * 150.0f, -300.0f, 50.0f);
		AEnemigoTerrestre* NaveTerrestre = World->SpawnActor<AEnemigoTerrestre>(
			AEnemigoTerrestre::StaticClass(), Ubicacion, FRotator::ZeroRotator);
		if (NaveTerrestre)
		{
			Enemigos.Add(NaveTerrestre);
		}
	}

	// Clase hija AEnemigoAcuatico
	for (int32 i = 0; i < 2; i++)
	{
		FVector Ubicacion(-200.0f + i * 150.0f, 0.0f, 80.0f);
		AEnemigoAcuatico* NaveAcuatica = World->SpawnActor<AEnemigoAcuatico>(
			AEnemigoAcuatico::StaticClass(), Ubicacion, FRotator::ZeroRotator);
		if (NaveAcuatica)
		{
			Enemigos.Add(NaveAcuatica);
		}
	}

	// Clase hija AEnemigoAereo
	for (int32 i = 0; i < 2; i++)
	{
		FVector Ubicacion(-200.0f + i * 150.0f, -150.0f, 200.0f);
		AEnemigoAereo* NaveAerea = World->SpawnActor<AEnemigoAereo>(
			AEnemigoAereo::StaticClass(), Ubicacion, FRotator::ZeroRotator);
		if (NaveAerea)
		{
			Enemigos.Add(NaveAerea);
		}
	}

	UE_LOG(LogTemp, Warning, TEXT("Enemigos spawneados: %d"), Enemigos.Num());
}

// ─────────────────────────────────────────────────────
// Spawn Objetos Espaciales
// ─────────────────────────────────────────────────────
void ANavesLAB01USFXGameMode::SpawnearObjetosEspaciales()
{
	UWorld* World = GetWorld();
	if (!World) return;

	// Clase base AObjetoEspacial
	AObjetoEspacial* ObjBase = World->SpawnActor<AObjetoEspacial>(
		AObjetoEspacial::StaticClass(),
		FVector(0.0f, 0.0f, 400.0f),
		FRotator::ZeroRotator);
	if (ObjBase)
	{
		ObjetosEspaciales.Add(ObjBase);
	}

	// Clase hija ACometa - 2 cometas
	for (int32 i = 0; i < 2; i++)
	{
		FVector Ubicacion(-500.0f, -200.0f + i * 400.0f, 400.0f);
		ACometa* Cometa = World->SpawnActor<ACometa>(
			ACometa::StaticClass(), Ubicacion, FRotator::ZeroRotator);
		if (Cometa)
		{
			ObjetosEspaciales.Add(Cometa);
		}
	}

	// Clase hija AEstacionEspacial - solo 1
	AEstacionEspacial* Estacion = World->SpawnActor<AEstacionEspacial>(
		AEstacionEspacial::StaticClass(),
		FVector(400.0f, 200.0f, 400.0f),
		FRotator::ZeroRotator);
	if (Estacion)
	{
		ObjetosEspaciales.Add(Estacion);
	}

	UE_LOG(LogTemp, Warning, TEXT("Objetos espaciales spawneados: %d"), ObjetosEspaciales.Num());
}
// ─────────────────────────────────────────────────────
// Spawn Muros
// ─────────────────────────────────────────────────────
void ANavesLAB01USFXGameMode::SpawnearMuros()
{
	UWorld* World = GetWorld();
	if (!World) return;

	const int32 Filas = 6;
	const int32 Columnas = 6;
	const float TamanoCelda = 300.0f;
	const float OffsetX = -750.0f;
	const float OffsetY = -750.0f;
	const float AlturaZ = 100.0f;

	// Generamos celdas disponibles
	TArray<FVector> CeldasDisponibles;
	for (int32 f = 0; f < Filas; f++)
	{
		for (int32 c = 0; c < Columnas; c++)
		{
			float X = OffsetX + c * TamanoCelda;
			float Y = OffsetY + f * TamanoCelda;
			CeldasDisponibles.Add(FVector(X, Y, AlturaZ));
		}
	}

	// Mezclamos aleatoriamente
	for (int32 i = CeldasDisponibles.Num() - 1; i > 0; i--)
	{
		int32 j = FMath::RandRange(0, i);
		CeldasDisponibles.Swap(i, j);
	}

	// Funcion lambda para obtener rotacion aleatoria horizontal o vertical
	auto ObtenerRotacion = [&]() -> FRotator
		{
			// 50% horizontal (90 grados) 50% vertical (0 grados)
			return FMath::RandBool()
				? FRotator(0.0f, 90.0f, 0.0f)   // Horizontal
				: FRotator::ZeroRotator;          // Vertical
		};

	int32 IndiceActual = 0;

	// Muros base estaticos
	for (int32 i = 0; i < CantidadMurosBase && IndiceActual < CeldasDisponibles.Num(); i++, IndiceActual++)
	{
		AMuro* MuroBase = World->SpawnActor<AMuro>(
			AMuro::StaticClass(),
			CeldasDisponibles[IndiceActual],
			ObtenerRotacion());
		if (MuroBase) Muros.Add(MuroBase);
	}

	// Muros Moviles
	for (int32 i = 0; i < CantidadMurosMoviles && IndiceActual < CeldasDisponibles.Num(); i++, IndiceActual++)
	{
		AMuroMovil* MuroMov = World->SpawnActor<AMuroMovil>(
			AMuroMovil::StaticClass(),
			CeldasDisponibles[IndiceActual],
			ObtenerRotacion());
		if (MuroMov) Muros.Add(MuroMov);
	}

	// Muros Parpadeantes
	for (int32 i = 0; i < CantidadMurosParpadeantes && IndiceActual < CeldasDisponibles.Num(); i++, IndiceActual++)
	{
		AMuroParpadeante* MuroParp = World->SpawnActor<AMuroParpadeante>(
			AMuroParpadeante::StaticClass(),
			CeldasDisponibles[IndiceActual],
			ObtenerRotacion());
		if (MuroParp) Muros.Add(MuroParp);
	}

	// Muros Divisibles
	for (int32 i = 0; i < CantidadMurosDivisibles && IndiceActual < CeldasDisponibles.Num(); i++, IndiceActual++)
	{
		AMuroDivisible* MuroDiv = World->SpawnActor<AMuroDivisible>(
			AMuroDivisible::StaticClass(),
			CeldasDisponibles[IndiceActual],
			ObtenerRotacion());
		if (MuroDiv) Muros.Add(MuroDiv);
	}

	UE_LOG(LogTemp, Warning, TEXT("Muros spawneados: %d"), Muros.Num());
}
// ─────────────────────────────────────────────────────
// Formacion de enemigos frente al jugador
// ─────────────────────────────────────────────────────
void ANavesLAB01USFXGameMode::FormarNavesFrentePawn()
{
	if (!PlayerPawn || Enemigos.Num() == 0) return;

	FVector  UbicacionPawn = PlayerPawn->GetActorLocation();
	FRotator RotacionPawn = PlayerPawn->GetActorRotation();
	FVector  Frente = RotacionPawn.Vector();
	FVector  PosicionBase = UbicacionPawn + (Frente * -500.0f);

	for (int32 i = 0; i < Enemigos.Num(); i++)
	{
		if (AEnemigo* Nave = Enemigos[i])
		{
			FVector PosFormacion(
				PosicionBase.X,
				PosicionBase.Y + (i * EspaciadoVertical),
				PosicionBase.Z);

			Nave->PosicionDestinoGameMode = PosFormacion;
			Nave->SetActorRotation(FRotator(0.0f, 0.0f, RotacionPawn.Pitch));
			Nave->bMovimientoAutonomo = false;
		}
	}

	UE_LOG(LogTemp, Warning, TEXT("Naves formadas frente al jugador."));
}