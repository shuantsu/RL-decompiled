/* sub_141662b20 @ 0x141662b20
 * 594 bytes, 45 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662ba5 sub_141543270
 *   0x141662bd5 sub_141543270
 *   0x141662c00 sub_141625d40
 *   0x141662c1c sub_141640f40
 *   0x141662c52 (indirect)
 *   0x141662c7e class_142027df0::class_142027df0 (2)
 *   0x141662cd3 sub_141543270
 *   0x141662cf7 sub_141543270
 *   0x141662d07 sub_1413c5580
 *   0x141662d3b (indirect)
 *   0x141662d60 sub_141650390
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141662b20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141662b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141662b20_34 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141662b20_32 * */
    uint8_t _pad_0x50[408];
    uint64_t f0x1e8_64; /* struct s_141662b20_37 * */
    uint8_t _pad_0x1f0[152];
    uint64_t f0x288_64; /* struct s_141662b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_0) == 656, "");

struct s_141662b20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141662b20_33 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_32) == 32, "");

struct s_141662b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_33) == 36, "");

struct s_141662b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141662b20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_34) == 512, "");

struct s_141662b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_35) == 92, "");

struct s_141662b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_36) == 36, "");

struct s_141662b20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141662b20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_37) == 208, "");

struct s_141662b20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154cd30_1 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662b20_38) == 248, "");

struct class_142027df0; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14154cd30_1; /* likely: accessed elsewhere (types.h) */

// 0x141662b20 sub_141662b20 (594 bytes)
// likely: that there is no result (heuristic)
void sub_141662b20(struct s_141662b20_0 *a1)
{
    struct s_141662b20_32 *v1, *v19;
    struct s_141662b20_35 *v2;
    struct s_141662b20_36 *v3;
    uint64_t v4;
    struct s_141662b20_37 *v5;
    struct s_141662b20_38 *v6;
    void *v7, *v21, *v23;
    struct class_142027df0 *v8;
    struct s_141662b20_33 *v9, *v10, *v14, *v16;
    uint32_t v11, v12, v13, v17, v18, v20, v22;
    bool v15;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (struct s_141662b20_32 *)a1->f0x48_64;
    if ((uint8_t)(v1->f0x0_32 & 0x1f) != 11) {
        v2 = *(ptr_u *)(a1->f0x10_64 + 504);
        shadow_1 = (uint64_t)v2 + 64;
        v2->f0x58_32 = v2->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(v1, &shadow_0, &shadow_1) == 0) {
            v3 = (struct s_141662b20_36 *)shadow_1;
        } else {
            v3 = (struct s_141662b20_36 *)shadow_1;
            if (v3->f0x20_32 != 0) {
                v4 = sub_141640f40();
                v5 = (struct s_141662b20_37 *)a1->f0x1e8_64;
                shadow_0 = 328;
                v6 = (struct s_141662b20_38 *)v5->f0xc8_64;
                v7 = *(ptr_u *)&g_14251f348;
                v8 = (struct class_142027df0 *)VCALL(v7, 14)(v7, v6, 104, &shadow_0) /* likely */;
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_141662b20_33 *)class_142027df0__ctor_2(v8, v6->f0x80_64, v6->f0xf0_64, 0, &shadow_1, v4);
                }
                if ((void *)&shadow_0 != &a1->f0x288_64) {
                    if (v9 != NULL) {
                        v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    v10 = (struct s_141662b20_33 *)a1->f0x288_64;
                    if (v10 != NULL) {
                        if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                            v11 = v10->f0x20_32;
                            if ((v11 & 0x3fffff) != 0) {
                                v10->f0x20_32 = v11 - 1;
                                sub_141543270(v10);
                            }
                        } else {
                            a1->f0x288_64 = (uint64_t)v10 - 1;
                        }
                    }
                    a1->f0x288_64 = (uint64_t)v9;
                }
                if (v9 == NULL) {
                    v3 = (struct s_141662b20_36 *)shadow_1;
                } else if (((uint8_t)(uint64_t)v9 & 1) != 0) {
                    v3 = (struct s_141662b20_36 *)shadow_1;
                } else {
                    v12 = v9->f0x20_32;
                    if ((v12 & 0x3fffff) == 0) {
                        v3 = (struct s_141662b20_36 *)shadow_1;
                    } else {
                        v9->f0x20_32 = v12 - 1;
                        sub_141543270(v9);
                        v3 = (struct s_141662b20_36 *)shadow_1;
                    }
                }
            }
        }
        v13 = v3->f0x18_32;
        v3->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v3);
        }
    } else {
        v14 = (struct s_141662b20_33 *)v1->f0x10_64;
        v15 = v14 == NULL;
        if (!v15) {
            v14->f0x20_32 = (v14->f0x20_32 + 1) & 0x8fbfffff;
        }
        if ((void *)&shadow_0 != &a1->f0x288_64) {
            if (!v15) {
                v14->f0x20_32 = (v14->f0x20_32 + 1) & 0x8fbfffff;
            }
            v16 = (struct s_141662b20_33 *)a1->f0x288_64;
            if (v16 != NULL) {
                if (((uint8_t)(uint64_t)v16 & 1) == 0) {
                    v17 = v16->f0x20_32;
                    if ((v17 & 0x3fffff) != 0) {
                        v16->f0x20_32 = v17 - 1;
                        sub_141543270(v16);
                    }
                } else {
                    a1->f0x288_64 = (uint64_t)v16 - 1;
                }
            }
            a1->f0x288_64 = (uint64_t)v14;
        }
        if (!v15 && ((uint8_t)(uint64_t)v14 & 1) == 0) {
            v18 = v14->f0x20_32;
            if ((v18 & 0x3fffff) != 0) {
                v14->f0x20_32 = v18 - 1;
                sub_141543270(v14);
            }
        }
    }
    v19 = (struct s_141662b20_32 *)a1->f0x48_64;
    v20 = v19->f0x0_32;
    if ((uint8_t)(v20 & 0x1f) < 10) {
        a1->f0x48_64 = a1->f0x48_64 - 32;
        return;
    }
    if (((uint8_t)(v20 >> 9) & 1) != 0) {
        v21 = (void *)v19->f0x8_64;
        v22 = *(uint32_u *)v21;
        *(uint32_u *)v21 = v22 - 1;
        if (v22 == 1) {
            v23 = *(ptr_u *)&g_14251f348;
            VCALL(v23, 12)(v23, v21) /* likely */;
        }
        v19->f0x0_32 = v19->f0x0_32 & 0xfffffde0;
        v19->f0x8_64 = 0;
        v19->f0x10_64 = 0;
        v19->f0x18_64 = 0;
        a1->f0x48_64 = a1->f0x48_64 - 32;
        return;
    }
    sub_141650390(v19);
    a1->f0x48_64 = a1->f0x48_64 - 32;
    return;
}
