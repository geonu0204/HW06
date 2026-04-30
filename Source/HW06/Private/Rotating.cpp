#include "Rotating.h"

ARotating::ARotating()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    RotationSpeed = FRotator(0.f, 90.f, 0.f); 
}

void ARotating::BeginPlay()
{
    Super::BeginPlay();
}

void ARotating::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    FRotator DeltaRotation = RotationSpeed * DeltaTime;

    AddActorLocalRotation(DeltaRotation);
}