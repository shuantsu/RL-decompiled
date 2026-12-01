/* sub_141700560 @ 0x141700560
 * 781 bytes, 64 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141700582 GetLastError (import)
 *   0x14170058a _errno (import)
 *   0x14170081f strncpy (import)
 *   0x14170082b _errno (import)
 *   0x141700835 _errno (import)
 *   0x14170083d GetLastError (import)
 *   0x141700849 SetLastError (import)
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142065808 "Call interrupted"
 *   0x142065820 "Bad file"
 *   0x142065830 "Bad access"
 *   0x142065840 "Bad argument"
 *   0x142065850 "Invalid arguments"
 *   0x142065868 "Out of file descriptors"
 *   0x142065880 "Call would block"
 *   0x142065898 "Blocking call in progress"
 *   0x1420658b8 "Descriptor is not a socket"
 *   0x1420658d8 "Need destination address"
 *   0x1420658f8 "Bad message size"
 *   0x142065910 "Bad protocol"
 *   0x142065920 "Protocol option is unsupported"
 *   0x142065940 "Protocol is unsupported"
 *   0x142065958 "Socket is unsupported"
 *   0x142065970 "Operation not supported"
 *   (34 more)
 * interface:
 *   signature: i64@rax sub_141700560(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141700560 sub_141700560 (781 bytes)
// likely: the result (heuristic)
uint64_t sub_141700560(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    v1 = GetLastError() /* likely */;
    v2 = *(uint32_u *)_errno() /* likely */;
    if (a1 > 11001) {
        if (a1 == 11002) {
            v3 = (uint64_t)"Host not found, try again";
        } else if (a1 == 11003) {
            v3 = (uint64_t)"Unrecoverable error in call to nameserver";
        } else {
            if (a1 != 11004) {
                a2 = NULL;
                return (uint64_t)a2;
            }
            v3 = (uint64_t)"No data record of requested type";
        }
    } else if (a1 == 11001) {
        v3 = (uint64_t)"Host not found";
    } else {
        v4 = a1 - 0x2714;
        if (v4 > 97) {
            a2 = NULL;
            return (uint64_t)a2;
        }
        switch ((int64_t)(int32_t)v4) {
        case 0:
            v3 = (uint64_t)"Call interrupted";
            break;
        case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 19: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 90: case 91: case 92: case 93: case 94: case 95: case 96:
            a2 = NULL;
            return (uint64_t)a2;
        case 5:
            v3 = (uint64_t)"Bad file";
            break;
        case 9:
            v3 = (uint64_t)"Bad access";
            break;
        case 10:
            v3 = (uint64_t)"Bad argument";
            break;
        case 18:
            v3 = (uint64_t)"Invalid arguments";
            break;
        case 20:
            v3 = (uint64_t)"Out of file descriptors";
            break;
        case 31:
            v3 = (uint64_t)"Call would block";
            break;
        case 32: case 33:
            v3 = (uint64_t)"Blocking call in progress";
            break;
        case 34:
            v3 = (uint64_t)"Descriptor is not a socket";
            break;
        case 35:
            v3 = (uint64_t)"Need destination address";
            break;
        case 36:
            v3 = (uint64_t)"Bad message size";
            break;
        case 37:
            v3 = (uint64_t)"Bad protocol";
            break;
        case 38:
            v3 = (uint64_t)"Protocol option is unsupported";
            break;
        case 39:
            v3 = (uint64_t)"Protocol is unsupported";
            break;
        case 40:
            v3 = (uint64_t)"Socket is unsupported";
            break;
        case 41:
            v3 = (uint64_t)"Operation not supported";
            break;
        case 42:
            v3 = (uint64_t)"Protocol family not supported";
            break;
        case 43:
            v3 = (uint64_t)"Address family not supported";
            break;
        case 44:
            v3 = (uint64_t)"Address already in use";
            break;
        case 45:
            v3 = (uint64_t)"Address not available";
            break;
        case 46:
            v3 = (uint64_t)"Network down";
            break;
        case 47:
            v3 = (uint64_t)"Network unreachable";
            break;
        case 48:
            v3 = (uint64_t)"Network has been reset";
            break;
        case 49:
            v3 = (uint64_t)"Connection was aborted";
            break;
        case 50:
            v3 = (uint64_t)"Connection was reset";
            break;
        case 51:
            v3 = (uint64_t)"No buffer space";
            break;
        case 52:
            v3 = (uint64_t)"Socket is already connected";
            break;
        case 53:
            v3 = (uint64_t)"Socket is not connected";
            break;
        case 54:
            v3 = (uint64_t)"Socket has been shut down";
            break;
        case 55:
            v3 = (uint64_t)"Too many references";
            break;
        case 56:
            v3 = (uint64_t)"Timed out";
            break;
        case 57:
            v3 = (uint64_t)"Connection refused";
            break;
        case 58:
            v3 = (uint64_t)"Loop\?\?";
            break;
        case 59:
            v3 = (uint64_t)"Name too long";
            break;
        case 60:
            v3 = (uint64_t)"Host down";
            break;
        case 61:
            v3 = (uint64_t)"Host unreachable";
            break;
        case 62:
            v3 = (uint64_t)"Not empty";
            break;
        case 63:
            v3 = (uint64_t)"Process limit reached";
            break;
        case 64:
            v3 = (uint64_t)"Too many users";
            break;
        case 65:
            v3 = (uint64_t)"Bad quota";
            break;
        case 66:
            v3 = (uint64_t)"Something is stale";
            break;
        case 67:
            v3 = (uint64_t)"Remote error";
            break;
        case 87:
            v3 = (uint64_t)"Winsock library is not ready";
            break;
        case 88:
            v3 = (uint64_t)"Winsock version not supported";
            break;
        case 89:
            v3 = (uint64_t)"Winsock library not initialised";
            break;
        case 97:
            v3 = (uint64_t)"Disconnected";
            break;
        default:
            __unreachable();
        }
    }
    strncpy(a2, v3, a3) /* likely */;
    *(uint8_t *)(a2 + a3 - 1) = 0;
    if (*(uint32_u *)_errno() /* likely */ != v2) {
        *(uint32_u *)_errno() /* likely */ = v2;
    }
    if ((uint32_t)v1 != (uint32_t)GetLastError() /* likely */) {
        SetLastError((uint32_t)v1) /* likely */;
    }
    return (uint64_t)a2;
}
