#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FutBall.generated.h"

class USphereComponent;
class UStaticMeshComponent;

/**
 * Ball actor driven by a hand-rolled kinematic integrator instead of Chaos,
 * so trajectory, bounce, and ground friction stay fully deterministic and tunable.
 */
UCLASS()
class FUTCORE_API AFutBall : public AActor
{
	GENERATED_BODY()

public:
	AFutBall();

	virtual void Tick(float DeltaTime) override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Ball Physics")
	TObjectPtr<USphereComponent> SphereCollision;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Ball Physics")
	TObjectPtr<UStaticMeshComponent> BallMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ball Physics")
	FVector Velocity;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ball Physics")
	float CustomGravity;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ball Physics")
	float GroundFriction;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ball Physics")
	float Bounciness;

private:
	bool TraceGroundContact(FHitResult& OutHit) const;
};
