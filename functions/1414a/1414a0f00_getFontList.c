/* getFontList @ 0x1414a0f00
 * name: getFontList (registration table, likely)
 * registered (likely) as "getFontList" in the table at 0x1420183b0 (5 entries)
 * 872 bytes, 46 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0f38 (indirect)
 *   0x1414a0f71 (indirect)
 *   0x1414a0f88 (indirect)
 *   0x1414a0f96 sub_14135f700
 *   0x1414a0fa6 sub_1413934b0
 *   0x1414a0fb6 (indirect)
 *   0x1414a0fc4 sub_14135f700
 *   0x1414a0fd7 (indirect)
 *   0x1414a0ff4 (indirect)
 *   0x1414a1003 class_14201e418::class_14201e418 (2)
 *   0x1414a10c7 sub_1413c4fb0
 *   0x1414a10e2 sub_1413c5580
 *   0x1414a110d (indirect)
 *   0x1414a111d sub_1414d64f0
 *   0x1414a116b sub_141368770
 *   0x1414a1193 sub_1414e77a0
 *   0x1414a11fc sub_141522040
 *   0x1414a1240 sub_14151f780
 *   0x1414a1259 sub_141393010
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142021ab0 g_142021ab0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getFontList(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a0f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a0f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_0) == 56, "");

struct s_1414a0f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414a0f00_33 * */
    uint64_t f0xe8_64; /* struct s_1414a0f00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_32) == 240, "");

struct s_1414a0f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414a0f00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_33) == 40, "");

struct s_1414a0f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a0f00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_34) == 24, "");

struct s_1414a0f00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_35) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a0f00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_36) == 8, "");

struct s_1414a0f00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a0f00_39 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_37) == 56, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_1414a0f00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_38) == 136, "");

struct s_1414a0f00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a0f00_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_39) == 32, "");

struct s_1414a0f00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_40) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a0f00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0f00_41) == 28, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a0f00 getFontList (872 bytes)
// likely: that there is no result (heuristic)
void getFontList(struct s_1414a0f00_0 *a1)
{
    uint64_t r12; // = r12 at entry
    struct s_1414a0f00_33 *v1;
    struct s_1414a0f00_35 *v2;
    void *v3, *v6, *v9, *v10, *v14, *v21, *v28, *v29;
    struct s_14135f700_0 *v4;
    struct s_1414a0f00_36 *v5;
    struct class_14201e418 *v7;
    struct s_1414a0f00_38 *v8;
    uint64_t v11, v12, v16, v17, v18, v24, v25, v26, v27, v30;
    uint8_t v13;
    uint32_t v15, v20;
    struct s_1414a0f00_41 *v19;
    struct s_1414d64f0_0 *v22;
    struct s_1414d64f0_0 *v23;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a1->f0x30_64 + 224);
    v2 = *(ptr_u *)(v1->f0x20_64 + 16);
    v3 = (void *)VCALL(v2, 1)(v2, v1) /* likely */;
    shadow_1 = 0;
    local_68 = (uint64_t)&g_142021ab0;
    local_60 = (uint64_t)&shadow_1;
    VCALL(v3, 26)(v3, &local_68, 1) /* likely */;
    v4 = (struct s_14135f700_0 *)VCALL(&v2->f0x10_64, 3)((void *)v2 + 16, 17) /* likely */;
    if (v4 != NULL) {
        sub_14135f700(v4);
        sub_1413934b0(v4, &shadow_1);
    }
    v5 = (struct s_1414a0f00_36 *)VCALL(&v2->f0x10_64, 3)((void *)v2 + 16, 19) /* likely */;
    if (v5 != NULL) {
        sub_14135f700(v5);
        VCALL(v5, 2)(v5, &shadow_1) /* likely */;
    }
    v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v7 = (struct class_14201e418 *)VCALL(v6, 10)(v6, 152, 0) /* likely */;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_1414a0f00_38 *)class_14201e418__ctor_2(v7, a1->f0x30_64);
    }
    v9 = (void *)shadow_1;
    if (v9 != NULL) {
        v10 = v9 + 16;
        v11 = 0;
        while (*(uint64_u *)v10 == -2) {
            v11 = v11 + 1;
            if (v11 > *(uint64_u *)(v9 + 8)) break;
            v10 = v10 + 32;
        }
        v12 = (uint64_t)&shadow_1;
    } else {
        *(uint128_u *)local_58 = 0;
        v12 = *(uint64_u *)local_58;
        v11 = *(uint64_u *)&local_58[8];
    }
    for (;;) {
        if (v12 == 0) {
            v13 = 1;
        } else {
            v14 = *(ptr_u *)v12;
            if (v14 == NULL) {
                v13 = 1;
            } else if ((int64_t)v11 > *(int64_u *)(v14 + 8)) {
                v13 = 1;
            } else {
                v13 = 0;
            }
        }
        if (v13 != 0) {
            sub_141522040(a1->f0x8_64, v8);
            if (v8 != NULL) {
                v15 = v8->f0x18_32;
                if ((v15 & 0x3ffffff) != 0) {
                    v8->f0x18_32 = v15 - 1;
                    sub_14151f780(v8);
                }
            }
            local_68 = (uint64_t)&g_1420088c8;
            sub_141393010(&shadow_1);
            return;
        }
        v16 = v11 + 1;
        v17 = v16 << 5;
        v18 = *(uint64_u *)(v17 + *(uint64_u *)v12) & 0xfffffffffffffffc;
        v19 = (struct s_1414a0f00_41 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v18 + 12, *(uint64_u *)v18 & 0x7fffffffffffffff);
        *(ptr_u *)&local_58[8] = v19;
        *(uint8_t *)local_58 = 5;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 + 1;
        if (v20 == -1) {
            sub_1413c5580(v19);
        }
        v21 = *(ptr_u *)&g_14251f348;
        shadow_0 = 323;
        v22 = (struct s_1414d64f0_0 *)VCALL(v21, 14)(v21, v8, 32, &shadow_0) /* likely */;
        if (v22 == NULL) {
            v23 = NULL;
            r12 = (r12 & 0xffffffffffffff00) | 5;
        } else {
            v23 = (struct s_1414d64f0_0 *)sub_1414d64f0(v22, local_58);
            r12 = *(uint8_t *)local_58;
        }
        v24 = v8->f0x78_64;
        v25 = v24 + 1;
        if (v25 >= v8->f0x78_64) {
            if (v25 > v8->f0x80_64) {
                v26 = (v25 >> 2) + v25;
                sub_141368770((void *)v8 + 112, (void *)v8 + 112, v26);
            }
        } else if (v25 < v8->f0x80_64 >> 1) {
            v27 = v25;
            sub_141368770((void *)v8 + 112, (void *)v8 + 112, v27);
        }
        v9 = (void *)v8->f0x70_64;
        v8->f0x78_64 = v25;
        v28 = v9 + (v24 << 3);
        if (v28 != NULL) {
            *(ptr_u *)v28 = v23;
        }
        if ((uint8_t)r12 >= 5) {
            sub_1414e77a0(local_58, /*out rax*/ &v9);
        }
        v29 = *(ptr_u *)v12;
        v30 = *(uint64_u *)(v29 + 8);
        if ((int64_t)v11 > (int64_t)v30) continue;
        if (v16 > v30) {
            v11 = v16;
            continue;
        }
        v9 = v29 + (v17 + 16);
        v11 = v16;
        while (*(uint64_u *)v9 == -2) {
            v11 = v11 + 1;
            v9 = v9 + 32;
            if (v11 > v30) break;
        }
    }
}
