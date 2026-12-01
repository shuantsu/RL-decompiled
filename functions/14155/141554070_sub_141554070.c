/* sub_141554070 @ 0x141554070
 * 782 bytes, 46 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415540cc sub_1413c4ca0
 *   0x1415540e9 sub_141616f10
 *   0x141554125 sub_1416202b0
 *   0x14155412c sub_141620270
 *   0x141554152 sub_141613d70
 *   0x141554179 sub_141650600
 *   0x141554180 sub_141650390
 *   0x1415541a7 sub_141650600
 *   0x1415541ae sub_141650390
 *   0x1415541c6 sub_1413c5580
 *   0x14155420d sub_141621d70
 *   0x141554220 class_142027670::class_142027670 (2)
 *   0x141554253 sub_14157ac90
 *   0x14155426f sub_1413c5580
 *   0x141554282 sub_14157ac90
 *   0x141554290 sub_1413c5580
 *   0x14155429a sub_141621d70
 *   0x1415542ad class_142027670::class_142027670 (2)
 *   0x1415542df sub_14164b510
 *   0x1415542f2 (indirect)
 *   0x141554347 sub_141650600
 *   0x14155434e sub_141650390
 *   0x141554371 sub_141543270
 * structure: 23 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028510 g_142028510 arg
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_141554070(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141554070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141554070_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_141554070_37 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_0) == 88, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141554070_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_3) == 16, "");

struct s_141554070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141554070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_32) == 136, "");

struct s_141554070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141554070_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_33) == 440, "");

struct s_141554070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141554070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_35) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141554070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_36) == 28, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141554070_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_37) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141554070_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554070_38) == 36, "");

// 0x141554070 sub_141554070 (782 bytes)
// likely: that there is no result (heuristic)
void sub_141554070(struct s_141554070_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141554070_3 *a4)
{
    uint32_t v1, v4, v6, v7, v9, v16, v17, v18, v20;
    uint128_t v2;
    uint64_t v3;
    struct s_141554070_35 *v5;
    struct s_141554070_36 *v8;
    struct s_14157ac90_1 *v10;
    struct s_141554070_32 *v11;
    struct s_141554070_37 *v12, *v15;
    struct s_14157ac90_1 *v13;
    struct class_142029dc8 *v14;
    struct s_141554070_38 *v19;
    uint32_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint32_t local_88;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    if (a3 != 0) {
        v1 = a4->f0x0_32;
        v2 = *(uint128_u *)((void *)a4 + 16);
        local_a0 = a4->f0x8_64;
        local_a8 = v1;
        local_98 = v2;
        if ((uint8_t)(v1 & 0x1f) >= 10) {
            if (((uint8_t)(v1 >> 9) & 1) == 0) {
                sub_141620270(a4);
            } else {
                sub_1416202b0(a4);
            }
        }
        v3 = (uint64_t)&local_a8;
        v4 = 4;
    } else {
        v5 = (struct s_141554070_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), &g_142028510, 1, 0);
        shadow_0 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v3 = sub_141616f10(&local_88, &shadow_0);
        v4 = 3;
    }
    sub_141613d70(local_68, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), v3);
    if (((uint8_t)v4 & 4) != 0) {
        v6 = local_a8;
        v4 = v4 & 0xfffffffb;
        if ((uint8_t)(v6 & 0x1f) >= 10) {
            if (((uint8_t)(v6 >> 9) & 1) == 0) {
                sub_141650390(&local_a8);
            } else {
                sub_141650600(&local_a8);
            }
        }
    }
    if (((uint8_t)v4 & 2) != 0) {
        v7 = local_88;
        v4 = v4 & 0xfffffffd;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(&local_88);
            } else {
                sub_141650600(&local_88);
            }
        }
    }
    if (((uint8_t)v4 & 1) != 0) {
        v8 = (struct s_141554070_36 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    v10 = (struct s_14157ac90_1 *)a1->f0x50_64;
    v11 = (struct s_141554070_32 *)a1->f0x28_64;
    if (v10 != NULL) {
        if (a1->f0x40_64 != 0) {
            v12 = (struct s_141554070_37 *)a1->f0x48_64;
            if (v12 != NULL) {
                v12->f0x18_32 = v12->f0x18_32 + 1;
                v13 = (struct s_14157ac90_1 *)a1->f0x40_64;
                v14 = (struct class_142029dc8 *)sub_141621d70(v11);
                if (v14 != NULL) {
                    class_142027670__ctor_2((struct class_142027670 *)v14, v11);
                    v14->vt = (void *)&g_142029dc8;
                    v14->f0x40_64 = 0;
                    v14->f0x48_64 = 0;
                    v14->f0x50_64 = 0;
                    v14->f0x58_64 = 0;
                    v14->f0x60_64 = 0;
                    v14->f0x68_64 = 0;
                }
                sub_14157ac90((void *)v14 + 64, v13);
                v15 = (struct s_141554070_37 *)v14->f0x48_64;
                if (v15 != NULL) {
                    v16 = v15->f0x18_32;
                    v15->f0x18_32 = v16 - 1;
                    if (v16 == 1) {
                        sub_1413c5580(v15);
                    }
                }
                v14->f0x48_64 = (uint64_t)v12;
                v12->f0x18_32 = v12->f0x18_32 + 1;
                sub_14157ac90((void *)v14 + 80, v10);
                v17 = v12->f0x18_32;
                v12->f0x18_32 = v17 - 1;
                if (v17 != 1) goto L_b34;
                sub_1413c5580(v12);
                goto L_b34;
            }
        }
    }
    v14 = (struct class_142029dc8 *)sub_141621d70(v11);
    if (v14 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v14, v11);
        v14->vt = (void *)&g_142029dc8;
        v14->f0x40_64 = 0;
        v14->f0x48_64 = 0;
        v14->f0x50_64 = 0;
        v14->f0x58_64 = 0;
        v14->f0x60_64 = 0;
        v14->f0x68_64 = 0;
    }
L_b34:
    sub_14164b510(a2, v14);
    VCALL(a1, 7)(a1, v14, local_68) /* likely */;
    v18 = local_58;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v19 = (struct s_141554070_38 *)local_60;
    if (v19 != NULL && ((uint8_t)(uint64_t)v19 & 1) == 0) {
        v20 = v19->f0x20_32;
        if ((v20 & 0x3fffff) != 0) {
            v19->f0x20_32 = v20 - 1;
            sub_141543270(v19);
        }
    }
    return;
}
