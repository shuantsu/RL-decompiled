/* sub_141700110 @ 0x141700110
 * 719 bytes, 88 blocks, 179 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142022848 "Unknown error"
 *   0x142062d48 "Maximum file size exceeded"
 *   0x142064b58 "No error"
 *   0x142064b68 "Unsupported protocol"
 *   0x142064b80 "Failed initialization"
 *   0x142064b98 "URL using bad/illegal format or missing URL"
 *   0x142064bd0 "A requested feature, protocol or option was not found built-..."
 *   0x142064c40 "Couldn't resolve proxy name"
 *   0x142064c60 "Couldn't resolve host name"
 *   0x142064c80 "Couldn't connect to server"
 *   0x142064ca0 "Weird server reply"
 *   0x142064cb8 "Access denied to remote resource"
 *   0x142064ce0 "FTP: The server failed to connect to data port"
 *   0x142064d10 "FTP: Accepting server connect has timed out"
 *   0x142064d40 "FTP: The server did not accept the PRET command."
 *   0x142064d78 "FTP: unknown PASS reply"
 *   (70 more)
 * interface:
 *   signature: i64@rax sub_141700110(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141700110 sub_141700110 (719 bytes)
// likely: the result (heuristic)
uint64_t sub_141700110(uint32_t a1)
{
    if (a1 > 94) {
        return (uint64_t)"Unknown error";
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        return (uint64_t)"No error";
    case 1:
        return (uint64_t)"Unsupported protocol";
    case 2:
        return (uint64_t)"Failed initialization";
    case 3:
        return (uint64_t)"URL using bad/illegal format or missing URL";
    case 4:
        return (uint64_t)"A requested feature, protocol or option was not found built-in in this libcurl due to a build-time decision.";
    case 5:
        return (uint64_t)"Couldn't resolve proxy name";
    case 6:
        return (uint64_t)"Couldn't resolve host name";
    case 7:
        return (uint64_t)"Couldn't connect to server";
    case 8:
        return (uint64_t)"Weird server reply";
    case 9:
        return (uint64_t)"Access denied to remote resource";
    case 10:
        return (uint64_t)"FTP: The server failed to connect to data port";
    case 11:
        return (uint64_t)"FTP: unknown PASS reply";
    case 12:
        return (uint64_t)"FTP: Accepting server connect has timed out";
    case 13:
        return (uint64_t)"FTP: unknown PASV reply";
    case 14:
        return (uint64_t)"FTP: unknown 227 response format";
    case 15:
        return (uint64_t)"FTP: can't figure out the host in the PASV response";
    case 16:
        return (uint64_t)"Error in the HTTP2 framing layer";
    case 17:
        return (uint64_t)"FTP: couldn't set file type";
    case 18:
        return (uint64_t)"Transferred a partial file";
    case 19:
        return (uint64_t)"FTP: couldn't retrieve (RETR failed) the specified file";
    case 20: case 24: case 29: case 32: case 40: case 44: case 46: case 50: case 51: case 57:
        break;
    case 21:
        return (uint64_t)"Quote command returned error";
    case 22:
        return (uint64_t)"HTTP response code said error";
    case 23:
        return (uint64_t)"Failed writing received data to disk/application";
    case 25:
        return (uint64_t)"Upload failed (at start/before it took off)";
    case 26:
        return (uint64_t)"Failed to open/read local data from file/application";
    case 27:
        return (uint64_t)"Out of memory";
    case 28:
        return (uint64_t)"Timeout was reached";
    case 30:
        return (uint64_t)"FTP: command PORT failed";
    case 31:
        return (uint64_t)"FTP: command REST failed";
    case 33:
        return (uint64_t)"Requested range was not delivered by the server";
    case 34:
        return (uint64_t)"Internal problem setting up the POST";
    case 35:
        return (uint64_t)"SSL connect error";
    case 36:
        return (uint64_t)"Couldn't resume download";
    case 37:
        return (uint64_t)"Couldn't read a file:// file";
    case 38:
        return (uint64_t)"LDAP: cannot bind";
    case 39:
        return (uint64_t)"LDAP: search failed";
    case 41:
        return (uint64_t)"A required function in the library was not found";
    case 42:
        return (uint64_t)"Operation was aborted by an application callback";
    case 43:
        return (uint64_t)"A libcurl function was given a bad argument";
    case 45:
        return (uint64_t)"Failed binding local connection end";
    case 47:
        return (uint64_t)"Number of redirects hit maximum amount";
    case 48:
        return (uint64_t)"An unknown option was passed in to libcurl";
    case 49:
        return (uint64_t)"Malformed telnet option";
    case 52:
        return (uint64_t)"Server returned nothing (no headers, no data)";
    case 53:
        return (uint64_t)"SSL crypto engine not found";
    case 54:
        return (uint64_t)"Can not set SSL crypto engine as default";
    case 55:
        return (uint64_t)"Failed sending data to the peer";
    case 56:
        return (uint64_t)"Failure when receiving data from the peer";
    case 58:
        return (uint64_t)"Problem with the local SSL certificate";
    case 59:
        return (uint64_t)"Couldn't use specified SSL cipher";
    case 60:
        return (uint64_t)"SSL peer certificate or SSH remote key was not OK";
    case 61:
        return (uint64_t)"Unrecognized or bad HTTP Content or Transfer-Encoding";
    case 62:
        return (uint64_t)"Invalid LDAP URL";
    case 63:
        return (uint64_t)"Maximum file size exceeded";
    case 64:
        return (uint64_t)"Requested SSL level failed";
    case 65:
        return (uint64_t)"Send failed since rewinding of the data stream failed";
    case 66:
        return (uint64_t)"Failed to initialise SSL crypto engine";
    case 67:
        return (uint64_t)"Login denied";
    case 68:
        return (uint64_t)"TFTP: File Not Found";
    case 69:
        return (uint64_t)"TFTP: Access Violation";
    case 70:
        return (uint64_t)"Disk full or allocation exceeded";
    case 71:
        return (uint64_t)"TFTP: Illegal operation";
    case 72:
        return (uint64_t)"TFTP: Unknown transfer ID";
    case 73:
        return (uint64_t)"Remote file already exists";
    case 74:
        return (uint64_t)"TFTP: No such user";
    case 75:
        return (uint64_t)"Conversion failed";
    case 76:
        return (uint64_t)"Caller must register CURLOPT_CONV_ callback options";
    case 77:
        return (uint64_t)"Problem with the SSL CA cert (path\? access rights\?)";
    case 78:
        return (uint64_t)"Remote file not found";
    case 79:
        return (uint64_t)"Error in the SSH layer";
    case 80:
        return (uint64_t)"Failed to shut down the SSL connection";
    case 81:
        return (uint64_t)"Socket not ready for send/recv";
    case 82:
        return (uint64_t)"Failed to load CRL file (path\? access rights\?, format\?)";
    case 83:
        return (uint64_t)"Issuer check against peer certificate failed";
    case 84:
        return (uint64_t)"FTP: The server did not accept the PRET command.";
    case 85:
        return (uint64_t)"RTSP CSeq mismatch or invalid CSeq";
    case 86:
        return (uint64_t)"RTSP session error";
    case 87:
        return (uint64_t)"Unable to parse FTP file list";
    case 88:
        return (uint64_t)"Chunk callback failed";
    case 89:
        return (uint64_t)"The max connection limit is reached";
    case 90:
        return (uint64_t)"SSL public key does not match pinned public key";
    case 91:
        return (uint64_t)"SSL server certificate status verification FAILED";
    case 92:
        return (uint64_t)"Stream error in the HTTP/2 framing layer";
    case 93:
        return (uint64_t)"API function called from within callback";
    case 94:
        return (uint64_t)"An authentication function returned an error";
    default:
        __unreachable();
    }
    return (uint64_t)"Unknown error";
}
