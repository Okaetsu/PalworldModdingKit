#pragma once
#include "CoreMinimal.h"
#include "MovieSceneTrack.h"
#include "MovieSceneAkTrack.generated.h"

class UMovieSceneSection;

UCLASS(Abstract, Blueprintable, MinimalAPI)
class UMovieSceneAkTrack : public UMovieSceneTrack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UMovieSceneSection*> Sections;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsAMasterTrack;
    
public:
    UMovieSceneAkTrack();

    virtual bool SupportsType(TSubclassOf<UMovieSceneSection> SectionClass) const override { return false; };
    virtual void AddSection(UMovieSceneSection & Section) override;
    virtual const TArray<UMovieSceneSection*>&GetAllSections() const override;
    virtual bool HasSection(const UMovieSceneSection & Section) const override;
    virtual void RemoveSection(UMovieSceneSection & Section) override;
    virtual void RemoveSectionAt(int32 SectionIndex) override;
};

