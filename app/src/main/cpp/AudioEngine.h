#ifndef AUDIO_ENGINE_H
#ifndef AUDIO_ENGINE_H
#define AUDIO_ENGINE_H

#include <oboe/Oboe.h>
#include <android/log.h>

#define LOG_TAG "AudioRouterNative"
#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR, LOG_TAG, __VA_ARGS__)
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

class AudioEngine : public oboe::AudioStreamDataCallback {
public:
    AudioEngine();
    ~AudioEngine();

    bool startStream(int32_t deviceId);
    void stopStream();

    // Callback para processamento contínuo de áudio em tempo real
    oboe::DataCallbackResult onAudioReady(
            oboe::AudioStream *audioStream,
            void *audioData,
            int32_t numFrames
    ) override;

private:
    std::shared_ptr<oboe::AudioStream> stream;
};

#endif // AUDIO_ENGINE_H