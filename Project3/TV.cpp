#include "TV.h"

TV::TV(size_t channel, size_t volume, bool status,
    size_t maxChannel, size_t maxVolume)
    : maxChannel(maxChannel), maxVolume(maxVolume),
    status(status), channel(channel), volume(volume)
{
    if (this->channel > maxChannel) this->channel = 1;
    if (this->volume > maxVolume) this->volume = maxVolume;
}

void TV::power()
{
    status = !status;
}

void TV::nextChannel()
{
    if (!status) return;
    channel = (channel % maxChannel) + 1;
}

void TV::prevChannel()
{
    if (!status) return;
    channel = (channel == 1 ? maxChannel : channel - 1);
}

void TV::incVolume()
{
    if (!status) return;
    if (volume < maxVolume) volume++;
}

void TV::decVolume()
{
    if (!status) return;
    if (volume > 0) volume--;
}

void TV::goChannel(size_t ch)
{
    if (!status) return;
    if (ch >= 1 && ch <= maxChannel)
        channel = ch;
}

void TV::printInfo() const
{
    std::cout << "TV: " << (status ? "ON" : "OFF")
        << ", active channel: " << channel
        << ", volume: " << volume << std::endl;
}

