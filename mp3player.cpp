#include <iostream>
#include <cstdlib>
#include <portaudio.h>
#include <mpg123.h>
//#include <cstring>
#define BUFFER_SIZE 4096
// Callback function for PortAudio
int audioCallback(const void *inputBuffer, void *outputBuffer,
                  unsigned long framesPerBuffer,
                  const PaStreamCallbackTimeInfo *timeInfo,
                  PaStreamCallbackFlags statusFlags,
                  void *userData)
{
    mpg123_handle *mpgHandle = (mpg123_handle *)userData;
    unsigned char audioBuffer[BUFFER_SIZE];
    size_t bytesRead;
    int err;

    // Read audio data from the MPG123 decoder
    mpg123_read(mpgHandle, audioBuffer, sizeof(audioBuffer), &bytesRead);

    if (bytesRead > 0)
    {
        // Copy the audio data to the output buffer
        std::memcpy(outputBuffer, audioBuffer, bytesRead);
        //std::wmemcpy(outputBuffer, audioBuffer, bytesRead);
        return paContinue;
    }

    return paComplete;
}

int main()
{
    // Initialize PortAudio
    Pa_Initialize();

    // Initialize MPG123
    mpg123_init();
    mpg123_handle *mpgHandle;
    mpgHandle = mpg123_new(NULL, NULL);
    int err;
    long rate;
    int channels;
    int encoding;

    // Open the MP3 file
    //const char *mp3File = "path_to_your_mp3_file.mp3";
    const char *mp3File = "oldfashioned.mp3";
    err = mpg123_open(mpgHandle, mp3File);
    if (err != MPG123_OK)
    {
        std::cerr << "Unable to open MP3 file: " << mpg123_plain_strerror(err) << std::endl;
        return 1;
    }

    // Get the audio format information
    mpg123_getformat(mpgHandle, &rate, &channels, &encoding);

    // Set up the PortAudio stream parameters
    PaStreamParameters outputParameters;
    outputParameters.device = Pa_GetDefaultOutputDevice();
    outputParameters.channelCount = channels;
    outputParameters.sampleFormat = paInt16;
    outputParameters.suggestedLatency = Pa_GetDeviceInfo(outputParameters.device)->defaultLowOutputLatency;
    outputParameters.hostApiSpecificStreamInfo = NULL;

    // Open the PortAudio stream
    PaStream *stream;
    err = Pa_OpenStream(&stream, NULL, &outputParameters, rate, BUFFER_SIZE, paNoFlag, audioCallback, mpgHandle);
    if (err != paNoError)
    {
        std::cerr << "Unable to open PortAudio stream: " << Pa_GetErrorText(err) << std::endl;
        return 1;
    }

    // Start the audio stream
    err = Pa_StartStream(stream);
    if (err != paNoError)
    {
        std::cerr << "Unable to start PortAudio stream: " << Pa_GetErrorText(err) << std::endl;
        return 1;
    }

    std::cout << "Playing: " << mp3File << std::endl;
    std::cout << "Press ENTER to stop." << std::endl;
    std::cin.get();

    // Stop and close the audio stream
    err = Pa_StopStream(stream);
    if (err != paNoError)
    {
        std::cerr << "Unable to stop PortAudio stream: " << Pa_GetErrorText(err) << std::endl;
        return 1;
    }

    err = Pa_CloseStream(stream);
    if (err != paNoError)
    {
        std::cerr << "Unable to close PortAudio stream: " << Pa_GetErrorText(err) << std::endl;
        return 1;
    }

     // Clean up MPG123
    mpg123_close(mpgHandle);
    mpg123_delete(mpgHandle);
    mpg123_exit();

    // Terminate PortAudio
    Pa_Terminate();

    return 0;
}
