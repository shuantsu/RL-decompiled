/* sub_14155b020 @ 0x14155b020
 * 498 bytes, 36 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155b049 sub_141621d70
 *   0x14155b05c class_142028128::class_142028128
 *   0x14155b093 sub_141543270
 *   0x14155b10f sub_14154ab40
 *   0x14155b166 sub_141577e30
 *   0x14155b1ad sub_1416202b0
 *   0x14155b1b4 sub_141620270
 *   0x14155b1dc sub_141549ef0
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155b020(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155b020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_14154b240_1 * */
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[32];
            uint64_t f0x78_64; /* pointer */
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint64_t f0x98_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b020_0) == 160, "");

struct s_14154b240_1; /* likely: accessed elsewhere (types.h) */

struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_14155b020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b020_32) == 168, "");

struct s_14155b020_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b020_33) == 16, "");

// 0x14155b020 sub_14155b020 (498 bytes)
// likely: that there is no result (heuristic)
void sub_14155b020(struct s_14155b020_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    struct s_14154b240_1 *v1;
    struct class_142028128 *v2;
    struct s_14155b020_32 *v3, *v4;
    uint32_t v5, v7, v21;
    bool v6;
    int32_t v8, v9, v10, v11, v12;
    uint64_t v13, v14, v15, v18, v19, v20;
    struct s_14155b020_33 *v16;
    int64_t v17;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14154b240_1 *)a1->f0x28_64;
    v2 = (struct class_142028128 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14155b020_32 *)class_142028128__ctor(v2, v1);
    }
    v4 = *(ptr_u *)a2;
    if (v3 != v4) {
        if (v4 != NULL) {
            if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                v5 = v4->f0x20_32;
                if ((v5 & 0x3fffff) != 0) {
                    v4->f0x20_32 = v5 - 1;
                    sub_141543270(v4);
                }
            } else {
                *(ptr_u *)a2 = (void *)v4 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    if (a3 > -1) {
        v6 = ((uint32_t)a3 >> 31) & 1;
        v7 = a3;
    } else {
        v8 = a3 + a1->f0x40_32;
        v6 = v8 < 0;
        v7 = v8;
    }
    v9 = v6 ? 0 : v7;
    if (a4 > -1) {
        v10 = a4;
    } else {
        v10 = a4 + a1->f0x40_32;
    }
    v11 = a1->f0x40_64;
    v12 = v11 < v10 ? v11 : v10;
    if (v9 >= v12) {
        return;
    }
    v13 = v9;
    v14 = (int64_t)v9 << 5;
    v15 = (uint32_t)(v12 - v9);
    do {
        shadow_0 = v13;
        if (v13 >= a1->f0x80_64) {
            if (v13 < a1->f0x48_64) {
                v16 = (void *)a1 + 88;
            } else if (v13 > a1->f0x50_64) {
                v16 = (void *)a1 + 88;
            } else {
                v17 = sub_14154ab40((void *)a1 + 152, &shadow_0);
                if (v17 < 0) {
                    v18 = 0;
                } else {
                    v18 = a1->f0x98_64 + 32 + v17 * 56;
                }
                v16 = (struct s_14155b020_33 *)(v18 == 0 ? 0 : v18 + 8);
                if (v16 == NULL) {
                    v16 = (void *)a1 + 88;
                }
            }
        } else {
            v16 = (struct s_14155b020_33 *)(a1->f0x78_64 + v14);
        }
        v19 = v3->f0x40_64;
        if (v19 != v3->f0x80_64) {
            local_30 = (uint64_t)v16;
            v3->f0x50_64 = v19;
            local_38 = (uint64_t)&v3->f0x50_64;
            sub_141549ef0((void *)v3 + 152, v3->f0xa0_64, &local_38);
        } else {
            sub_141577e30((void *)v3 + 120, v3->f0x90_64, v3->f0x80_64 + 1);
            v20 = v3->f0x78_64 - 32 + (v3->f0x80_64 << 5);
            if (v20 == 0) goto continue_b32;
            *(uint32_u *)v20 = v16->f0x0_32;
            *(uint64_u *)(v20 + 8) = v16->f0x8_64;
            *(uint128_u *)(v20 + 16) = *(uint128_u *)((void *)v16 + 16);
            v21 = v16->f0x0_32;
            if ((uint8_t)(v21 & 0x1f) < 10) goto continue_b32;
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141620270(v16);
            } else {
                sub_1416202b0(v16);
            }
        }
    continue_b32:
        v3->f0x40_64 = v3->f0x40_64 + 1;
        v13 = v13 + 1;
        v14 = v14 + 32;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}
