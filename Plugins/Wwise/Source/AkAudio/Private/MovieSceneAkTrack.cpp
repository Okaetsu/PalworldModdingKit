#include "MovieSceneAkTrack.h"

UMovieSceneAkTrack::UMovieSceneAkTrack() : UMovieSceneTrack(FObjectInitializer::Get()) {
    this->bIsAMasterTrack = false;
}

void UMovieSceneAkTrack::AddSection(UMovieSceneSection& Section) {
}

const TArray<UMovieSceneSection*>& UMovieSceneAkTrack::GetAllSections() const {
    return Sections;
}

bool UMovieSceneAkTrack::HasSection(const UMovieSceneSection& Section) const {
    return Sections.Contains(&Section);
}

void UMovieSceneAkTrack::RemoveSection(UMovieSceneSection& Section) {
}

void UMovieSceneAkTrack::RemoveSectionAt(int32 SectionIndex) {
}