
#pragma once

#include "CoreMinimal.h"
#include "PLActiveParticipant.generated.h"

UENUM(BlueprintType)
enum class EActiveParticipant : uint8
{
    EAP_None UMETA(DisplayName = "None"),
    EAP_Player UMETA(DisplayName = "Player"),
    EAP_Opponent UMETA(DisplayName = "Opponent")
};