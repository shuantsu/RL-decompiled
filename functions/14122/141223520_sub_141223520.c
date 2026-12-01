/* sub_141223520 @ 0x141223520
 * source (likely, from 8 reporter calls): crypto\evp\asymcipher.c:307-453
 * contains code of (likely; no name: none is this function's alone): evp_asym_cipher_new (crypto\evp\asymcipher.c:307-313), evp_asym_cipher_from_algorithm (crypto\evp\asymcipher.c:334-431)
 * 975 bytes, 47 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141223535 __chkstk
 *   0x14122356d sub_1411e1a00
 *   0x14122357a sub_1411f1920
 *   0x141223592 sub_1411f1a40
 *   0x1412235a2 sub_1411f1b40
 *   0x1412235a9 sub_1411ecba0
 *   0x1412235b7 sub_1411f1920
 *   0x1412235cf sub_1411f1a40
 *   0x1412235e0 sub_1411f1b40
 *   0x1412235f5 sub_1411e1720
 *   0x1412235fa sub_1411f1920
 *   0x141223612 sub_1411f1a40
 *   0x141223623 sub_1411f1b40
 *   0x141223634 sub_14124a500
 *   0x141223646 sub_14124c820
 *   0x14122385e sub_1411f1920
 *   0x141223876 sub_1411f1a40
 *   0x141223887 sub_1411f1b40
 *   0x1412238ac sub_1411e1720
 *   0x1412238b5 sub_141249be0
 *   0x1412238be sub_1411ecb70
 *   0x1412238d3 sub_1411e1720
 * structure: 21 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84ec0 "crypto\\evp\\asymcipher.c"
 *   0x141f84f08 "evp_asym_cipher_new"
 *   0x141f84f20 "evp_asym_cipher_from_algorithm"
 * interface:
 *   signature: i64@rax sub_141223520(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141223520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223520_1) == 32, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141223520_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141249be0_0 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223520_32) == 136, "");

struct s_141223520_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223520_33) == 12, "");

// 0x141223520 sub_141223520 (975 bytes)
// likely: the result (heuristic)
uint64_t sub_141223520(uint32_t a1, struct s_141223520_1 *a2, struct s_141249be0_0 *a3)
{
    void *v1;
    struct s_141223520_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_141223520_33 *v7;
    int32_t v17;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (struct s_141223520_32 *)sub_1411e1a00(136);
    if (v2 != NULL) {
        v3 = sub_1411ecba0();
        v2->f0x28_64 = v3;
        if (v3 != 0) {
            v2->f0x18_64 = (uint64_t)a3;
            sub_14124a500(a3);
            v2->f0x20_32 = 1;
            v2->f0x0_32 = a1;
            v4 = sub_14124c820(a2);
            v2->f0x8_64 = v4;
            if (v4 != 0) {
                v2->f0x10_64 = a2->f0x18_64;
                v5 = *(uint32_u *)v1;
                if (v5 != 0) {
                    v6 = v5;
                    v7 = v1 + 8;
                    v8 = 0;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                    do {
                        v13 = v6 - 1;
                        if (v13 > 10) {
                            v14 = v11;
                            v15 = v12;
                        } else {
                            switch ((int64_t)(int32_t)v13) {
                            case 0:
                                if (v2->f0x30_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v2->f0x30_64 = v7->f0x0_64;
                                    v8 = v8 + 1;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 1:
                                if (v2->f0x38_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v2->f0x38_64 = v7->f0x0_64;
                                    v10 = v10 + 1;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 2:
                                if (v2->f0x40_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v2->f0x40_64 = v7->f0x0_64;
                                    v10 = v10 + 1;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 3:
                                if (v2->f0x48_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v2->f0x48_64 = v7->f0x0_64;
                                    v9 = v9 + 1;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 4:
                                if (v2->f0x50_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v2->f0x50_64 = v7->f0x0_64;
                                    v9 = v9 + 1;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 5:
                                if (v2->f0x58_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v2->f0x58_64 = v7->f0x0_64;
                                    v8 = v8 + 1;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 6:
                                if (v2->f0x60_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v2->f0x60_64 = v7->f0x0_64;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 7:
                                if (v2->f0x68_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v11 = v11 + 1;
                                    v2->f0x68_64 = v7->f0x0_64;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 8:
                                if (v2->f0x70_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v11 = v11 + 1;
                                    v2->f0x70_64 = v7->f0x0_64;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 9:
                                if (v2->f0x78_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v12 = v12 + 1;
                                    v2->f0x78_64 = v7->f0x0_64;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            case 10:
                                if (v2->f0x80_64 != 0) {
                                    v14 = v11;
                                    v15 = v12;
                                } else {
                                    v12 = v12 + 1;
                                    v2->f0x80_64 = v7->f0x0_64;
                                    v14 = v11;
                                    v15 = v12;
                                }
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v16 = v7->f0x8_32;
                        v6 = v16;
                        v7 = (void *)v7 + 16;
                    } while (v6 != 0);
                    if (v8 == 2) {
                        if ((v10 & 0xfffffffd) == 0) {
                            if ((v9 & 0xfffffffd) == 0 && (v10 == v8 || v9 == v8) && (v14 & 0xfffffffd) == 0 && (v15 & 0xfffffffd) == 0) {
                                return (uint64_t)v2;
                            }
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\asymcipher.c", 431, "evp_asym_cipher_from_algorithm");
                sub_1411f1b40(6, 193, 0) /* likely */;
            }
            v17 = v2->f0x20_32;
            v2->f0x20_32 = v17 - 1;
            if (v17 > 1) {
                return 0;
            }
            sub_1411e1720();
            sub_141249be0(v2->f0x18_64);
            sub_1411ecb70(v2->f0x28_64);
            sub_1411e1720();
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\asymcipher.c", 313, "evp_asym_cipher_new");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\asymcipher.c", 307, "evp_asym_cipher_new");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 6), 0xc0100, 0) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\asymcipher.c", 334, "evp_asym_cipher_from_algorithm");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    return 0;
}
