// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Square.generated.h"
#include "TypeOfTerrain.h"

/*enum TerrainType {
	NORMAL,
	NONWALKABLE
};*/

UCLASS()
class SEVENSINSSEVENSEAS_API ASquare : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ASquare();
	UPROPERTY(BlueprintReadWrite)
	int32 x;
	UPROPERTY(BlueprintReadWrite)
	int32 y;
	UPROPERTY(BlueprintReadWrite)
	ETypeOfTerrain NORMAL;
	void IntializeSquare(int32 x_, int32 y_);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};

