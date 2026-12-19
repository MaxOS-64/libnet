//
// Created by Max Tyson on 31/10/2026.
//

#include <libnet/address/mac.h>

using namespace MaxOS;
using namespace MaxOS::common;
using namespace LibNet;
using namespace LibNet::address;

MediaAccessControlAddress::MediaAccessControlAddress(uint64_t address)
: m_raw_address(address)
{
}

//
/**
 * @brief Create a Media Access Control Address
 *
 * @note if your mac address is e.g. 1c:6f:65:07:ad:1a (see output of ifconfig)
 * then you would call MediaAccessControlAddress(0x1c, 0x6f, 0x65, 0x07, 0xad, 0x1a)
 *
 * @param digit1 The first digit
 * @param digit2 The second digit
 * @param digit3 The third digit
 * @param digit4 The fourth digit
 * @param digit5 The fifth digit
 * @param digit6 The last digit
 * @return The MAC address
 *
 * @todo octet2raw shouldnt set raw should ret
 */
MediaAccessControlAddress::MediaAccessControlAddress(uint8_t digit1, uint8_t digit2, uint8_t digit3, uint8_t digit4, uint8_t digit5, uint8_t digit6) {

    octets_to_raw(digit1, digit2, digit3, digit4, digit5, digit6);


}

MediaAccessControlAddress::~MediaAccessControlAddress() = default;

void MediaAccessControlAddress::octets_to_raw(uint8_t octet0, uint8_t octet1, uint8_t octet2, uint8_t octet3, uint8_t octet4, uint8_t octet5) {

    m_raw_address = (uint64_t) octet5 << 40
             | (uint64_t) octet4 << 32
             | (uint64_t) octet3 << 24
             | (uint64_t) octet2 << 16
             | (uint64_t) octet1 << 8
             | (uint64_t) octet0;

}

uint8_t MediaAccessControlAddress::get_octect(uint8_t num) {

    ASSERT(num < 6, "MAC octet index out of range");
    return (m_raw_address >> (num * 8)) & 0xFF;
}

uint64_t MediaAccessControlAddress::raw_address() const {
    return m_raw_address;
}

MaxOS::string MediaAccessControlAddress::to_string() {

    string out = "";
    for (int i = 0; i < 6; ++i)
        out += string((uint64_t)get_octect(i)).padleft("0",2)  + ":"_s;

    return out.strip(':');
}
