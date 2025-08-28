// Copyright Epic Games, Inc. All Rights Reserved.

#include "NBC_Work5GameMode.h"
#include "NBC_Work5Character.h"
#include "UObject/ConstructorHelpers.h"

ANBC_Work5GameMode::ANBC_Work5GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
