//
// Created by Max Tyson on 09/12/2026.
//

#ifndef LIBNET_SOCKET_H
#define LIBNET_SOCKET_H

#include <libcommon/macros.h>
#include <stdint.h>
#include <stddef.h>

namespace LibNet {

    typedef enum SocketType {

        INVALID,
        TCP,
        UDP

    } socket_type_t;

    class Socket {

        private:

            socket_type_t m_type = INVALID;

        public:
            Socket(socket_type_t type);
            ~Socket();

            virtual void open();
            virtual void close();

            virtual int send(const void* buffer, size_t size);
            virtual int recv(void* buffer, size_t size);

            socket_type_t type();

    };

}

#endif //LIBNET_SOCKET_H
