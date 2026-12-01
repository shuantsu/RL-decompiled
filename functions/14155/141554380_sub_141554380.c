/* sub_141554380 @ 0x141554380
 * 568 bytes, 32 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415543c2 (indirect)
 *   0x1415543cf sub_141621d70
 *   0x1415543e2 class_142027670::class_142027670 (2)
 *   0x141554414 sub_14164b510
 *   0x141554442 sub_1413c4ca0
 *   0x14155445f sub_141616f10
 *   0x141554499 sub_1416202b0
 *   0x1415544a0 sub_141620270
 *   0x1415544c6 sub_141613d70
 *   0x1415544ed sub_141650600
 *   0x1415544f4 sub_141650390
 *   0x14155451b sub_141650600
 *   0x141554522 sub_141650390
 *   0x14155453a sub_1413c5580
 *   0x14155454d (indirect)
 *   0x14155456d sub_141650600
 *   0x141554574 sub_141650390
 *   0x141554597 sub_141543270
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028510 g_142028510 arg
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_141554380(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141554380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141554380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_0) == 48, "");

struct s_141554380_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_3) == 16, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141554380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141554380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_32) == 136, "");

struct s_141554380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141554380_35 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[360];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_33) == 440, "");

struct s_141554380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_34) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141554380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141554380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_36) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141554380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_37) == 28, "");

struct s_141554380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554380_38) == 36, "");

// 0x141554380 sub_141554380 (568 bytes)
// likely: that there is no result (heuristic)
void sub_141554380(struct s_141554380_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141554380_3 *a4)
{
    struct s_141554380_32 *v1;
    void *v2;
    struct s_1416134c0_1 *v3;
    struct class_142029dc8 *v4;
    uint32_t v5, v8, v10, v11, v13, v14, v16;
    uint128_t v6;
    uint64_t v7;
    struct s_141554380_36 *v9;
    struct s_141554380_37 *v12;
    struct s_141554380_38 *v15;
    uint32_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint32_t local_78;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141554380_32 *)a1->f0x28_64;
    shadow_2 = 0;
    v2 = *(ptr_u *)(v1->f0x80_64 + 64);
    v3 = *(ptr_u *)(VCALL(v2, 12)(v2) /* likely */ + 200);
    v4 = (struct class_142029dc8 *)sub_141621d70(v3);
    if (v4 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v4, v3);
        v4->vt = (void *)&g_142029dc8;
        v4->f0x40_64 = 0;
        v4->f0x48_64 = 0;
        v4->f0x50_64 = 0;
        v4->f0x58_64 = 0;
        v4->f0x60_64 = 0;
        v4->f0x68_64 = 0;
    }
    sub_14164b510(a2, v4);
    if (a3 != 0) {
        v5 = a4->f0x0_32;
        v6 = *(uint128_u *)((void *)a4 + 16);
        local_90 = a4->f0x8_64;
        local_98 = v5;
        local_88 = v6;
        if ((uint8_t)(v5 & 0x1f) >= 10) {
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141620270(a4);
            } else {
                sub_1416202b0(a4);
            }
        }
        v7 = (uint64_t)&local_98;
        v8 = 4;
    } else {
        v9 = (struct s_141554380_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), &g_142028510, a3 + 1, 0);
        shadow_0 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v7 = sub_141616f10(&local_78, &shadow_0);
        v8 = a3 + 3;
    }
    sub_141613d70(local_58, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), v7);
    if (((uint8_t)v8 & 4) != 0) {
        v10 = local_98;
        v8 = v8 & 0xfffffffb;
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
            } else {
                sub_141650600(&local_98);
            }
        }
    }
    if (((uint8_t)v8 & 2) != 0) {
        v11 = local_78;
        v8 = v8 & 0xfffffffd;
        if ((uint8_t)(v11 & 0x1f) >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                sub_141650390(&local_78);
            } else {
                sub_141650600(&local_78);
            }
        }
    }
    if (((uint8_t)v8 & 1) != 0) {
        v12 = (struct s_141554380_37 *)shadow_0;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
    }
    VCALL(a1, 37)(a1, v4, local_58) /* likely */;
    v14 = local_48;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    v15 = (struct s_141554380_38 *)local_50;
    if (v15 != NULL && ((uint8_t)(uint64_t)v15 & 1) == 0) {
        v16 = v15->f0x20_32;
        if ((v16 & 0x3fffff) != 0) {
            v15->f0x20_32 = v16 - 1;
            sub_141543270(v15);
        }
    }
    return;
}
