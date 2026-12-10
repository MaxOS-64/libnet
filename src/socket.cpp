//
// Created by Max Tyson on 10/12/2026.
//

#include <libnet/socket.h>

#include "libcommon/buffer.h"


using namespace MaxOS;
using namespace MaxOS::common;
using namespace LibNet;

Socket::Socket(socket_type_t type)
: m_type(type)
{
}

Socket::~Socket() = default;

void Socket::open() {

    NOT_IMPLEMENTED;

}

void Socket::close() {

    NOT_IMPLEMENTED;

}

int Socket::send(const void* buffer, size_t size) {

    NOT_IMPLEMENTED;

}

int Socket::recv(void* buffer, size_t size) {

    NOT_IMPLEMENTED;

}

socket_type_t Socket::type() {
    return m_type;
}
