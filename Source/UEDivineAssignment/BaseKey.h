// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/BoxComponent.h"
#include "BaseKey.generated.h"

UCLASS()
class UEDIVINEASSIGNMENT_API ABaseKey : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ABaseKey();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Key")
	UBoxComponent* PickUpKeyBoxComponent;

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable, Category = "Door")
	void KeyPickedUp(AActor* Actor);

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
