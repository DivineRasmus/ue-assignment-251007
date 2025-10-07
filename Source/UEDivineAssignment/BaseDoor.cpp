// Fill out your copyright notice in the Description page of Project Settings.


#include "BaseDoor.h"
#include "InventoryComponent.h"

// Sets default values
ABaseDoor::ABaseDoor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;


    // Create box component
    EnterDoorAreaBoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));

    // Set as root component
    RootComponent = EnterDoorAreaBoxComponent;

    // Set box size
    EnterDoorAreaBoxComponent->InitBoxExtent(FVector(50.f, 50.f, 50.f));
}

void ABaseDoor::DoorEntered(AActor* Actor)
{
    if (!IsValid(Actor))
    {
        return;
    }

    if (!IsValid(RequiredKey))
    {
        DoorOpening = true;

        return;
    }

    UInventoryComponent* InventoryComponent = Actor->FindComponentByClass<UInventoryComponent>();
    
    if (InventoryComponent)
    {
        if (InventoryComponent->GetInventoryItem(RequiredKey))
        {
            DoorOpening = true;
        }
    }   
}

// Called when the game starts or when spawned
void ABaseDoor::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ABaseDoor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    if (DoorOpening)
    {
        OpenFloatState = FMath::Min(1.0f, OpenFloatState + OpeningSpeed * DeltaTime);
    }
    else
    {
        OpenFloatState = FMath::Max(0.0f, OpenFloatState - OpeningSpeed * DeltaTime);
    }
}

