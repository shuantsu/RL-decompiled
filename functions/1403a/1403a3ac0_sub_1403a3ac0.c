/* sub_1403a3ac0 @ 0x1403a3ac0
 * 1249 bytes, 51 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a3b29 sub_140324c10
 *   0x1403a3b67 sub_140324c10
 *   0x1403a3ba5 sub_140324c10
 *   0x1403a3be3 sub_140324c10
 *   0x1403a3c1e sub_140324c10
 *   0x1403a3c59 sub_140324c10
 *   0x1403a3c97 sub_140324c10
 *   0x1403a3cd5 sub_140324c10
 *   0x1403a3d10 sub_140324c10
 *   0x1403a3d8c sub_140324c10
 *   0x1403a3dca sub_140324c10
 *   0x1403a3e08 sub_140324c10
 *   0x1403a3e46 sub_140324c10
 *   0x1403a3e84 sub_140324c10
 *   0x1403a3ee2 memcpy (import)
 *   0x1403a3f0b sub_140324c10
 *   0x1403a3f3f sub_140324c10
 *   0x1403a3f73 sub_140324c10
 *   0x1403a3f93 memcpy (import)
 * structure: 29 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b689a8 u"Win64"
 *   0x141b689b8 u"Win64Console"
 *   0x141b689d8 u"Win64Server"
 *   0x141b689f0 u"Xbox360"
 *   0x141b68a00 u"PS3"
 *   0x141b68a08 u"Linux"
 *   0x141b68a18 u"LinuxServer"
 *   0x141b68a30 u"Mac"
 *   0x141b68a38 u"IPhone"
 *   0x141b68a48 u"Android"
 *   0x141b68a58 u"NGP"
 *   0x141b68a60 u"WiiU"
 *   0x141b68a70 u"Orbis"
 *   0x141b68a80 u"Dingo"
 *   0x141b68a90 u"NNX"
 *   0x141b68a98 u"GDK"
 *   (1 more)
 * interface:
 *   signature: i64@rax sub_1403a3ac0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a3ac0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a3ac0_0) == 16, "");

// 0x1403a3ac0 sub_1403a3ac0 (1249 bytes)
// likely: the result (heuristic)
struct s_1403a3ac0_0 *sub_1403a3ac0(struct s_1403a3ac0_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v13;

    if (a2 > 256) {
        if (a2 > 16384) {
            if (a2 == 32768) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v2 = a1->f0x8_32;
                if (v2 == 0) {
                    return a1;
                }
                v3 = v2;
                v4 = (uint64_t)u"NNX";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 65536) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v5 = a1->f0x8_32;
                if (v5 == 0) {
                    return a1;
                }
                v3 = v5;
                v4 = (uint64_t)u"GDK";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 131072) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v6 = a1->f0x8_32;
                if (v6 == 0) {
                    return a1;
                }
                v3 = v6;
                v4 = (uint64_t)u"XSX";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
        } else {
            if (a2 == 16384) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v7 = a1->f0x8_32;
                if (v7 == 0) {
                    return a1;
                }
                v3 = v7;
                v4 = (uint64_t)u"Dingo";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 512) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 8;
                a1->f0xc_32 = 8;
                v1 = sub_140324c10(0, 16, 8) /* likely */;
                a1->f0x0_64 = v1;
                v8 = a1->f0x8_32;
                if (v8 == 0) {
                    return a1;
                }
                v3 = v8;
                v4 = (uint64_t)u"Android";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 1024) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 5;
                a1->f0xc_32 = 5;
                v1 = sub_140324c10(0, 10, 8) /* likely */;
                a1->f0x0_64 = v1;
                v9 = a1->f0x8_32;
                if (v9 == 0) {
                    return a1;
                }
                v3 = v9;
                v4 = (uint64_t)u"WiiU";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 4096) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v10 = a1->f0x8_32;
                if (v10 == 0) {
                    return a1;
                }
                v3 = v10;
                v4 = (uint64_t)u"Linux";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 8192) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 12;
                a1->f0xc_32 = 12;
                v1 = sub_140324c10(0, 24, 8) /* likely */;
                a1->f0x0_64 = v1;
                v11 = a1->f0x8_32;
                if (v11 == 0) {
                    return a1;
                }
                v3 = v11;
                v4 = (uint64_t)u"LinuxServer";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
        }
    } else {
        if (a2 == 256) {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 4;
            a1->f0xc_32 = 4;
            v1 = sub_140324c10(0, 8, 8) /* likely */;
            a1->f0x0_64 = v1;
            v12 = a1->f0x8_32;
            if (v12 == 0) {
                return a1;
            }
            v3 = v12;
            v4 = (uint64_t)u"NGP";
            memcpy(v1, v4, v3 << 1) /* likely */;
            return a1;
        }
        v13 = a2 - 1;
        if (v13 <= 127) {
            switch ((int64_t)(int32_t)v13) {
            case 0:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v14 = a1->f0x8_32;
                if (v14 == 0) {
                    return a1;
                }
                v3 = v14;
                v4 = (uint64_t)u"Win64";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            case 1:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 12;
                a1->f0xc_32 = 12;
                v1 = sub_140324c10(0, 24, 8) /* likely */;
                a1->f0x0_64 = v1;
                v15 = a1->f0x8_32;
                if (v15 == 0) {
                    return a1;
                }
                v3 = v15;
                v4 = (uint64_t)u"Win64Server";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            case 2: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126:
                break;
            case 3:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 8;
                a1->f0xc_32 = 8;
                v1 = sub_140324c10(0, 16, 8) /* likely */;
                a1->f0x0_64 = v1;
                v16 = a1->f0x8_32;
                if (v16 == 0) {
                    return a1;
                }
                v3 = v16;
                v4 = (uint64_t)u"Xbox360";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            case 7:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v17 = a1->f0x8_32;
                if (v17 == 0) {
                    return a1;
                }
                v3 = v17;
                v4 = (uint64_t)u"PS3";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            case 15:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v18 = a1->f0x8_32;
                if (v18 == 0) {
                    return a1;
                }
                v3 = v18;
                v4 = (uint64_t)u"Orbis";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            case 31:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v19 = a1->f0x8_32;
                if (v19 == 0) {
                    return a1;
                }
                v3 = v19;
                v4 = (uint64_t)u"Mac";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            case 63:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 13;
                a1->f0xc_32 = 13;
                v1 = sub_140324c10(0, 26, 8) /* likely */;
                a1->f0x0_64 = v1;
                v20 = a1->f0x8_32;
                if (v20 == 0) {
                    return a1;
                }
                v3 = v20;
                v4 = (uint64_t)u"Win64Console";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            case 127:
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 7;
                a1->f0xc_32 = 7;
                v1 = sub_140324c10(0, 14, 8) /* likely */;
                a1->f0x0_64 = v1;
                v21 = a1->f0x8_32;
                if (v21 == 0) {
                    return a1;
                }
                v3 = v21;
                v4 = (uint64_t)u"IPhone";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            default:
                __unreachable();
            }
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    return a1;
}
