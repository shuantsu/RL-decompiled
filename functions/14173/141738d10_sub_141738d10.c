/* sub_141738d10 @ 0x141738d10
 * 580 bytes, 42 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb160, unwind sub_1419fb16c
 * calls:
 *   0x141738d8b SwitchToThread (import)
 *   0x141738db5 sub_14173a290
 *   0x141738dec memset (import)
 *   0x141738e3c SwitchToThread (import)
 *   0x141738e6c sub_14173a790
 * structure: 21 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142557460 g_142557460 read|write|stored 1
 *   0x142557468 g_142557468 read 8
 * interface:
 *   signature: i64@rax sub_141738d10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141738850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141738d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141739f70_0 * */
    uint64_t f0x8_64; /* struct s_141738d10_32 * */
    uint64_t f0x10_64; /* struct s_141738d10_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738d10_0) == 42, "");

struct s_141739f70_0; /* likely: accessed elsewhere (types.h) */

struct s_141738d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738d10_32) == 52, "");

struct s_141738d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738d10_33) == 32, "");

struct s_141738d10_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738d10_34) == 34, "");

// 0x141738d10 sub_141738d10 (580 bytes)
// likely: the result (heuristic)
uint64_t sub_141738d10(struct s_141738d10_0 *a1)
{
    int64_t v1;
    uint8_t v2, v7, v12, v15;
    bool v3, v8;
    uint64_t v4, v6, v9, v10, v14, v16, v21;
    int32_t v5, v13, v18, v20, v23;
    void *v11;
    struct s_141738d10_32 *v17, *v22;
    struct s_141738d10_34 *v19;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x20_64 + 1;
    if (v1 < 32762) {
        local_40 = (uint64_t)&a1->f0x29_8;
        local_38 = 1;
        v2 = a1->f0x29_8;
        v3 = v2 == 0;
        a1->f0x29_8 = v3 ? 1 : v2;
        if ((uint8_t)-v2 == 0) {
            v4 = v3 ? 0 : (uint64_t)v2;
        } else {
            v5 = 1;
            do {
                if (v5 > 16) {
                    SwitchToThread() /* likely */;
                } else {
                    if (v5 != 0) {
                        v6 = v5;
                        do {
                            pause();
                            v6 = v6 - 1;
                        } while (v6 != 0);
                    }
                    v5 = v5 << 1;
                }
                v7 = a1->f0x29_8;
                v8 = v7 == 0;
                a1->f0x29_8 = v8 ? 1 : v7;
            } while ((uint8_t)-v7 != 0);
            v4 = v8 ? 0 : (uint64_t)v7;
        }
        if (a1->f0x10_64 == 0) {
            v9 = sub_14173a290(a1->f0x0_64, 0x10000, &shadow_0);
            if (v9 == 0) {
                a1->f0x29_8 = 0;
                return v9;
            }
            v10 = v9 + 0x10000;
            v11 = (void *)v9;
            while ((uint64_t)v11 < v10) {
                memset(v11 + 64, 0, 0x3fc0) /* likely */;
                v11 = v11 + 0x4000;
            }
            local_30 = (uint64_t)&g_142557460;
            local_28 = 1;
            v12 = *(uint8_t *)&g_142557460;
            *(uint8_t *)&g_142557460 = v12 == 0 ? 1 : v12;
            if ((uint8_t)-v12 != 0) {
                v13 = 1;
                do {
                    if (v13 > 16) {
                        SwitchToThread() /* likely */;
                    } else {
                        if (v13 != 0) {
                            v14 = v13;
                            do {
                                pause();
                                v14 = v14 - 1;
                            } while (v14 != 0);
                        }
                        v13 = v13 << 1;
                    }
                    v15 = *(uint8_t *)&g_142557460;
                    *(uint8_t *)&g_142557460 = v15 == 0 ? 1 : v15;
                } while ((uint8_t)-v15 != 0);
            }
            v16 = a1->f0x20_64;
            v17 = (struct s_141738d10_32 *)(0x7ff9 - v16);
            if (v16 != 0x7ff9) {
                v18 = (uint64_t)v17 < 4 ? (uint32_t)(uint64_t)v17 : 4;
                if (shadow_0 != 0) {
                    *(uint64_u *)(v9 + 40) = *(uint64_u *)(*(uint64_u *)&g_142557468 + 24);
                    v17 = *(ptr_u *)&g_142557468;
                    v17->f0x18_64 = v9;
                }
                if (v18 >= 1) {
                    v19 = (struct s_141738d10_34 *)(v9 + 24);
                    v20 = v18;
                    do {
                        v21 = a1->f0x20_64 + 1;
                        v22 = (void *)v19 - 24;
                        if ((uint64_t)v19 != 24) {
                            *(uint64_u *)((void *)v19 - 8) = 0;
                            v19->f0x0_64 = (uint64_t)v19 + 0x3fe0;
                            v19->f0x8_64 = 0;
                            v19->f0x10_64 = 0;
                            v19->f0x18_32 = 0;
                            v19->f0x1c_32 = v21;
                            v19->f0x20_16 = 0;
                        }
                        *(ptr_u *)((void *)a1 + (v21 << 3) + 48) = v22;
                        a1->f0x20_64 = v21;
                        v17 = (struct s_141738d10_32 *)a1->f0x8_64;
                        if (v17->f0x30_32 != 2040) {
                            v17 = (struct s_141738d10_32 *)a1->f0x10_64;
                            *(ptr_u *)((void *)v19 - 8) = v17;
                            a1->f0x10_64 = (uint64_t)v22;
                            v19->f0x21_8 = 1;
                        } else {
                            a1->f0x8_64 = (uint64_t)v22;
                        }
                        v23 = v20 - 1;
                        v19 = (void *)v19 + 0x4000;
                        v20 = v23;
                    } while (v20 > 0);
                }
                v9 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            } else {
                v9 = (sub_14173a790(a1->f0x0_64, v9, 0, shadow_0) & 0xffffffffffffff00) | 0;
            }
            *(uint8_t *)&g_142557460 = 0;
        } else {
            v9 = (v4 & 0xffffffffffffff00) | 1;
        }
        a1->f0x29_8 = 0;
    } else {
        v9 = ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    return v9;
}
