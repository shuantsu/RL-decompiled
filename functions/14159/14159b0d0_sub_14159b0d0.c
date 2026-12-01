/* sub_14159b0d0 @ 0x14159b0d0
 * 610 bytes, 45 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159b0f5 sub_1416469e0
 *   0x14159b101 (indirect)
 *   0x14159b173 sub_141616f70
 *   0x14159b184 sub_141576b50
 *   0x14159b1a5 sub_141650600
 *   0x14159b1af sub_141650390
 *   0x14159b201 sub_14165d200
 *   0x14159b218 (indirect)
 *   0x14159b22a sub_14135f680
 *   0x14159b238 sub_14135f700
 *   0x14159b251 sub_141622a80
 *   0x14159b262 sub_141576b50
 *   0x14159b27f sub_141650600
 *   0x14159b286 sub_141650390
 *   0x14159b293 sub_14135f700
 *   0x14159b2be sub_141543270
 *   0x14159b31d sub_141543270
 * structure: 24 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030a68 "flash.filters.BlurFilter"
 *   0x142030a88 "flash.filters.DropShadowFilter"
 *   0x142030aa8 "flash.filters.GlowFilter"
 *   0x142030ac8 "flash.filters.BevelFilter"
 *   0x142030ae8 "flash.filters.ColorMatrixFilter"
 * interface:
 *   signature: void sub_14159b0d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159b0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159b0d0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b0d0_0) == 104, "");

struct s_14159b0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416469e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b0d0_32) == 136, "");

struct s_1416469e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14159b0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b0d0_33) == 28, "");

struct s_14159b0d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b0d0_34) == 20, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14159b0d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b0d0_35) == 72, "");

struct s_141622a80_1; /* likely: accessed elsewhere (types.h) */

struct s_14159b0d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b0d0_36) == 36, "");

struct s_14159b0d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b0d0_37) == 36, "");

// 0x14159b0d0 sub_14159b0d0 (610 bytes)
// likely: that there is no result (heuristic)
void sub_14159b0d0(struct s_14159b0d0_0 *a1, void *a2)
{
    void *v1, *v7;
    struct s_14159b0d0_33 *v2;
    bool v3, v11;
    uint32_t v4, v6, v8, v14, v16, v17, v20;
    struct s_14159b0d0_34 *v5;
    struct s_14135f680_0 *v9, *v12;
    struct s_14159b0d0_35 *v10;
    struct s_141622a80_1 *v13;
    struct s_14159b0d0_36 *v15;
    struct s_14159b0d0_37 *v18, *v19;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), &shadow_3);
    v1 = (void *)a1->f0x60_64;
    v2 = (struct s_14159b0d0_33 *)VCALL(v1, 57)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = v2->f0x18_32 == 0;
        if (!v3) {
            if (!v3) {
                v4 = 0;
                do {
                    v5 = *(ptr_u *)(v2->f0x10_64 + ((uint64_t)v4 << 3));
                    shadow_2 = 0;
                    v6 = v5->f0x10_32;
                    if (v6 == 0) {
                        v7 = (void *)"flash.filters.BlurFilter";
                    } else if (v6 == 1) {
                        v7 = (void *)"flash.filters.DropShadowFilter";
                    } else if (v6 == 2) {
                        v7 = (void *)"flash.filters.GlowFilter";
                    } else if (v6 == 3) {
                        v7 = (void *)"flash.filters.BevelFilter";
                    } else {
                        if (v6 != 8) {
                            sub_141616f70(&local_58, 0);
                            sub_141576b50(shadow_3 + 64, &local_58);
                            v8 = local_58;
                            if ((uint8_t)(v8 & 0x1f) < 10) goto L_b29;
                            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                                sub_141650390(&local_58);
                                goto L_b29;
                            }
                            sub_141650600(&local_58);
                            goto L_b29;
                        }
                        v7 = (void *)"flash.filters.ColorMatrixFilter";
                    }
                    sub_14165d200(*(uint64_u *)(a1->f0x28_64 + 128), &shadow_0, &shadow_2, v7, 0, 0);
                    if (shadow_0 != 0) {
                        v9 = (struct s_14135f680_0 *)VCALL(v5, 1)(v5, 0) /* likely */;
                        v10 = (struct s_14159b0d0_35 *)shadow_2;
                        v11 = v9 == NULL;
                        if (!v11) {
                            sub_14135f680(v9);
                        }
                        v12 = (struct s_14135f680_0 *)v10->f0x40_64;
                        if (v12 != NULL) {
                            sub_14135f700(v12);
                        }
                        v10->f0x40_64 = (uint64_t)v9;
                        v13 = (struct s_141622a80_1 *)shadow_2;
                        local_58 = 0;
                        local_50 = 0;
                        sub_141622a80(&local_58, v13);
                        sub_141576b50(shadow_3 + 64, &local_58);
                        v14 = local_58;
                        if ((uint8_t)(v14 & 0x1f) >= 10) {
                            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                                sub_141650390(&local_58);
                            } else {
                                sub_141650600(&local_58);
                            }
                        }
                        if (!v11) {
                            sub_14135f700(v9);
                        }
                    }
                L_b29:
                    v15 = (struct s_14159b0d0_36 *)shadow_2;
                    if (v15 == NULL) goto continue_b34;
                    if (((uint8_t)(uint64_t)v15 & 1) == 0) {
                        v16 = v15->f0x20_32;
                        if ((v16 & 0x3fffff) != 0) {
                            v15->f0x20_32 = v16 - 1;
                            sub_141543270(v15);
                        }
                    } else {
                        shadow_2 = (uint64_t)v15 - 1;
                    }
                continue_b34:
                    v17 = v4 + 1;
                    v4 = v17;
                } while (v4 < v2->f0x18_32);
            }
        }
    }
    v18 = *(ptr_u *)a2;
    v19 = (struct s_14159b0d0_37 *)shadow_3;
    if (v19 == v18) {
        return;
    }
    if (v18 == NULL) {
        *(ptr_u *)a2 = v19;
        return;
    }
    if (((uint8_t)(uint64_t)v18 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v18 - 1;
        *(ptr_u *)a2 = v19;
        return;
    }
    v20 = v18->f0x20_32;
    if ((v20 & 0x3fffff) != 0) {
        v18->f0x20_32 = v20 - 1;
        sub_141543270(v18);
    }
    *(ptr_u *)a2 = v19;
    return;
}
