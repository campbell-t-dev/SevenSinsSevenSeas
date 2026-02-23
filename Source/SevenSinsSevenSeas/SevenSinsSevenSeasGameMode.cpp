// Copyright Epic Games, Inc. All Rights Reserved.

#include "SevenSinsSevenSeasGameMode.h"
#include "SevenSinsSevenSeasPlayerController.h"
#include "SevenSinsSevenSeasCharacter.h"
#include "UObject/ConstructorHelpers.h"

ASevenSinsSevenSeasGameMode::ASevenSinsSevenSeasGameMode()
{
	// use our custom PlayerController class
	PlayerControllerClass = ASevenSinsSevenSeasPlayerController::StaticClass();

	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/TopDown/Blueprints/BP_TopDownCharacter"));
	if (PlayerPawnBPClass.Class != nullptr)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}

	// set default controller to our Blueprinted controller
	static ConstructorHelpers::FClassFinder<APlayerController> PlayerControllerBPClass(TEXT("/Game/TopDown/Blueprints/BP_TopDownPlayerController"));
	if(PlayerControllerBPClass.Class != NULL)
	{
		PlayerControllerClass = PlayerControllerBPClass.Class;
	}
}