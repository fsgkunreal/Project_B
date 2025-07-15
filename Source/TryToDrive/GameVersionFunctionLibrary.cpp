#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GeneralProjectSettings.h"
#include "GameVersionFunctionLibrary.generated.h"

UCLASS()
class YOURPROJECT_API UGameVersionFunctionLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    /**
     * Получает версию игры из Project Settings
     * @return Версия игры в формате FString
     */
    UFUNCTION(BlueprintPure, Category = "Project|Version", meta = (DisplayName = "Get Game Version"))
    static FString GetGameVersion()
    {
        const UGeneralProjectSettings& ProjectSettings = *GetDefault<UGeneralProjectSettings>();
        return ProjectSettings.ProjectVersion;
    }
};