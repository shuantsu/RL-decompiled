/* sub_1411b77d0 @ 0x1411b77d0
 * source (likely, from 2 reporter calls): ssl\statem\statem_srvr.c:424-559
 * contains code of (likely; no name: none is this function's alone): ossl_statem_server13_write_transition (ssl\statem\statem_srvr.c:424), ossl_statem_server_write_transition (ssl\statem\statem_srvr.c:559)
 * 1346 bytes, 77 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b77d7 __chkstk
 *   0x1411b794c sub_1411b7de0
 *   0x1411b7a7f sub_1411f1920
 *   0x1411b7a97 sub_1411f1a40
 *   0x1411b7aac sub_1411a0480
 *   0x1411b7aff tls_setup_handshake
 *   0x1411b7b2a sub_14119c750
 *   0x1411b7bc9 sub_1411b7e50
 *   0x1411b7be3 sub_1411b7de0
 *   0x1411b7c1b sub_1411b7e50
 *   0x1411b7c38 sub_1411b7de0
 *   0x1411b7cd8 sub_1411f1920
 *   0x1411b7cf0 sub_1411f1a40
 *   0x1411b7d05 sub_1411a0480
 * structure: 28 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ac50 "ossl_statem_server13_write_transition"
 *   0x141f5ac78 "ossl_statem_server_write_transition"
 * interface:
 *   signature: i32@rax sub_1411b77d0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b77d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1411b77d0_32 * */
            uint8_t _pad_0x10[76];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[476];
            uint64_t f0x240_64;
            uint8_t _pad_0x248[128];
            uint64_t f0x2c8_64;
            uint8_t _pad_0x2d0[16];
            uint64_t f0x2e0_64; /* struct s_1411b77d0_35 * */
            uint8_t _pad_0x2e8[464];
            uint64_t f0x4b8_64; /* struct s_1411b77d0_34 * */
            uint8_t _pad_0x4c0[16];
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[1036];
            uint32_t f0x8e0_32;
            uint8_t _pad_0x8e4[252];
            uint32_t f0x9e0_32;
            uint8_t _pad_0x9e4[136];
            uint32_t f0xa6c_32;
            uint8_t _pad_0xa70[32];
            uint32_t f0xa90_32;
            uint32_t f0xa94_32;
            uint8_t _pad_0xa98[256];
            uint32_t f0xb98_32;
            uint32_t f0xb9c_32;
            uint32_t f0xba0_32;
            uint8_t _pad_0xba4[4284];
            uint64_t f0x1c60_64;
            uint64_t f0x1c68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint64_t f0x5c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b77d0_0) == 7280, "");

struct s_1411b77d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b77d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b77d0_32) == 200, "");

struct s_1411b77d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b77d0_33) == 100, "");

struct s_1411b77d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b77d0_34) == 268, "");

struct s_1411b77d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b77d0_35) == 33, "");

// 0x1411b77d0 sub_1411b77d0 (1346 bytes)
// likely: the result (heuristic)
int32_t sub_1411b77d0(struct s_1411b77d0_0 *a1)
{
    struct s_1411b77d0_32 *v1;
    uint32_t v2, v4, v5;
    int32_t v3;
    uint64_t v6;

    __chkstk();
    v1 = (struct s_1411b77d0_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(v1->f0xc0_64 + 96) & 8;
    if (v2 == 0) {
        v3 = v1->f0x0_32;
        if (v3 >= 772 && v3 != 65536) {
            v4 = a1->f0x5c_32 - 1;
            if (v4 <= 45) {
                switch ((int64_t)(int32_t)v4) {
                case 0:
                    if (a1->f0xb9c_32 != -1) {
                        a1->f0x5c_32 = 42;
                        return 1;
                    }
                    if (a1->f0xba0_32 == 3) {
                        a1->f0x5c_32 = 25;
                        return 1;
                    }
                    if ((int32_t)a1->f0xa94_32 >= 1) {
                        a1->f0x5c_32 = 33;
                        return 1;
                    }
                case 45:
                    return 2;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 23: case 25: case 26: case 27: case 28: case 29: case 30: case 33: case 37: case 38: case 40: case 42: case 44:
                    break;
                case 19:
                    a1->f0x5c_32 = 22;
                    return 1;
                case 21:
                    if ((a1->f0x9e0_32 >> 20) & 1 && a1->f0x8e0_32 != 2) {
                        a1->f0x5c_32 = 35;
                        return 1;
                    }
                    a1->f0x5c_32 = a1->f0x8e0_32 == 1 ? (uint32_t)46 : 37;
                    return 1;
                case 22:
                    a1->f0x5c_32 = 40;
                    return 1;
                case 24:
                    if (a1->f0xba0_32 != 3) {
                        a1->f0x5c_32 = 23;
                        return 1;
                    }
                    a1->f0xba0_32 = 4;
                    a1->f0x5c_32 = 1;
                    return 1;
                case 31:
                    if (a1->f0xba0_32 != 4) {
                        if (a1->f0xa90_32 == 0) {
                            a1->f0x5c_32 = 1;
                            return 1;
                        }
                    } else {
                        a1->f0xba0_32 = 2;
                    }
                    a1->f0x5c_32 = a1->f0x1c60_64 <= a1->f0x1c68_64 ? (uint32_t)1 : 33;
                    return 1;
                case 41: case 43:
                    a1->f0x5c_32 = 1;
                    return 1;
                case 32:
                    if (a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0 && (int32_t)a1->f0xa94_32 > 0) {
                        return 1;
                    }
                    if (a1->f0x4d0_32 != 0 || a1->f0x1c60_64 <= a1->f0x1c68_64) {
                        a1->f0x5c_32 = 1;
                        return 1;
                    }
                    return 1;
                case 34:
                    a1->f0x5c_32 = a1->f0x8e0_32 != 1 ? (uint32_t)37 : 46;
                    return 1;
                case 35:
                    a1->f0x5c_32 = 46;
                    return 1;
                case 36:
                    if (a1->f0x4d0_32 == 0) {
                        a1->f0x5c_32 = (uint32_t)sub_1411b7de0(a1) != 0 ? (uint32_t)25 : 23;
                        return 1;
                    }
                    a1->f0x5c_32 = 36;
                    return 1;
                case 39:
                    a1->f0x5c_32 = 36;
                    return 1;
                default:
                    __unreachable();
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 424, "ossl_statem_server13_write_transition");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    v5 = a1->f0x5c_32;
    if (v5 <= 36) {
        switch ((int64_t)(int32_t)v5) {
        case 0: case 21: case 26:
            return 2;
        case 1:
            if (a1->f0x60_32 == 19) {
                a1->f0x5c_64 = 19;
                return 1;
            }
            v6 = tls_setup_handshake(a1);
            if ((uint32_t)v6 != 0) {
                return 2;
            }
            return v6;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 27: case 28: case 29: case 30: case 31:
            break;
        case 19:
            a1->f0x5c_32 = 1;
            return 1;
        case 20:
            if (v2 != 0 && *(uint32_u *)(a1->f0x4b8_64 + 264) == 0) {
                if ((sub_14119c750(a1) >> 13) & 1) {
                    a1->f0x5c_32 = 21;
                    return 1;
                }
            }
            if (a1->f0xb98_32 == 0) {
                if (a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0) {
                    a1->f0x5c_32 = 1;
                    return 1;
                }
            }
            a1->f0x5c_32 = 22;
            return 1;
        case 22:
            if (a1->f0x4d0_32 != 0) {
                a1->f0x5c_32 = a1->f0xa90_32 == 0 ? (uint32_t)35 : 33;
                return 1;
            }
            if ((*(uint8_t *)(a1->f0x2e0_64 + 32) & 0x54) == 0) {
                a1->f0x5c_32 = 23;
                return 1;
            }
            if ((uint32_t)sub_1411b7e50(a1) == 0) {
                a1->f0x5c_32 = (int32_t)-(int32_t)((uint32_t)sub_1411b7de0(a1) != 0) + 26;
                return 1;
            }
            a1->f0x5c_32 = 24;
            return 1;
        case 23:
            if (a1->f0xa6c_32 != 0) {
                a1->f0x5c_32 = 34;
                return 1;
            }
        case 34:
            if ((uint32_t)sub_1411b7e50(a1) != 0) {
                a1->f0x5c_32 = 24;
                return 1;
            }
        case 24:
            if ((uint32_t)sub_1411b7de0(a1) != 0) {
                a1->f0x5c_32 = 25;
                return 1;
            }
        case 25:
            a1->f0x5c_32 = 26;
            return 1;
        case 32:
            if (a1->f0x4d0_32 != 0) {
                a1->f0x5c_32 = 1;
                return 1;
            }
            a1->f0x5c_32 = a1->f0xa90_32 == 0 ? (uint32_t)35 : 33;
            return 1;
        case 33:
            a1->f0x5c_32 = 35;
            return 1;
        case 35:
            a1->f0x5c_32 = 36;
            return 1;
        case 36:
            if (a1->f0x4d0_32 == 0) {
                a1->f0x5c_32 = 1;
                return 1;
            }
            return 2;
        default:
            __unreachable();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 559, "ossl_statem_server_write_transition");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
