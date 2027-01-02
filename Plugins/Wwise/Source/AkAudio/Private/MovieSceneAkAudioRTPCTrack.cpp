#include "MovieSceneAkAudioRTPCTrack.h"
#include "MovieSceneAkAudioEventSection.h"
#include "MovieSceneAkAudioEventTemplate.h"

UMovieSceneAkAudioRTPCTrack::UMovieSceneAkAudioRTPCTrack() {
}

UMovieSceneSection* UMovieSceneAkAudioRTPCTrack::CreateNewSection()
{
    return nullptr;
}

FMovieSceneEvalTemplatePtr UMovieSceneAkAudioRTPCTrack::CreateTemplateForSection(const UMovieSceneSection& InSection) const
{
    return FMovieSceneEvalTemplatePtr();
}


