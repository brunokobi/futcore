#include "FutBall.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"

AFutBall::AFutBall()
{
	PrimaryActorTick.bCanEverTick = true;

	SphereCollision = CreateDefaultSubobject<USphereComponent>(TEXT("SphereCollision"));
	SphereCollision->InitSphereRadius(11.f);
	SphereCollision->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	SphereCollision->SetCollisionResponseToAllChannels(ECR_Block);
	SphereCollision->SetSimulatePhysics(false);
	RootComponent = SphereCollision;

	BallMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BallMesh"));
	BallMesh->SetupAttachment(RootComponent);
	BallMesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	BallMesh->SetSimulatePhysics(false);

	Velocity = FVector::ZeroVector;
	CustomGravity = -980.f;
	GroundFriction = 2.5f;
	Bounciness = 0.4f;
}

void AFutBall::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	Velocity.Z += CustomGravity * DeltaTime;

	const FVector NewLocation = GetActorLocation() + Velocity * DeltaTime;
	SetActorLocation(NewLocation, false);

	FHitResult GroundHit;
	if (Velocity.Z <= 0.f && TraceGroundContact(GroundHit))
	{
		FVector CorrectedLocation = GetActorLocation();
		CorrectedLocation.Z = GroundHit.ImpactPoint.Z + SphereCollision->GetScaledSphereRadius();
		SetActorLocation(CorrectedLocation, false);

		Velocity.Z = -Velocity.Z * Bounciness;

		const float FrictionFactor = FMath::Clamp(1.f - GroundFriction * DeltaTime, 0.f, 1.f);
		Velocity.X *= FrictionFactor;
		Velocity.Y *= FrictionFactor;
	}
}

bool AFutBall::TraceGroundContact(FHitResult& OutHit) const
{
	const float TraceRadius = SphereCollision->GetScaledSphereRadius();
	const FVector Start = GetActorLocation();
	const FVector End = Start - FVector(0.f, 0.f, TraceRadius + 0.5f);

	FCollisionQueryParams QueryParams(SCENE_QUERY_STAT(FutBallGroundTrace), false, this);

	return GetWorld()->LineTraceSingleByChannel(OutHit, Start, End, ECC_WorldStatic, QueryParams);
}
