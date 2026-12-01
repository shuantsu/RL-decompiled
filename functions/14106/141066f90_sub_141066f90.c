/* sub_141066f90 @ 0x141066f90
 * 800 bytes, 27 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067086 sub_140fb96e0
 *   0x1410670e6 sub_140ff0530
 *   0x141067169 sub_140fe3690
 *   0x14106718f sub_140ff0850
 *   0x1410671b5 (indirect)
 *   0x1410671c6 sub_14104e910
 *   0x1410671da sub_14104e960
 *   0x1410671e2 sub_14104e960
 *   0x14106720f memmove (import)
 *   0x141067239 sub_14102c020
 *   0x141067252 sub_140fe3900
 *   0x14106725c sub_14104dcc0
 *   0x14106726b sub_14104e960
 *   0x141067279 sub_140fb0d00
 *   0x141067287 sub_140f9a400
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c28 g_142517c28 read 8
 * class: class_141f20220 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141066f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141066f90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[544];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[16];
    uint64_t f0x2e8_64;
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066f90_1) == 753, "");

struct class_141f20220; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_32 */

struct s_141066f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066f90_32) == 36, "");

struct s_140fe3690_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3690_1; /* likely: accessed elsewhere (types.h) */

struct s_141066f90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e910_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066f90_33) == 12, "");

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3900_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3900_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x141066f90 sub_141066f90 (800 bytes)
// likely: the result (heuristic)
int32_t sub_141066f90(struct class_141f20220 *this, struct s_141066f90_1 *a2)
{
    void *v1, *v15;
    uint128_t v2, v3, v5, v9, v11;
    uint32_t v4, v6, v19, v23;
    uint64_t v7, v8, v10, v17, v22;
    struct s_141066f90_32 *v12;
    uint8_t v13;
    struct s_140fe3690_0 *v14;
    struct s_140fe3690_1 *v16;
    struct s_141066f90_33 *v18;
    struct s_14104e910_0 *v20;
    struct s_14104e960_0 *v21;
    struct s_140fe3900_1 *v24;
    struct s_14104e960_0 *v25;
    struct s_140f9a400_0 *v26;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint32_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint128_t local_2e0;
    uint128_t local_2d0;
    uint128_t local_2c0;
    uint128_t local_2b0;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint64_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint8_t local_268[168];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint64_t local_30;
    uint8_t local_28;

    local_318 = a2->f0x0_32;
    local_310 = a2->f0x8_64;
    local_308 = a2->f0x10_64;
    local_300 = a2->f0x18_64;
    local_2e4 = a2->f0x34_32;
    local_2f0 = a2->f0x28_64;
    local_2e8 = a2->f0x30_32;
    v1 = (void *)a2->f0x20_64;
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    v2 = *(uint128_u *)((void *)a2 + 56);
    local_2f8 = (uint64_t)v1;
    v3 = *(uint128_u *)((void *)a2 + 72);
    local_298 = a2->f0x80_32;
    local_294 = a2->f0x84_32;
    local_290 = a2->f0x88_64;
    v4 = a2->f0x90_32;
    local_2e0 = v2;
    local_288 = v4;
    v5 = *(uint128_u *)((void *)a2 + 88);
    local_284 = a2->f0x94_32;
    v6 = a2->f0xa0_32;
    local_2c0 = v5;
    local_278 = v6;
    v7 = a2->f0x78_64;
    v8 = a2->f0xa8_64;
    local_2d0 = v3;
    local_270 = v8;
    v9 = *(uint128_u *)((void *)a2 + 104);
    local_2a0 = v7;
    v10 = a2->f0x98_64;
    local_2b0 = v9;
    local_280 = v10;
    sub_140fb96e0(local_268);
    v11 = *(uint128_u *)((void *)a2 + 728);
    local_48 = a2->f0x2d0_64;
    local_1c0 = 0;
    local_40 = v11;
    local_1b8 = 0;
    local_1b0 = 0;
    local_1a8 = 0;
    local_1a0 = 0;
    local_58 = 0;
    local_50 = 0;
    sub_140ff0530(local_268, (void *)a2 + 176);
    v12 = (struct s_141066f90_32 *)local_290;
    v13 = a2->f0x2f0_8;
    local_30 = a2->f0x2e8_64;
    local_28 = (v13 & 0xf) | (local_28 & 0xf0);
    v14 = *(ptr_u *)&g_142517c28;
    local_358 = v12->f0x0_64;
    local_350 = v12->f0x8_64;
    v15 = (void *)v12->f0x10_64;
    local_348 = (uint64_t)v15;
    local_340 = 0;
    local_338 = v12->f0x20_32;
    local_330 = 0;
    local_328 = 0;
    local_320 = 0;
    if (v14 != NULL && v15 != NULL) {
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            v17 = sub_140fe3690(v14, v16);
            v12 = (struct s_141066f90_32 *)local_290;
            if ((uint32_t)v17 == 1) {
                local_320 = *(uint64_u *)local_348;
            }
        }
    }
    v18 = (struct s_141066f90_33 *)sub_140ff0850((void *)this + 248, v12->f0x18_64);
    if (v18 != NULL) {
        v19 = v18->f0x8_32;
        if (v19 > 1) {
            v18->f0x8_32 = v19 - 1;
        } else {
            if ((uint8_t)this->vt->vf82_Reserve(this) /* likely */ == 0) {
                v20 = (struct s_14104e910_0 *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_14104e910(v20);
                }
                v21 = (struct s_14104e960_0 *)local_340;
                local_340 = (uint64_t)v20;
                if (v21 != NULL) {
                    sub_14104e960(v21);
                }
            }
            sub_14104e960(v18->f0x0_64);
            v22 = ((uint64_t)(this->f0x100_32 - 1) << 4) + this->f0xf8_64;
            if ((uint64_t)v18 < v22) {
                memmove(v18, (void *)v18 + 16, (uint32_t)(v22 - (uint64_t)v18) & 0xfffffff0) /* likely */;
            }
            this->f0x100_32 = this->f0x100_32 - 1;
        }
    }
    if (local_340 == 0) {
        v23 = 2;
    } else {
        local_290 = (uint64_t)&local_358;
        v23 = (uint32_t)sub_14102c020(this, &local_318);
    }
    v24 = (struct s_140fe3900_1 *)local_320;
    if (v24 != NULL) {
        sub_140fe3900(*(uint64_u *)&g_142517c28, v24);
    }
    sub_14104dcc0(&local_330);
    v25 = (struct s_14104e960_0 *)local_340;
    if (v25 != NULL) {
        sub_14104e960(v25);
        local_340 = 0;
    }
    sub_140fb0d00(local_268);
    v26 = (struct s_140f9a400_0 *)local_2f8;
    if (v26 != NULL) {
        sub_140f9a400(v26);
    }
    return v23;
}
