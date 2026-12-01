/* evp_md_from_algorithm @ 0x1411f8c90
 * name: evp_md_from_algorithm (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\digest.c:866-1050
 * name from strings (likely, unique): "evp_md_from_algorithm" in crypto\evp\digest.c:942-1050
 * 1356 bytes, 64 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8cad __chkstk
 *   0x1411f8ce7 sub_1411e1a00
 *   0x1411f8cf4 sub_1411ecba0
 *   0x1411f8d12 sub_1411e1720
 *   0x1411f8d28 sub_1411f1920
 *   0x1411f8d40 sub_1411f1a40
 *   0x1411f8d51 sub_1411f1b40
 *   0x1411f8d6d sub_14124b730
 *   0x1411f8d8a sub_14124c820
 *   0x1411f8d9b sub_1411f87a0
 *   0x1411f8f62 sub_14124a500
 *   0x1411f8f8c sub_141215420
 *   0x1411f8fbb sub_141215420
 *   0x1411f8fe9 sub_141215320
 *   0x1411f9017 sub_141215320
 *   0x1411f903f sub_141215300
 *   0x1411f906d sub_14124aff0
 *   0x1411f90f0 sub_1411f4870
 *   0x1411f90f5 sub_1411f1920
 *   0x1411f910d sub_1411f1a40
 *   0x1411f911e sub_1411f1b40
 *   0x1411f912b sub_1411f87a0
 *   0x1411f9130 sub_1411f1920
 *   0x1411f9148 sub_1411f1a40
 *   0x1411f9159 sub_1411f1b40
 *   0x1411f9166 sub_1411f1920
 *   0x1411f917e sub_1411f1a40
 *   0x1411f918f sub_1411f1b40
 *   0x1411f91ab sub_1411f4870
 *   0x1411f91bc __security_check_cookie
 * structure: 34 ifs, 1 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f80db8 "blocksize"
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f812d0 "size"
 *   0x141f812d8 "xof"
 *   0x141f812e0 "algid-absent"
 *   0x141f812f0 "evp_md_from_algorithm"
 * interface:
 *   signature: i64@rax evp_md_from_algorithm(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f8c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_1) == 32, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8c90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_14124a010_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_32) == 232, "");

struct s_1411f8c90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_33) == 12, "");

struct s_1411f8c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_34) == 40, "");

struct s_1411f8c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_35) == 40, "");

struct s_1411f8c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_36) == 40, "");

struct s_1411f8c90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_37) == 40, "");

struct s_1411f8c90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8c90_38) == 40, "");

// 0x1411f8c90 evp_md_from_algorithm (1356 bytes)
// likely: the result (heuristic)
uint64_t evp_md_from_algorithm(uint32_t a1, struct s_1411f8c90_1 *a2, struct s_14124a010_0 *a3)
{
    void *v1;
    struct s_1411f8c90_32 *v2;
    uint64_t v3, v4, v18, v19, v20;
    uint32_t v5, v6, v8, v9, v10;
    struct s_1411f8c90_33 *v7;
    int32_t v11, v12;
    struct s_1411f8c90_34 *v13;
    struct s_1411f8c90_35 *v14;
    struct s_1411f8c90_36 *v15;
    struct s_1411f8c90_37 *v16;
    struct s_1411f8c90_38 *v17;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[40];
    uint8_t local_1b8[40];
    uint8_t local_190[40];
    uint8_t local_168[40];
    uint8_t local_140[40];
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (struct s_1411f8c90_32 *)sub_1411e1a00(232);
    if (v2 != NULL) {
        v3 = sub_1411ecba0();
        v2->f0x78_64 = v3;
        if (v3 == 0) {
            sub_1411e1720();
            goto L_b5;
        }
        v2->f0x70_32 = 1;
    }
    if (v2 != NULL) {
        v2->f0x0_32 = 0;
        if ((uint32_t)sub_14124b730(a3, a1, sub_1411f9840, v2) /* likely */ != 0) {
            if (v2->f0x0_32 != -1) {
                v2->f0x50_32 = a1;
                v4 = sub_14124c820(a2);
                v2->f0x58_64 = v4;
                if (v4 == 0) {
                    sub_1411f87a0(v2);
                    return 0;
                }
                v2->f0x60_64 = a2->f0x18_64;
                v5 = *(uint32_u *)v1;
                if (v5 != 0) {
                    v6 = v5;
                    v7 = v1 + 8;
                    v8 = 0;
                    do {
                        v9 = v6 - 1;
                        if (v9 > 12) goto continue_b40;
                        switch ((int64_t)(int32_t)v9) {
                        case 0:
                            if (v2->f0x80_64 == 0) {
                                v2->f0x80_64 = v7->f0x0_64;
                                v8 = v8 + 1;
                            }
                            break;
                        case 1:
                            if (v2->f0x88_64 == 0) {
                                v2->f0x88_64 = v7->f0x0_64;
                                v8 = v8 + 1;
                            }
                            break;
                        case 2:
                            if (v2->f0x90_64 == 0) {
                                v2->f0x90_64 = v7->f0x0_64;
                                v8 = v8 + 1;
                            }
                            break;
                        case 3:
                            if (v2->f0x98_64 == 0) {
                                v2->f0x98_64 = v7->f0x0_64;
                                v8 = v8 + 1;
                            }
                            break;
                        case 4:
                            if (v2->f0xa0_64 == 0) {
                                v2->f0xa0_64 = v7->f0x0_64;
                            }
                            break;
                        case 5:
                            if (v2->f0xa8_64 == 0) {
                                v2->f0xa8_64 = v7->f0x0_64;
                                v8 = v8 + 1;
                            }
                            break;
                        case 6:
                            if (v2->f0xb0_64 == 0) {
                                v2->f0xb0_64 = v7->f0x0_64;
                            }
                            break;
                        case 7:
                            if (v2->f0xb8_64 == 0) {
                                v2->f0xb8_64 = v7->f0x0_64;
                            }
                            break;
                        case 8:
                            if (v2->f0xc0_64 == 0) {
                                v2->f0xc0_64 = v7->f0x0_64;
                            }
                            break;
                        case 9:
                            if (v2->f0xc8_64 == 0) {
                                v2->f0xc8_64 = v7->f0x0_64;
                            }
                            break;
                        case 10:
                            if (v2->f0xd0_64 == 0) {
                                v2->f0xd0_64 = v7->f0x0_64;
                            }
                            break;
                        case 11:
                            if (v2->f0xd8_64 == 0) {
                                v2->f0xd8_64 = v7->f0x0_64;
                            }
                            break;
                        case 12:
                            if (v2->f0xe0_64 == 0) {
                                v2->f0xe0_64 = v7->f0x0_64;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    continue_b40:
                        v10 = v7->f0x8_32;
                        v6 = v10;
                        v7 = (void *)v7 + 16;
                    } while (v6 != 0);
                    if (v8 != 0) {
                        if (v8 != 5) goto L_b53;
                        goto L_1411f8f56;
                    }
                }
                if (v2->f0xa0_64 != 0) goto L_1411f8f56;
            L_b53:
                if (v2->f0x10_32 == 0) {
                    v11 = v2->f0x70_32;
                    v2->f0x70_32 = v11 - 1;
                    if (v11 <= 1) {
                        sub_1411f4870(v2);
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\digest.c", 1041, "evp_md_from_algorithm");
                sub_1411f1b40(6, 193, 0) /* likely */;
                return 0;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\digest.c", 950, "evp_md_from_algorithm");
        sub_1411f1b40(6, 0xc0103, 0) /* likely */;
        if (v2->f0x10_32 != 0) {
            return 0;
        }
        v12 = v2->f0x70_32;
        v2->f0x70_32 = v12 - 1;
        if (v12 > 1) {
            return 0;
        }
        sub_1411f4870(v2);
        return 0;
    }
L_b5:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\digest.c", 942, "evp_md_from_algorithm");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    return 0;
L_1411f8f56:
    v2->f0x68_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_14124a500(a3);
    }
    local_1f8 = 0;
    local_1f4 = 0;
    local_1e8 = 0;
    local_1f0 = 0;
    v13 = (struct s_1411f8c90_34 *)sub_141215420(local_1e0, "blocksize", &local_1e8);
    local_118 = *(uint128_u *)v13;
    local_108 = *(uint128_u *)((void *)v13 + 16);
    local_f8 = v13->f0x20_64;
    v14 = (struct s_1411f8c90_35 *)sub_141215420(local_1b8, "size", &local_1f0);
    local_f0 = *(uint128_u *)v14;
    local_e0 = *(uint128_u *)((void *)v14 + 16);
    local_d0 = v14->f0x20_64;
    v15 = (struct s_1411f8c90_36 *)sub_141215320(local_190, "xof", &local_1f8);
    local_c8 = *(uint128_u *)v15;
    local_b8 = *(uint128_u *)((void *)v15 + 16);
    local_a8 = v15->f0x20_64;
    v16 = (struct s_1411f8c90_37 *)sub_141215320(local_168, "algid-absent", &local_1f4);
    local_a0 = *(uint128_u *)v16;
    local_90 = *(uint128_u *)((void *)v16 + 16);
    local_80 = v16->f0x20_64;
    v17 = (struct s_1411f8c90_38 *)sub_141215300(local_140);
    local_78 = *(uint128_u *)v17;
    local_68 = *(uint128_u *)((void *)v17 + 16);
    local_58 = v17->f0x20_64;
    v18 = sub_14124aff0(v2, &local_118) /* likely */;
    v19 = local_1f0;
    if (v19 <= 0x7fffffff) {
        v20 = local_1e8;
        if (v20 <= 0x7fffffff && (int32_t)v18 >= 1) {
            v2->f0x40_32 = v20;
            v2->f0x8_32 = v19;
            if (local_1f8 != 0) {
                v2->f0xc_32 = v2->f0xc_32 | 2;
            }
            if (local_1f4 == 0) {
                return (uint64_t)v2;
            }
            v2->f0xc_32 = v2->f0xc_32 | 8;
            return (uint64_t)v2;
        }
    }
    sub_1411f87a0(v2);
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\digest.c", 1050, "evp_md_from_algorithm");
    sub_1411f1b40(6, 225, 0) /* likely */;
    return 0;
}
