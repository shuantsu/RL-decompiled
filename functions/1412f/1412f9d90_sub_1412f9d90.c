/* sub_1412f9d90 @ 0x1412f9d90
 * 393 bytes, 19 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f9daf __chkstk
 *   0x1412f9dc6 sub_1405b0510
 *   0x1412f9dd1 sub_1411e3040
 *   0x1412f9e04 sub_1405f3310
 *   0x1412f9e10 sub_1411f30a0
 *   0x1412f9e1e sub_1411f7d90
 *   0x1412f9e35 sub_1411e2570
 *   0x1412f9e60 sub_1405f3310
 *   0x1412f9e6c sub_1411f30a0
 *   0x1412f9e82 sub_1411e3400
 *   0x1412f9e8c sub_1405f3310
 *   0x1412f9e9b sub_141176570
 *   0x1412f9eaa sub_1411e2540
 *   0x1412f9ebb sub_1411e2570
 *   0x1412f9ec5 sub_1411e2550
 *   0x1412f9ed8 sub_1411f7d90
 *   0x1412f9eef sub_1411e3400
 *   0x1412f9efc sub_1405b0510
 *   0x1412f9f07 EVP_MD_CTX_copy_ex
 * structure: 7 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412f9d90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f9d90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f7f50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f9d90_3) == 8, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f9d90 sub_1412f9d90 (393 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f9d90(struct s_1405b0510_0 *a1, uint32_t a2, uint32_t a3, struct s_1412f9d90_3 *a4)
{
    uint64_t v1, v2, v8;
    struct s_1411f7f50_1 *v3;
    struct s_1411e2570_0 *v4;
    uint32_t v5, v6;
    int32_t v7, v9;

    __chkstk();
    v1 = a3;
    v2 = a2;
    v3 = (struct s_1411f7f50_1 *)sub_1405b0510(a1);
    v4 = (struct s_1411e2570_0 *)sub_1411e3040(a1);
    v5 = a2 - 1;
    if (v5 > 147) {
        v6 = (uint32_t)sub_1411e2570(v4, v2, v1, a4) /* likely */;
    L_b5:
        return v6;
    }
    switch ((int64_t)(int32_t)v5) {
    case 0:
        if ((uint32_t)sub_1405f3310(a1) == 0) {
            v6 = 0;
            return v6;
        }
        v7 = (uint32_t)sub_1411f7d90(v3, sub_1411f30a0(v3), 0);
        if (v7 < 1) {
            v6 = v7;
            return v6;
        }
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146:
        break;
    case 11:
        v8 = EVP_MD_CTX_copy_ex(sub_1405b0510(a4), v3);
        if ((uint32_t)v8 != 0) {
            sub_1411e3400(a1, 1);
            v6 = 1;
            return v6;
        }
        return v8;
    case 100:
        sub_1411e2540(a1, 15);
        v6 = (uint32_t)sub_1411e2570(v4, v2, v1, a4) /* likely */;
        sub_1411e2550(a1);
        return v6;
    case 110:
        v9 = (uint32_t)sub_1411f7d90(v3, a4, 0);
        if (v9 < 1) {
            v6 = v9;
            return v6;
        }
        sub_1411e3400(a1, 1);
        v6 = v9;
        return v6;
    case 111:
        if ((uint32_t)sub_1405f3310(a1) == 0) {
            v6 = 0;
            return v6;
        }
        a4->f0x0_64 = sub_1411f30a0(v3);
        v6 = 1;
        return v6;
    case 119:
        a4->f0x0_64 = (uint64_t)v3;
        sub_1411e3400(a1, 1);
        v6 = 1;
        return v6;
    case 147:
        if ((uint32_t)sub_1405f3310(a1) == 0) {
            v6 = 0;
            goto L_b5;
        }
        sub_141176570(a1, a4);
        v6 = 1;
        goto L_b5;
    default:
        __unreachable();
    }
    v6 = (uint32_t)sub_1411e2570(v4, v2, v1, a4) /* likely */;
    return v6;
}
