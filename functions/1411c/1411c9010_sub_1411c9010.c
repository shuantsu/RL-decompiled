/* sub_1411c9010 @ 0x1411c9010
 * source (likely, from 1 reporter call): ssl\statem\statem_clnt.c:398
 * contains code of (likely; no name: none is this function's alone): ossl_statem_client_read_transition (ssl\statem\statem_clnt.c:398)
 * 1230 bytes, 81 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c901b __chkstk
 *   0x1411c917b tls13_restore_handshake_digest_for_pha
 *   0x1411c920b virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411c921b sub_1411e2540
 *   0x1411c9228 sub_1411e33f0
 *   0x1411c949f sub_1411f1920
 *   0x1411c94b7 sub_1411f1a40
 *   0x1411c94cc sub_1411a0480
 * structure: 43 ifs, 2 switches, 0 loops, 22 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61ce8 "ossl_statem_client_read_transition"
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 * interface:
 *   signature: i32@rax sub_1411c9010(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c9010_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411c9010_32 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[48];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[56];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[576];
    uint64_t f0x2e0_64; /* struct s_1411c9010_35 * */
    uint8_t _pad_0x2e8[488];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411c9010_34 * */
    uint8_t _pad_0x918[340];
    uint32_t f0xa6c_32;
    uint8_t _pad_0xa70[32];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[92];
    uint64_t f0xaf0_64;
    uint8_t _pad_0xaf8[168];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9010_0) == 2980, "");

struct s_1411c9010_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c9010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9010_32) == 200, "");

struct s_1411c9010_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9010_33) == 100, "");

struct s_1411e2540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c9010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9010_34) == 816, "");

struct s_1411c9010_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9010_35) == 36, "");

// 0x1411c9010 sub_1411c9010 (1230 bytes)
// likely: the result (heuristic)
int32_t sub_1411c9010(struct s_1411c9010_0 *a1, uint32_t a2)
{
    struct s_1411c9010_32 *v1;
    uint32_t v2, v4, v5, v9, v10;
    int32_t v3;
    bool v6;
    struct s_1411c9010_35 *v7;
    uint8_t v8;
    struct s_1411e2540_0 *v11;

    __chkstk();
    v1 = (struct s_1411c9010_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(v1->f0xc0_64 + 96) & 8;
    if (v2 == 0) {
        v3 = v1->f0x0_32;
        if (v3 >= 772 && v3 != 65536) {
            v4 = a1->f0x5c_32 - 1;
            if (v4 > 38) goto L_b30;
            switch ((int64_t)(int32_t)v4) {
            case 0:
                if (a2 == 4) {
                    a1->f0x5c_32 = 9;
                    return a2 - 3;
                }
                if (a2 == 24) {
                    a1->f0x5c_32 = 45;
                    return a2 - 23;
                }
                if (a2 != 13) goto L_b30;
                if (a1->f0xba0_32 != 1) goto L_b30;
                a1->f0xba0_32 = 4;
                if ((uint32_t)tls13_restore_handshake_digest_for_pha(a1) == 0) goto L_b30;
                a1->f0x5c_32 = 7;
                return 1;
            case 1: case 4: case 5: case 7: case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36:
                goto L_b30;
            case 2:
                if (a2 != 8) goto L_b30;
                a1->f0x5c_32 = 38;
                return a2 - 7;
            case 3:
                if (a2 != 15) goto L_b30;
                a1->f0x5c_32 = 39;
                return a2 - 14;
            case 6:
                break;
            case 11:
                if (a2 != 2) goto L_b30;
                a1->f0x5c_32 = 3;
                return a2 - 1;
            case 37:
                if (a1->f0x4d0_32 == 0) {
                    if (a2 != 13) break;
                    a1->f0x5c_32 = 7;
                    return 1;
                }
            case 38:
                if (a2 != 20) goto L_b30;
                a1->f0x5c_32 = 11;
                return a2 - 19;
            default:
                __unreachable();
            }
            if (a2 != 11) goto L_b30;
            a1->f0x5c_32 = 4;
            return a2 - 10;
        }
    }
    v5 = a1->f0x5c_32 - 1;
    if (v5 <= 45) {
        switch ((int64_t)(int32_t)v5) {
        case 0:
            if (a2 == 0) {
                a1->f0x5c_32 = 41;
                return a2 + 1;
            }
            break;
        case 1: case 7: case 10: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44:
            break;
        case 2:
            if (a1->f0x4d0_32 != 0) goto L_1411c925f;
            if (v2 != 0 && a2 == 3) {
                a1->f0x5c_32 = 2;
                return 1;
            }
            v6 = (int32_t)a1->f0x0_32 < 769;
            if (!v6) {
                if (a1->f0xaf0_64 != 0 && *(uint64_u *)(a1->f0x910_64 + 808) != 0 && a2 == 257) {
                    a1->f0x4d0_32 = 1;
                    a1->f0x5c_32 = 10;
                    return 1;
                }
            }
            v7 = (struct s_1411c9010_35 *)a1->f0x2e0_64;
            v8 = v7->f0x20_32;
            if ((v8 & 0x54) != 0) {
                v9 = v7->f0x1c_32;
                if ((v9 & 0x1a6) != 0) goto L_b69;
                if ((v9 & 0x1c8) != 0 && a2 == 12) {
                    a1->f0x5c_32 = 6;
                    return 1;
                }
                if (a2 != 13) goto L_b71;
                if (v6 || (v8 & 4) == 0) {
                    if ((v8 & 0x50) == 0) {
                        a1->f0x5c_32 = 7;
                        return 1;
                    }
                }
            } else if (a2 == 11) {
                a1->f0x5c_32 = 4;
                return a2 - 10;
            }
            break;
        case 3:
            if (a1->f0xa6c_32 != 0 && a2 == 22) {
                a1->f0x5c_32 = 5;
                return a2 - 21;
            }
        case 4:
            v10 = *(uint32_u *)(a1->f0x2e0_64 + 28);
            if ((v10 & 0x1a6) != 0) goto L_b69;
            if ((v10 & 0x1c8) != 0 && a2 == 12) {
                a1->f0x5c_32 = 6;
                return 1;
            }
        case 5:
            if (a2 != 13) goto L_b71;
            if (((int32_t)a1->f0x0_32 < 769 || (*(uint8_t *)(a1->f0x2e0_64 + 32) & 4) == 0) && (*(uint8_t *)(a1->f0x2e0_64 + 32) & 0x50) == 0) {
                a1->f0x5c_32 = 7;
                return 1;
            }
            break;
        case 6:
            goto L_b71;
        case 8:
            goto L_1411c926c;
        case 9:
            if (a2 == 20) {
                a1->f0x5c_32 = 11;
                return a2 - 19;
            }
            break;
        case 11:
            if (a2 == 2) {
                a1->f0x5c_32 = 3;
                return 1;
            }
            if (v2 != 0 && a2 == 3) {
                a1->f0x5c_32 = 2;
                return 1;
            }
            break;
        case 17:
            goto L_1411c925f;
        case 45:
            if (a2 == 2) {
                a1->f0x5c_32 = 3;
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b30:
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 || a2 != 257) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 398, "ossl_statem_client_read_transition");
        sub_1411a0480(a1, 10, 244, 0);
        return 0;
    }
    a1->f0x98_64 = 0;
    a1->f0x28_32 = 3;
    v11 = (struct s_1411e2540_0 *)AK__WriteBytesMem__Bytes(a1);
    sub_1411e2540(v11, 15);
    sub_1411e33f0(v11, 9);
    return 0;
L_1411c925f:
    if (a1->f0xa90_32 != 0) {
        if (a2 != 4) goto L_b30;
        a1->f0x5c_32 = 9;
        return a2 - 3;
    }
L_1411c926c:
    if (a2 != 257) goto L_b30;
    a1->f0x5c_32 = 10;
    return 1;
L_b71:
    if (a2 != 14) goto L_b30;
    a1->f0x5c_32 = 8;
    return a2 - 13;
L_b69:
    if (a2 != 12) goto L_b30;
    a1->f0x5c_32 = 6;
    return 1;
}
