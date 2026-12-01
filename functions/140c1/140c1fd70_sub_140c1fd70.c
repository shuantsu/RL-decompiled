/* sub_140c1fd70 @ 0x140c1fd70
 * 767 bytes, 64 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1fd83 (indirect)
 * structure: 9 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d7ceb8 u"SE_NO_ERROR"
 *   0x141d7ced0 u"SE_EINTR"
 *   0x141d7cee8 u"SE_EBADF"
 *   0x141d7cf00 u"SE_EACCES"
 *   0x141d7cf18 u"SE_EFAULT"
 *   0x141d7cf30 u"SE_EINVAL"
 *   0x141d7cf48 u"SE_EMFILE"
 *   0x141d7cf60 u"SE_EWOULDBLOCK"
 *   0x141d7cf80 u"SE_EINPROGRESS"
 *   0x141d7cfa0 u"SE_EALREADY"
 *   0x141d7cfb8 u"SE_ENOTSOCK"
 *   0x141d7d058 u"SE_EDESTADDRREQ"
 *   0x141d7d078 u"SE_EMSGSIZE"
 *   0x141d7d090 u"SE_EPROTOTYPE"
 *   0x141d7d0b0 u"SE_ENOPROTOOPT"
 *   0x141d7d0d0 u"SE_EPROTONOSUPPORT"
 *   (37 more)
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c1fd70(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c1fd70 sub_140c1fd70 (767 bytes)
// likely: the result (heuristic)
uint64_t sub_140c1fd70(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;

    if ((uint32_t)a2 == -1) {
        v1 = *(ptr_u *)&g_14250ade0;
        a2 = (uint32_t)VCALL(v1, 19)(v1) /* likely */;
    }
    if ((int32_t)a2 <= 10004) {
        if ((uint32_t)a2 == 0x2714) {
            return (uint64_t)u"SE_EINTR";
        }
        return (uint32_t)a2 == 0 ? (uint64_t)u"SE_NO_ERROR" : (uint64_t)u"Unknown Error";
    }
    if ((int32_t)a2 > 11001) {
        if ((uint32_t)a2 == 0x2afa) {
            return (uint64_t)u"SE_TRY_AGAIN";
        }
        if ((uint32_t)a2 == 0x2afb) {
            return (uint64_t)u"SE_NO_RECOVERY";
        }
        if ((uint32_t)a2 == 0x2afc) {
            return (uint64_t)u"SE_NO_DATA";
        }
    } else {
        if ((uint32_t)a2 == 0x2af9) {
            return (uint64_t)u"SE_HOST_NOT_FOUND";
        }
        v2 = (uint32_t)a2 - 0x2719;
        if (v2 > 92) {
            return (uint64_t)u"Unknown Error";
        }
        switch ((int64_t)(int32_t)v2) {
        case 0:
            return (uint64_t)u"SE_EBADF";
        case 1: case 2: case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 85: case 86: case 87: case 88: case 89: case 90: case 91:
            break;
        case 4:
            return (uint64_t)u"SE_EACCES";
        case 5:
            return (uint64_t)u"SE_EFAULT";
        case 13:
            return (uint64_t)u"SE_EINVAL";
        case 15:
            return (uint64_t)u"SE_EMFILE";
        case 26:
            return (uint64_t)u"SE_EWOULDBLOCK";
        case 27:
            return (uint64_t)u"SE_EINPROGRESS";
        case 28:
            return (uint64_t)u"SE_EALREADY";
        case 29:
            return (uint64_t)u"SE_ENOTSOCK";
        case 30:
            return (uint64_t)u"SE_EDESTADDRREQ";
        case 31:
            return (uint64_t)u"SE_EMSGSIZE";
        case 32:
            return (uint64_t)u"SE_EPROTOTYPE";
        case 33:
            return (uint64_t)u"SE_ENOPROTOOPT";
        case 34:
            return (uint64_t)u"SE_EPROTONOSUPPORT";
        case 35:
            return (uint64_t)u"SE_ESOCKTNOSUPPORT";
        case 36:
            return (uint64_t)u"SE_EOPNOTSUPP";
        case 37:
            return (uint64_t)u"SE_EPFNOSUPPORT";
        case 38:
            return (uint64_t)u"SE_EAFNOSUPPORT";
        case 39:
            return (uint64_t)u"SE_EADDRINUSE";
        case 40:
            return (uint64_t)u"SE_EADDRNOTAVAIL";
        case 41:
            return (uint64_t)u"SE_ENETDOWN";
        case 42:
            return (uint64_t)u"SE_ENETUNREACH";
        case 43:
            return (uint64_t)u"SE_ENETRESET";
        case 44:
            return (uint64_t)u"SE_ECONNABORTED";
        case 45:
            return (uint64_t)u"SE_ECONNRESET";
        case 46:
            return (uint64_t)u"SE_ENOBUFS";
        case 47:
            return (uint64_t)u"SE_EISCONN";
        case 48:
            return (uint64_t)u"SE_ENOTCONN";
        case 49:
            return (uint64_t)u"SE_ESHUTDOWN";
        case 50:
            return (uint64_t)u"SE_ETOOMANYREFS";
        case 51:
            return (uint64_t)u"SE_ETIMEDOUT";
        case 52:
            return (uint64_t)u"SE_ECONNREFUSED";
        case 53:
            return (uint64_t)u"SE_ELOOP";
        case 54:
            return (uint64_t)u"SE_ENAMETOOLONG";
        case 55:
            return (uint64_t)u"SE_EHOSTDOWN";
        case 56:
            return (uint64_t)u"SE_EHOSTUNREACH";
        case 57:
            return (uint64_t)u"SE_ENOTEMPTY";
        case 58:
            return (uint64_t)u"SE_EPROCLIM";
        case 59:
            return (uint64_t)u"SE_EUSERS";
        case 60:
            return (uint64_t)u"SE_EDQUOT";
        case 61:
            return (uint64_t)u"SE_ESTALE";
        case 62:
            return (uint64_t)u"SE_EREMOTE";
        case 82:
            return (uint64_t)u"SE_SYSNOTREADY";
        case 83:
            return (uint64_t)u"SE_VERNOTSUPPORTED";
        case 84:
            return (uint64_t)u"SE_NOTINITIALISED";
        case 92:
            return (uint64_t)u"SE_EDISCON";
        default:
            __unreachable();
        }
    }
    return (uint64_t)u"Unknown Error";
}
