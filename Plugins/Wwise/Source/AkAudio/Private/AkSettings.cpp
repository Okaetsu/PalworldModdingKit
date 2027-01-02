#include "AkSettings.h"
#include "PalAkComponent.h"

UAkSettings::UAkSettings() {
    this->MaxSimultaneousReverbVolumes = 0;
    this->bSoundBanksTransfered = true;
    this->bAssetsMigrated = true;
    this->bProjectMigrated = true;
    this->bAutoConnectToWAAPI = false;
    this->DefaultOcclusionCollisionChannel = ECC_Visibility;
    this->DefaultFitToGeometryCollisionChannel = ECC_WorldStatic;
    this->DefaultTransmissionLoss = 0.00f;
    this->GlobalDecayAbsorption = 0.50f;
    this->SplitSwitchContainerMedia = false;
    this->SplitMediaPerFolder = false;
    this->UseEventBasedPackaging = true;
    this->CommandletCommitMessage = TEXT("Unreal Wwise Sound Data auto-generation");
    this->DefaultAssetCreationPath = TEXT("/Game/Pal/Sound");
    this->AudioRouting = EAkUnrealAudioRouting::Custom;
    this->bWwiseSoundEngineEnabled = true;
    this->bWwiseAudioLinkEnabled = false;
    this->bAkAudioMixerEnabled = false;
    this->AskedToUseNewAssetManagement = false;
    this->bEnableMultiCoreRendering = false;
    this->MigratedEnableMultiCoreRendering = true;
    this->FixupRedirectorsDuringMigration = true;
    this->LoadedDefaultAkComponentClass = UPalAkComponent::StaticClass();
}


