#include "AudioEngine.h"

AudioEngine::AudioEngine() {}

AudioEngine::~AudioEngine() {
    stopStream();
}

bool AudioEngine::startStream(int32_t deviceId) {
    oboe::AudioStreamBuilder builder;

    builder.setDirection(oboe::Direction::Output)
            ->setPerformanceMode(oboe::PerformanceMode::LowLatency)
            ->setSharingMode(oboe::SharingMode::Exclusive)
            ->setFormat(oboe::AudioFormat::Float)
            ->setChannelCount(oboe::ChannelCount::Stereo)
            ->setDataCallback(this);

    if (deviceId != 0) {
        builder.setDeviceId(deviceId);
    }

    oboe::Result result = builder.openStream(stream);
    if (result != oboe::Result::OK) {
        LOGE("Erro ao abrir a stream de áudio: %s", oboe::convertToText(result));
        return false;
    }

    result = stream->requestStart();
    if (result != oboe::Result::OK) {
        LOGE("Erro ao iniciar a stream de áudio: %s", oboe::convertToText(result));
        return false;
    }

    LOGI("Stream iniciada com sucesso no dispositivo ID: %d", deviceId);
    return true;
}

void AudioEngine::stopStream() {
    if (stream) {
        stream->stop();
        stream->close();
        stream.reset();
        LOGI("Stream de áudio parada.");
    }
}

oboe::DataCallbackResult AudioEngine::onAudioReady(
        oboe::AudioStream *audioStream,
        void *audioData,
        int32_t numFrames
) {
    // Processamento de áudio ou transferência de buffer
    auto *outputBuffer = static_cast<float *>(audioData);
    for (int i = 0; i < numFrames * 2; ++i) {
        outputBuffer[i] = 0.0f; // Silêncio inicial (substituir pela tua fonte de áudio)
    }
    return oboe::DataCallbackResult::Continue;
}