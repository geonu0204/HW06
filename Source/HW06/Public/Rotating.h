#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Rotating.generated.h"

UCLASS()
class HW06_API ARotating : public AActor
{
    GENERATED_BODY()

public:
    ARotating();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

private:
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rotation", meta = (AllowPrivateAccess = "true"))
    FRotator RotationSpeed;
};