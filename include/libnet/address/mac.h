//
// Created by Max Tyson on 31/10/2026.
//

#ifndef LIBNET_ADDRESS_MAC_H
#define LIBNET_ADDRESS_MAC_H

#include <cstdint>

#include <libcommon/assert.h>
#include <libcommon/string.h>

namespace LibNet::address {

    constexpr uint64_t BROADCAST_MAC = 0xFFFFFFFFFFFF;
    constexpr uint8_t MAC_ADDRESS_BYTES = 6;

    class MediaAccessControlAddress {

        private:

            uint64_t m_raw_address;

            void octets_to_raw(uint8_t octet0, uint8_t octet1, uint8_t octet2, uint8_t octet3, uint8_t octet4, uint8_t octet5);
            uint8_t get_octect(uint8_t num);

        public:
            MediaAccessControlAddress(uint64_t address_raw_host = 0);
            MediaAccessControlAddress(uint8_t digit1, uint8_t digit2, uint8_t digit3, uint8_t digit4, uint8_t digit5, uint8_t digit6);
            ~MediaAccessControlAddress();

            uint64_t raw_address() const;
            MaxOS::string to_string();

    };

    typedef MediaAccessControlAddress mac_t;


}

#endif //LIBNET_ADDRESS_MAC_H
