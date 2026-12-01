/* sub_140dd41b0 @ 0x140dd41b0
 * 534 bytes, 33 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd4297 sub_140396550
 *   0x140dd4376 sub_140396550
 * tail calls:
 *   sub_140dd54b0
 *   sub_140396550
 *   sub_140396550
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e432d0 u"CLOSING_CONNECTION: %p"
 *   0x141e43300 u"CONNECTED_TO_SERVER: %p"
 *   0x141e43330 u"CONNECTING_TO_SERVER: %p"
 *   0x141e43368 u"CONNECTION_CLOSED: %p"
 *   0x141e43398 u"HANDLE_CLOSING: %p"
 *   0x141e433c0 u"HANDLE_CREATED: %p"
 *   0x141e433e8 u"INTERMEDIATE_RESPONSE: %p"
 *   0x141e43420 u"NAME_RESOLVED: %p"
 *   0x141e43448 u"RECEIVING_RESPONSE: %p"
 *   0x141e43478 u"RESPONSE_RECEIVED: %p"
 *   0x141e434a8 u"STATUS_REDIRECT: %p"
 *   0x141e434d0 u"REQUEST_COMPLETE: %p"
 *   0x141e43500 u"REQUEST_SENT: %p"
 *   0x141e43528 u"RESOLVING_NAME: %p"
 *   0x141e43550 u"SENDING_REQUEST: %p"
 *   0x141e43578 u"STATE_CHANGE: %p"
 *   (7 more)
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140dd41b0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd41b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd41b0_3) == 16, "");

struct s_140dd54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd41b0 sub_140dd41b0 (534 bytes)
// likely: that there is no result (heuristic)
void sub_140dd41b0(uint64_t a1, struct s_140dd54b0_0 *a2, uint64_t a3, struct s_140dd41b0_3 *a4)
{
    uint32_t v1;
    struct s_140396550_0 *v2;
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40

    if ((uint32_t)a3 > 320) {
        if ((uint32_t)a3 == 321) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"COOKIE_RECEIVED: %p", a2) /* likely */; return;
        }
        if ((uint32_t)a3 == 324) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"PRIVACY_IMPACTED: %p", a2) /* likely */; return;
        }
        if ((uint32_t)a3 == 325) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"P3P_HEADER: %p", a2) /* likely */; return;
        }
        if ((uint32_t)a3 == 326) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"P3P_POLICYREF: %p", a2) /* likely */; return;
        }
        if ((uint32_t)a3 == 327) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"COOKIE_HISTORY: %p. Accepted: %u. Leashed: %u. Downgraded: %u. Rejected: %u.", a2, a4->f0x0_32, a4->f0x4_32, a4->f0x8_32, a4->f0xc_32) /* likely */;
            return;
        }
    } else {
        if ((uint32_t)a3 == 320) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"COOKIE_SENT: %p", a2) /* likely */; return;
        }
        v1 = a3 - 10;
        if (v1 > 190) {
            v2 = *(ptr_u *)&g_1422b1420;
            stack_arg_0 = (uint64_t)a2;
            sub_140396550(v2, 216, u"Unknown Status: %u. %p", (uint32_t)a3) /* likely */; return;
        }
        switch ((uint64_t)v1) {
        case 0:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"RESOLVING_NAME: %p", a2) /* likely */; return;
        case 1:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"NAME_RESOLVED: %p", a2) /* likely */; return;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189:
            break;
        case 10:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"CONNECTING_TO_SERVER: %p", a2) /* likely */; return;
        case 11:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"CONNECTED_TO_SERVER: %p", a2) /* likely */; return;
        case 20:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"SENDING_REQUEST: %p", a2) /* likely */; return;
        case 21:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"REQUEST_SENT: %p", a2) /* likely */; return;
        case 30:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"RECEIVING_RESPONSE: %p", a2) /* likely */; return;
        case 31:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"RESPONSE_RECEIVED: %p", a2) /* likely */; return;
        case 40:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"CLOSING_CONNECTION: %p", a2) /* likely */; return;
        case 41:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"CONNECTION_CLOSED: %p", a2) /* likely */; return;
        case 50:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HANDLE_CREATED: %p", a2) /* likely */; return;
        case 60:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HANDLE_CLOSING: %p", a2) /* likely */; return;
        case 90:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"REQUEST_COMPLETE: %p", a2) /* likely */;
            sub_140dd54b0(a2, a4); return;
        case 100:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"STATUS_REDIRECT: %p", a2) /* likely */; return;
        case 110:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"INTERMEDIATE_RESPONSE: %p", a2) /* likely */; return;
        case 190:
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"STATE_CHANGE: %p", a2) /* likely */; return;
        default:
            __unreachable();
        }
    }
    v2 = *(ptr_u *)&g_1422b1420;
    stack_arg_0 = (uint64_t)a2;
    sub_140396550(v2, 216, u"Unknown Status: %u. %p", (uint32_t)a3) /* likely */; return;
}
