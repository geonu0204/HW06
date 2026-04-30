#include "Move.h"

AMove::AMove()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    MoveSpeed = 200.f;
    MaxRange = 300.f;
    Direction = 1.f;
}


void AMove::BeginPlay()
{
    Super::BeginPlay();

    StartLocation = GetActorLocation();
}

void AMove::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    FVector CurrentLocation = GetActorLocation();

    float MoveAmount = MoveSpeed * DeltaTime * Direction;
    FVector NewLocation = CurrentLocation + FVector(MoveAmount, 0.f, 0.f);

    float Distance = FVector::Dist(StartLocation, NewLocation);

    if (Distance >= MaxRange)
    {
        Direction *= -1.f;
    }

    SetActorLocation(NewLocation);
}