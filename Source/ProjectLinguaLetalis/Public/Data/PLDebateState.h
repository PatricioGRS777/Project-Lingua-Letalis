
#pragma once

#include "CoreMinimal.h"
#include "PLDebateState.generated.h"

UENUM(BlueprintType)
enum class EDebateState : uint8
{
    EDS_None UMETA(DisplayName = "None"),
    EDS_Introduction UMETA(DisplayName = "Introduciont"),
    EDS_DebateTopic UMETA(DisplayName = "Debate Topic"),
    EDS_ChooseParticipant UMETA(DisplayName = "Choose Participant"),
    EDS_InitialThesis UMETA(DisplayName = "Initial Theiss"),
    EDS_Argumentation UMETA(DisplayName = "Argumentation"),
    EDS_AwaitingResponse UMETA(DisplayName = "Awaiting Reponse"),
    EDS_EvaluatingResponse UMETA(DisplayName = "Evaluating Response"),
    EDS_OpponentResponse UMETA(DisplayName = "Oponent Response"),
    EDS_DebateTransition UMETA(DisplayName = "Debate Transition"),
    EDS_Finished UMETA(DisplayName = "Finished")
};