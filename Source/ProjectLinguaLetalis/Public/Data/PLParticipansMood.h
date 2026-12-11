
#pragma once

#include "CoreMinimal.h"
#include "PLParticipansMood.generated.h"

UENUM(BlueprintType)
enum class EParticipansMood : uint8
{
    EPS_None UMETA(DisplayName = "None"),
    EPS_Smug UMETA(DisplayName = "Smug"),
    EPS_Shock UMETA(DisplayName = "Shock"),
    EPS_Angry UMETA(DisplayName = "Angry"),
    EPS_Desperate UMETA(DisplayName = "Desperate")
};