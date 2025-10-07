// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/BoxComponent.h"
#include "BaseDoor.generated.h"

UCLASS()
class UEDIVINEASSIGNMENT_API ABaseDoor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ABaseDoor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Door")
	UBoxComponent* EnterDoorAreaBoxComponent;

	UPROPERTY(BlueprintReadOnly, Category = "Door")
	float OpenFloatState = 0.0f;

	UPROPERTY(BlueprintReadOnly, Category = "Door")
	bool DoorOpening = false;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Door")
	float OpeningSpeed = 0.5f;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Door")
	TSubclassOf<AActor> RequiredKey;

	UFUNCTION(BlueprintCallable, Category = "Door")
	void DoorEntered(AActor* Actor);

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
};
