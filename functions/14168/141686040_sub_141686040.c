/* sub_141686040 @ 0x141686040
 * 687 bytes, 41 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168605c sub_1413cda30
 *   0x1416860a8 (indirect)
 *   0x1416860c2 (indirect)
 *   0x1416860cb sub_14135f700
 *   0x1416860ea sub_14160c000
 *   0x141686101 (indirect)
 *   0x14168612d class_142010358::class_142010358
 *   0x141686142 sub_1413741b0
 *   0x141686153 sub_141388460
 *   0x141686165 sub_141373e20
 *   0x141686177 sub_141373e20
 *   0x141686181 sub_1413741b0
 *   0x141686193 sub_1413c1750
 *   0x1416861af (indirect)
 *   0x1416861c6 sub_14160bf90
 *   0x1416861f9 (indirect)
 *   0x141686208 sub_14137b5a0
 *   0x14168621a sub_14160bf10
 *   0x141686236 (indirect)
 *   0x141686257 (indirect)
 *   0x141686279 (indirect)
 *   0x14168629b (indirect)
 *   0x1416862be (indirect)
 *   0x1416862c9 sub_14135f700
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141686040(i64 a0@rcx, i64 a1@rdx, i8 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_141686040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14157ac90_1 * */
    uint64_t f0x28_64; /* struct s_141686040_36 * */
    uint64_t f0x30_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x38_64; /* struct s_1413cda30_0 * */
    uint64_t f0x40_64; /* struct s_141686040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686040_0) == 72, "");

struct s_141686040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141686040_35 * */
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686040_32) == 136, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141686040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686040_33) == 108, "");

struct s_141686040_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686040_34) == 8, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_141686040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686040_35) == 48, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct s_141686040_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686040_36) == 12, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141686040 sub_141686040 (687 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141686040(struct s_141686040_0 *a1, struct s_141373e20_1 *a2, uint8_t a3)
{
    struct s_141686040_33 *v1;
    uint16_t v2;
    void *v3, *v5, *v7, *v11, *v20, *v21, *v23, *v24, *v25, *v27, *v28, *v29, *v31, *v32, *v33, *v35;
    struct s_141686040_34 *v4;
    struct s_14157ac90_1 *v6, *v17, *v19;
    struct class_142010358 *v8;
    struct class_142010358 *v9;
    struct s_141686040_32 *v10;
    struct s_141686040_36 *v12, *v13;
    bool v14;
    uint32_t v15, v18, v22, v26, v30, v34;
    struct s_14137b5a0_0 *v16;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_141686040_33 *)sub_1413cda30(a1->f0x38_64, a1->f0x40_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x6a_16 >> 10;
    if ((((uint8_t)v2 & 1) != 0 ? (uint64_t)v1 : 0) == 0) {
        return;
    }
    v3 = (void *)(a1->f0x40_64 + 16);
    v4 = (struct s_141686040_34 *)VCALL(v3, 3)(v3, 29, __noarg, v2) /* likely */;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)VCALL(v4, 1)(v4) /* likely */;
    sub_14135f700(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14157ac90_1 *)a1->f0x20_64;
    if (v6 != NULL) {
        sub_14160c000(v6);
    }
    v7 = *(ptr_u *)&g_14251f348;
    v8 = (struct class_142010358 *)VCALL(v7, 10)(v7, 152, 0) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = (struct s_141686040_32 *)a1->f0x40_64;
        v11 = (void *)v10->f0x80_64;
        v9 = (struct class_142010358 *)class_142010358__ctor(v8, *(uint64_u *)(v10->f0x48_64 + 40), v11 == NULL ? 0 : (uint64_t)v11 + 16, 0);
    }
    sub_1413741b0(&shadow_3);
    sub_141388460(a1->f0x40_64, &shadow_3);
    local_48 = 0;
    sub_141373e20(&local_40, a2);
    sub_141373e20(&local_38, &shadow_3);
    sub_1413741b0(&shadow_0);
    sub_1413c1750(v9, &shadow_0, &local_48);
    v12 = (struct s_141686040_36 *)VCALL(v5, 2)(v5, (shadow_0 & 0xfffffffffffffffc) + 12, a3) /* likely */;
    if (v12 != NULL) {
        v12->f0x8_32 = v12->f0x8_32 + 1;
        v13 = (struct s_141686040_36 *)a1->f0x28_64;
        v14 = v13 == NULL;
        if (!v14) {
            v15 = v13->f0x8_32;
            v13->f0x8_32 = v15 - 1;
            if (v15 == 1 && !v14) {
                VCALL(v13, 0)(v13, 1) /* likely */;
            }
        }
        a1->f0x28_64 = (uint64_t)v12;
        v16 = (struct s_14137b5a0_0 *)a1->f0x30_64;
        if (v16 != NULL) {
            sub_14137b5a0(v16);
        }
        a1->f0x30_64 = 0;
        v17 = (struct s_14157ac90_1 *)a1->f0x20_64;
        if (v17 != NULL) {
            sub_14160bf10(v17);
        }
        v18 = v12->f0x8_32;
        v12->f0x8_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v12, 0)(v12, 1) /* likely */;
        }
    } else {
        v19 = (struct s_14157ac90_1 *)a1->f0x20_64;
        if (v19 != NULL) {
            sub_14160bf90(v19);
        }
    }
    v20 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v21 = v20 + 8;
    v22 = *(uint32_u *)v21;
    *(uint32_u *)v21 = v22 - 1;
    if (v22 == 1) {
        v23 = *(ptr_u *)&g_14251f348;
        VCALL(v23, 12)(v23, v20) /* likely */;
    }
    v24 = (void *)(local_38 & 0xfffffffffffffffc);
    v25 = v24 + 8;
    v26 = *(uint32_u *)v25;
    *(uint32_u *)v25 = v26 - 1;
    if (v26 == 1) {
        v27 = *(ptr_u *)&g_14251f348;
        VCALL(v27, 12)(v27, v24) /* likely */;
    }
    v28 = (void *)(local_40 & 0xfffffffffffffffc);
    v29 = v28 + 8;
    v30 = *(uint32_u *)v29;
    *(uint32_u *)v29 = v30 - 1;
    if (v30 == 1) {
        v31 = *(ptr_u *)&g_14251f348;
        VCALL(v31, 12)(v31, v28) /* likely */;
    }
    v32 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v33 = v32 + 8;
    v34 = *(uint32_u *)v33;
    *(uint32_u *)v33 = v34 - 1;
    if (v34 == 1) {
        v35 = *(ptr_u *)&g_14251f348;
        VCALL(v35, 12)(v35, v32) /* likely */;
    }
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    return;
}
