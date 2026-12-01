/* sub_1411c9590 @ 0x1411c9590
 * source (likely, from 2 reporter calls): ssl\statem\statem_clnt.c:511
 * contains code of (likely; no name: none is this function's alone): ossl_statem_client13_write_transition (ssl\statem\statem_clnt.c), ossl_statem_client_write_transition (ssl\statem\statem_clnt.c:511)
 * 1175 bytes, 59 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c959b __chkstk
 *   0x1411c962b sub_1411f1920
 *   0x1411c9794 sub_1411f1920
 *   0x1411c97ac sub_1411f1a40
 *   0x1411c97c1 sub_1411a0480
 *   0x1411c99c4 sub_1411c2710
 *   0x1411c99d0 tls_setup_handshake
 *   0x1411c99e8 sub_1411f1920
 *   0x1411c9a00 sub_1411f1a40
 *   0x1411c9a15 sub_1411a0480
 * structure: 22 ifs, 2 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61d30 "ossl_statem_client13_write_transition"
 *   0x141f61d58 "ossl_statem_client_write_transition"
 * interface:
 *   signature: i32@rax sub_1411c9590(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c9590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c9590_32 * */
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[23];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[36];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[32];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[583];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[400];
    uint32_t f0x484_32;
    uint8_t _pad_0x488[72];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1036];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[252];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[324];
    uint32_t f0xb28_32;
    uint8_t _pad_0xb2c[108];
    uint32_t f0xb98_32;
    uint32_t f0xb9c_32;
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9590_0) == 2980, "");

struct s_1411c9590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c9590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9590_32) == 200, "");

struct s_1411c9590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9590_33) == 100, "");

// 0x1411c9590 sub_1411c9590 (1175 bytes)
// likely: the result (heuristic)
int32_t sub_1411c9590(struct s_1411c9590_0 *a1)
{
    struct s_1411c9590_32 *v1;
    uint32_t v2, v5, v7, v8;
    bool v3;
    int32_t v4;
    uint64_t v6, v9;

    __chkstk();
    v1 = (struct s_1411c9590_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(v1->f0xc0_64 + 96) & 8;
    v3 = v2 != 0;
    if (!v3) {
        v4 = v1->f0x0_32;
        if (v4 >= 772 && v4 != 65536) {
            v5 = a1->f0x5c_32 - 1;
            if (v5 <= 47) {
                switch ((int64_t)(int32_t)v5) {
                case 0:
                    if (a1->f0xb9c_32 == -1) {
                        return 2;
                    }
                    a1->f0x5c_32 = 43;
                    return 1;
                case 1: case 2: case 3: case 4: case 5: case 7: case 9: case 11: case 13: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 43: case 45:
                    break;
                case 6:
                    if (a1->f0xba0_32 == 4) {
                        a1->f0x5c_32 = 13;
                        return 1;
                    }
                    if ((a1->f0x44_8 & 1) == 0) {
                        sub_1411f1920();
                        v6 = 433;
                        goto L_b25;
                    }
                case 8: case 17: case 42: case 44:
                    a1->f0x5c_32 = 1;
                    return 1;
                case 10:
                    if (((a1->f0x84_32 - 3) & 0xfffffffb) == 0) {
                        a1->f0x5c_32 = 47;
                        return 1;
                    }
                    if ((a1->f0x9e0_32 >> 20) & 1 && a1->f0x8e0_32 == 0) {
                        a1->f0x5c_32 = 16;
                        return 1;
                    }
                    a1->f0x5c_32 = a1->f0x2f0_32 != 0 ? (uint32_t)13 : 18;
                    return 1;
                case 12:
                    a1->f0x5c_32 = a1->f0x2f0_32 == 1 ? (uint32_t)15 : 18;
                    return 1;
                case 14:
                    a1->f0x5c_32 = 18;
                    return 1;
                case 46:
                    if (a1->f0xb28_32 == 2) {
                        a1->f0x5c_32 = 48;
                        return 1;
                    }
                case 15: case 47:
                    a1->f0x5c_32 = a1->f0x2f0_32 != 0 ? (uint32_t)13 : 18;
                    return 1;
                default:
                    __unreachable();
                }
            }
            sub_1411f1920();
            v6 = 419;
        L_b25:
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v6, "ossl_statem_client13_write_transition");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    v7 = a1->f0x5c_32;
    if (v7 <= 46) {
        switch ((int64_t)(int32_t)v7) {
        case 0: case 2:
            v8 = 12;
            a1->f0x5c_32 = v8;
            return 1;
        case 1:
            if (a1->f0xb98_32 != 0) {
                v8 = 12;
                a1->f0x5c_32 = v8;
                return 1;
            }
            return 2;
        case 3:
            if ((a1->f0x9e0_32 >> 20) & 1) {
                if (a1->f0x84_32 != 7) {
                    v8 = 16;
                    a1->f0x5c_32 = v8;
                    return 1;
                }
            }
            v8 = 12;
            a1->f0x5c_32 = v8;
            return 1;
        case 4: case 5: case 6: case 7: case 9: case 10: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 42: case 43: case 44: case 45:
            break;
        case 8:
            a1->f0x5c_32 = (int32_t)-(int32_t)(a1->f0x2f0_32 != 0) + 14;
            return 1;
        case 11:
            if (a1->f0x4d0_32 == 0) {
                a1->f0x5c_32 = 1;
                return 1;
            }
        case 15:
            a1->f0x5c_32 = 16;
            return 1;
        case 12:
            if (a1->f0x84_32 != 2) {
                return 2;
            }
            a1->f0x5c_32 = (a1->f0x9e0_32 >> 20) & 1 ? (uint32_t)16 : 46;
            return 1;
        case 13:
            a1->f0x5c_32 = 14;
            return 1;
        case 14:
            a1->f0x5c_32 = (uint32_t)(a1->f0x2f0_32 != 1) + 15;
            if ((a1->f0xa8_8 & 0x10) == 0) {
                return 1;
            }
            a1->f0x5c_32 = 16;
            return 1;
        case 16:
            if (a1->f0x8e0_32 == 1) {
                a1->f0x5c_32 = 12;
                return 1;
            }
            if (a1->f0x84_32 == 2) {
                a1->f0x5c_32 = 46;
                return 1;
            }
            if (v3 || a1->f0x484_32 == v2) {
                a1->f0x5c_32 = 18;
                return 1;
            }
            a1->f0x5c_32 = 17;
            return v2 + 1;
        case 17:
            a1->f0x5c_32 = 18;
            return 1;
        case 18:
            if (a1->f0x4d0_32 != 0) {
                a1->f0x5c_32 = 1;
                return 1;
            }
            return 2;
        case 41:
            if ((uint32_t)sub_1411c2710(a1, 1) == 0) {
                a1->f0x5c_32 = 1;
                return 1;
            }
            v9 = tls_setup_handshake(a1);
            if ((uint32_t)v9 != 0) {
                v8 = 12;
                a1->f0x5c_32 = v8;
                return 1;
            }
            return v9;
        case 46:
            return 2;
        default:
            __unreachable();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 511, "ossl_statem_client_write_transition");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
