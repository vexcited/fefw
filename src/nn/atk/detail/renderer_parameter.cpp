#include "nn/audio/renderer_config.hpp"

namespace nn::audio {

void InitializeAudioRendererParameter(AudioRendererParameter* parameter);

}

namespace nn::atk::detail {

// What the sound system asks of the audio renderer. Only the fields the
// renderer parameter reads have names.
struct RendererSettings {
  int32_t sampleRate;
  int32_t effectCount;
  int32_t voiceCount;
  uint8_t unknown_0c[4];
  int32_t subMixCount;
  int32_t mixBufferCount;
  // Sinks a voice also sends to, each through a splitter.
  int32_t sendSinkCounts[2];
  bool isPerformanceFrameEnabled;
  uint8_t unknown_21[2];
  bool isEffectEnabled;
  bool hasSecondSink;
  bool hasThirdSink;
  uint8_t unknown_26[3];
  bool isVoiceDropEnabled;
  uint8_t unknown_2a[5];
  bool isManualCpuRendering;
};

static_assert(offsetof(RendererSettings, isPerformanceFrameEnabled) == 0x20);
static_assert(offsetof(RendererSettings, isVoiceDropEnabled) == 0x29);
static_assert(offsetof(RendererSettings, isManualCpuRendering) == 0x2f);

// The owner goes unused, a caller may pass anything there.
void GetAudioRendererParameter(const void* owner,
  audio::AudioRendererParameter* parameter,
  const RendererSettings& settings) {
  audio::InitializeAudioRendererParameter(parameter);
  // A frame of the renderer is 5 milliseconds.
  parameter->sampleRate = settings.sampleRate;
  parameter->sampleCount =
    static_cast<uint32_t>(settings.sampleRate * 5) / 1000;
  parameter->mixBufferCount = settings.mixBufferCount;
  parameter->subMixCount = settings.subMixCount;
  parameter->voiceCount = settings.voiceCount;
  parameter->sinkCount = 1;
  parameter->splitterCount = 0;
  parameter->splitterSendChannelCount = 0;
  // The sound system keeps 4 effects of its own.
  parameter->effectCount = settings.effectCount + 4;
  parameter->performanceFrameCount = 0;
  parameter->isVoiceDropEnabled = settings.isVoiceDropEnabled;

  if (settings.isPerformanceFrameEnabled) {
    parameter->performanceFrameCount = 3;
  }

  if (!settings.isEffectEnabled) {
    parameter->effectCount = 0;
  }

  int sinkCount = settings.hasSecondSink ? 2 : 1;

  if (settings.hasThirdSink) {
    sinkCount++;
  }

  parameter->sinkCount = sinkCount;
  const int sendSinks = settings.sendSinkCounts[0] + settings.sendSinkCounts[1];

  if (sendSinks != 0) {
    parameter->sinkCount = sinkCount + sendSinks;
    parameter->splitterCount = settings.voiceCount;
    parameter->splitterSendChannelCount =
      settings.voiceCount * (sendSinks + 1);
  }

  // Manual execution, rendered on the CPU.
  if (settings.isManualCpuRendering) {
    parameter->executionMode = 1;
    parameter->renderingDevice = 1;
  }
}

}
