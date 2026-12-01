/* evp_cipher_from_algorithm @ 0x1411f6b90
 * name: evp_cipher_from_algorithm (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\evp_enc.c:1428-1598
 * name from strings (likely, unique): "evp_cipher_from_algorithm" in crypto\evp\evp_enc.c:1476-1598
 * 969 bytes, 56 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f6baf __chkstk
 *   0x1411f6bda sub_1411e1a00
 *   0x1411f6be7 sub_1411ecba0
 *   0x1411f6c08 sub_1411e1720
 *   0x1411f6c1b sub_1411f1920
 *   0x1411f6c33 sub_1411f1a40
 *   0x1411f6c44 sub_1411f1b40
 *   0x1411f6c5f sub_14124b730
 *   0x1411f6c7b sub_14124c820
 *   0x1411f6e60 sub_1411f58b0
 *   0x1411f6e65 sub_1411f1920
 *   0x1411f6e7d sub_1411f1a40
 *   0x1411f6e8e sub_1411f1b40
 *   0x1411f6eb4 sub_14124a500
 *   0x1411f6ebc sub_1411f41c0
 *   0x1411f6ec8 sub_1411f58b0
 *   0x1411f6ecd sub_1411f1920
 *   0x1411f6ee5 sub_1411f1a40
 *   0x1411f6ef6 sub_1411f1b40
 *   0x1411f6f02 sub_1411f1920
 *   0x1411f6f1a sub_1411f1a40
 *   0x1411f6f2b sub_1411f1b40
 *   0x1411f6f33 sub_1411f58b0
 * structure: 29 ifs, 1 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f811b8 "evp_cipher_from_algorithm"
 * interface:
 *   signature: i64@rax evp_cipher_from_algorithm(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f6b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6b90_1) == 32, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f6b90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* struct s_14124a010_0 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6b90_32) == 248, "");

struct s_1411f6b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6b90_33) == 12, "");

// 0x1411f6b90 evp_cipher_from_algorithm (969 bytes)
// likely: the result (heuristic)
uint64_t evp_cipher_from_algorithm(uint32_t a1, struct s_1411f6b90_1 *a2, struct s_14124a010_0 *a3)
{
    void *v1;
    struct s_1411f6b90_32 *v2;
    uint64_t v3, v4, v9;
    uint32_t v5, v6, v7, v10, v11;
    struct s_1411f6b90_33 *v8;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (struct s_1411f6b90_32 *)sub_1411e1a00(248);
    if (v2 != NULL) {
        v3 = sub_1411ecba0();
        v2->f0x80_64 = v3;
        if (v3 == 0) {
            sub_1411e1720();
            goto L_b5;
        }
        v2->f0x78_32 = 1;
    }
    if (v2 != NULL) {
        v2->f0x0_32 = 0;
        if ((uint32_t)sub_14124b730(a3, a1, sub_1411f7740, v2) /* likely */ != 0) {
            if (v2->f0x0_32 != -1) {
                v2->f0x58_32 = a1;
                v4 = sub_14124c820(a2);
                v2->f0x60_64 = v4;
                if (v4 == 0) {
                    sub_1411f58b0(v2);
                    return 0;
                }
                v2->f0x68_64 = a2->f0x18_64;
                v5 = *(uint32_u *)v1;
                if (v5 == 0) {
                    v6 = 0;
                } else {
                    v7 = v5;
                    v8 = v1 + 8;
                    v6 = 0;
                    v9 = 0;
                    do {
                        v10 = v7 - 1;
                        if (v10 > 13) goto continue_b41;
                        switch ((int64_t)(int32_t)v10) {
                        case 0:
                            if (v2->f0x88_64 == 0) {
                                v2->f0x88_64 = v8->f0x0_64;
                                v6 = v6 + 1;
                            }
                            break;
                        case 1:
                            if (v2->f0x90_64 == 0) {
                                v2->f0x90_64 = v8->f0x0_64;
                                v9 = (uint32_t)v9 + 1;
                            }
                            break;
                        case 2:
                            if (v2->f0x98_64 == 0) {
                                v2->f0x98_64 = v8->f0x0_64;
                                v9 = (uint32_t)v9 + 1;
                            }
                            break;
                        case 3:
                            if (v2->f0xa0_64 == 0) {
                                v2->f0xa0_64 = v8->f0x0_64;
                                v9 = (uint32_t)v9 + 1;
                            }
                            break;
                        case 4:
                            if (v2->f0xa8_64 == 0) {
                                v2->f0xa8_64 = v8->f0x0_64;
                                v9 = (uint32_t)v9 + 1;
                            }
                            break;
                        case 5:
                            if (v2->f0xb0_64 == 0) {
                                v2->f0xb0_64 = v8->f0x0_64;
                            }
                            break;
                        case 6:
                            if (v2->f0xb8_64 == 0) {
                                v2->f0xb8_64 = v8->f0x0_64;
                                v6 = v6 + 1;
                            }
                            break;
                        case 7:
                            if (v2->f0xc0_64 == 0) {
                                v2->f0xc0_64 = v8->f0x0_64;
                            }
                            break;
                        case 8:
                            if (v2->f0xc8_64 == 0) {
                                v2->f0xc8_64 = v8->f0x0_64;
                            }
                            break;
                        case 9:
                            if (v2->f0xd0_64 == 0) {
                                v2->f0xd0_64 = v8->f0x0_64;
                            }
                            break;
                        case 10:
                            if (v2->f0xd8_64 == 0) {
                                v2->f0xd8_64 = v8->f0x0_64;
                            }
                            break;
                        case 11:
                            if (v2->f0xe0_64 == 0) {
                                v2->f0xe0_64 = v8->f0x0_64;
                            }
                            break;
                        case 12:
                            if (v2->f0xe8_64 == 0) {
                                v2->f0xe8_64 = v8->f0x0_64;
                            }
                            break;
                        case 13:
                            if (v2->f0xf0_64 == 0) {
                                v2->f0xf0_64 = v8->f0x0_64;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    continue_b41:
                        v11 = v8->f0x8_32;
                        v7 = v11;
                        v8 = (void *)v8 + 16;
                    } while (v7 != 0);
                    if ((uint32_t)v9 != 0) {
                        if ((uint32_t)(v9 - 3) < 2) goto L_b46;
                        goto L_1411f6e60;
                    }
                }
                if (v2->f0xb0_64 != 0) {
                L_b46:
                    if (v6 == 2) {
                        v2->f0x70_64 = (uint64_t)a3;
                        if (a3 != NULL) {
                            sub_14124a500(a3);
                        }
                        if ((uint32_t)sub_1411f41c0(v2) == 0) {
                            sub_1411f58b0(v2);
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\evp\\evp_enc.c", 1598, "evp_cipher_from_algorithm");
                            sub_1411f1b40(6, 225, 0) /* likely */;
                            v2 = NULL;
                        }
                        return (uint64_t)v2;
                    }
                }
            L_1411f6e60:
                sub_1411f58b0(v2);
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 1589, "evp_cipher_from_algorithm");
                sub_1411f1b40(6, 193, 0) /* likely */;
                return 0;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_enc.c", 1484, "evp_cipher_from_algorithm");
        sub_1411f1b40(6, 0xc0103, 0) /* likely */;
        sub_1411f58b0(v2);
        return 0;
    }
L_b5:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_enc.c", 1476, "evp_cipher_from_algorithm");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    return 0;
}
