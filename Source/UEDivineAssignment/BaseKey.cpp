// Fill out your copyright notice in the Description page of Project Settings.


#include "BaseKey.h"
#include "InventoryComponent.h"

// Sets default values
ABaseKey::ABaseKey()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    // Create box component
    PickUpKeyBoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));

    // Set as root component
    RootComponent = PickUpKeyBoxComponent;

    // Set box size
    PickUpKeyBoxComponent->InitBoxExtent(FVector(50.f, 50.f, 50.f));
}

// Called when the game starts or when spawned
void ABaseKey::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ABaseKey::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ABaseKey::KeyPickedUp(AActor* Actor)
{
    if (!IsValid(Actor))
    {
        return;
    }

    UInventoryComponent* InventoryComponent = Actor->FindComponentByClass<UInventoryComponent>();
    if (InventoryComponent)
    {
        InventoryComponent->AddItemToInventory(GetClass());
        
        Destroy();
    }
}