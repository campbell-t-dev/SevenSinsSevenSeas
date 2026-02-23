// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/UserDefinedEnum.h"
#include "TypeOfTerrain.generated.h"

/**
 * 
 */
UENUM(BlueprintType)
enum class ETypeOfTerrain : uint8
{
	NORMAL UMETA(DisplayName = "Normal"),
	NONWALKABLE UMETA(DisplayName = "Non-walkable")
};
