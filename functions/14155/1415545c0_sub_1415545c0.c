/* sub_1415545c0 @ 0x1415545c0
 * 818 bytes, 48 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141554633 sub_141621d70
 *   0x141554646 class_142027670::class_142027670 (2)
 *   0x141554679 sub_14157ac90
 *   0x141554695 sub_1413c5580
 *   0x1415546a8 sub_14157ac90
 *   0x1415546b6 sub_1413c5580
 *   0x1415546c0 sub_141621d70
 *   0x1415546d3 class_142027670::class_142027670 (2)
 *   0x14155470a sub_14164b510
 *   0x14155474c sub_1413c4ca0
 *   0x141554769 sub_141616f10
 *   0x1415547a6 sub_1416202b0
 *   0x1415547ad sub_141620270
 *   0x1415547d3 sub_141613d70
 *   0x141554803 sub_141650600
 *   0x14155480a sub_141650390
 *   0x141554832 sub_141650600
 *   0x141554839 sub_141650390
 *   0x141554852 sub_1413c5580
 *   0x141554873 (indirect)
 *   0x1415548bb sub_141650600
 *   0x1415548c2 sub_141650390
 *   0x1415548e5 sub_141543270
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028510 g_142028510 arg
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_1415545c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415545c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415545c0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_1415545c0_33 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_0) == 104, "");

struct s_1415545c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_3) == 16, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415545c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415545c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_32) == 136, "");

struct s_1415545c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_33) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_1415545c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415545c0_35 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_34) == 440, "");

struct s_1415545c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415545c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_36) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1415545c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_37) == 28, "");

struct s_1415545c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415545c0_38) == 36, "");

// 0x1415545c0 sub_1415545c0 (818 bytes)
// likely: that there is no result (heuristic)
void sub_1415545c0(struct s_1415545c0_0 *a1, uint64_t a2, uint32_t a3, struct s_1415545c0_3 *a4)
{
    struct s_14157ac90_1 *v1;
    struct s_1415545c0_32 *v2;
    struct s_1415545c0_33 *v3, *v6;
    struct s_14157ac90_1 *v4;
    struct class_142029dc8 *v5;
    uint32_t v7, v8, v9, v12, v14, v15, v17, v21, v23;
    uint128_t v10;
    uint64_t v11, v18, v19;
    struct s_1415545c0_36 *v13;
    struct s_1415545c0_37 *v16;
    void *v20;
    struct s_1415545c0_38 *v22;
    uint32_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint32_t local_88;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_14157ac90_1 *)a1->f0x50_64;
    v2 = (struct s_1415545c0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        if (a1->f0x40_64 != 0) {
            v3 = (struct s_1415545c0_33 *)a1->f0x48_64;
            if (v3 != NULL) {
                v3->f0x18_32 = v3->f0x18_32 + 1;
                v4 = (struct s_14157ac90_1 *)a1->f0x40_64;
                v5 = (struct class_142029dc8 *)sub_141621d70(v2);
                if (v5 != NULL) {
                    class_142027670__ctor_2((struct class_142027670 *)v5, v2);
                    v5->vt = (void *)&g_142029dc8;
                    v5->f0x40_64 = 0;
                    v5->f0x48_64 = 0;
                    v5->f0x50_64 = 0;
                    v5->f0x58_64 = 0;
                    v5->f0x60_64 = 0;
                    v5->f0x68_64 = 0;
                }
                sub_14157ac90((void *)v5 + 64, v4);
                v6 = (struct s_1415545c0_33 *)v5->f0x48_64;
                if (v6 != NULL) {
                    v7 = v6->f0x18_32;
                    v6->f0x18_32 = v7 - 1;
                    if (v7 == 1) {
                        sub_1413c5580(v6);
                    }
                }
                v5->f0x48_64 = (uint64_t)v3;
                v3->f0x18_32 = v3->f0x18_32 + 1;
                sub_14157ac90((void *)v5 + 80, v1);
                v8 = v3->f0x18_32;
                v3->f0x18_32 = v8 - 1;
                if (v8 != 1) goto L_b14;
                sub_1413c5580(v3);
                goto L_b14;
            }
        }
    }
    v5 = (struct class_142029dc8 *)sub_141621d70(v2);
    if (v5 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v5, v2);
        v5->vt = (void *)&g_142029dc8;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_64 = 0;
        v5->f0x68_64 = 0;
    }
L_b14:
    sub_14164b510(shadow_1, v5);
    if (shadow_2 != 0) {
        v9 = a4->f0x0_32;
        v10 = *(uint128_u *)((void *)a4 + 16);
        local_a0 = a4->f0x8_64;
        local_a8 = v9;
        local_98 = v10;
        if ((uint8_t)(v9 & 0x1f) >= 10) {
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141620270(a4);
            } else {
                sub_1416202b0(a4);
            }
        }
        v11 = (uint64_t)&local_a8;
        v12 = 4;
    } else {
        v13 = (struct s_1415545c0_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), &g_142028510, 1, 0);
        *(ptr_u *)shadow_0 = v13;
        v13->f0x18_32 = v13->f0x18_32 + 1;
        v11 = sub_141616f10(&local_88, shadow_0);
        v12 = 3;
    }
    sub_141613d70(local_68, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), v11);
    if (((uint8_t)v12 & 4) != 0) {
        v14 = local_a8;
        v12 = v12 & 0xfffffffb;
        if ((uint8_t)(v14 & 0x1f) >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                sub_141650390(&local_a8);
            } else {
                sub_141650600(&local_a8);
            }
        }
    }
    if (((uint8_t)v12 & 2) != 0) {
        v15 = local_88;
        v12 = v12 & 0xfffffffd;
        if ((uint8_t)(v15 & 0x1f) >= 10) {
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(&local_88);
            } else {
                sub_141650600(&local_88);
            }
        }
    }
    if (((uint8_t)v12 & 1) != 0) {
        v16 = *(ptr_u *)shadow_0;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v16);
        }
    }
    v18 = a1->f0x60_64;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = *(ptr_u *)(a1->f0x58_64 + (v19 << 3));
            VCALL(v20, 37)(v20, v5, local_68) /* likely */;
            v19 = v19 + 1;
        } while (v19 < v18);
    }
    v21 = local_58;
    if ((uint8_t)(v21 & 0x1f) >= 10) {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v22 = (struct s_1415545c0_38 *)local_60;
    if (v22 != NULL && ((uint8_t)(uint64_t)v22 & 1) == 0) {
        v23 = v22->f0x20_32;
        if ((v23 & 0x3fffff) != 0) {
            v22->f0x20_32 = v23 - 1;
            sub_141543270(v22);
        }
    }
    return;
}
