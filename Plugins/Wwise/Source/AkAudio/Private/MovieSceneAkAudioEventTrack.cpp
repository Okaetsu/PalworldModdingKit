#include "MovieSceneAkAudioEventTrack.h"
#include "MovieSceneAkAudioEventSection.h"
#include "MovieSceneAkAudioEventTemplate.h"

UMovieSceneAkAudioEventTrack::UMovieSceneAkAudioEventTrack() {
}

UMovieSceneSection* UMovieSceneAkAudioEventTrack::CreateNewSection()
{
    return nullptr;
}

FMovieSceneEvalTemplatePtr UMovieSceneAkAudioEventTrack::CreateTemplateForSection(const UMovieSceneSection& InSection) const
{
    return FMovieSceneEvalTemplatePtr();
}


