
#pragma once

#include "CoreMinimal.h"
#include "PLParticipantsMood.generated.h"

UENUM(BlueprintType)
enum class EParticipantsMood : uint8
{
    EPM_None UMETA(DisplayName = "None"),
    EPM_Smug UMETA(DisplayName = "Smug"),
    EPM_Shock UMETA(DisplayName = "Shock"),
    EPM_Angry UMETA(DisplayName = "Angry"),
    EPM_Desperate UMETA(DisplayName = "Desperate")
};