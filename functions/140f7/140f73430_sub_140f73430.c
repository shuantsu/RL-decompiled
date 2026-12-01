/* sub_140f73430 @ 0x140f73430
 * 1671 bytes, 29 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f73456 sub_14047d910
 *   0x140f735b0 sub_140f26b90
 *   0x140f735c2 sub_140f6b270
 *   0x140f735fa sub_140da5a80
 *   0x140f73617 sub_140da5180
 *   0x140f7365a sub_140da1120
 *   0x140f73667 sub_140f00950
 *   0x140f73699 sub_140e3e070
 *   0x140f737e4 sub_1403886e0
 *   0x140f7380c sub_1408de020
 *   0x140f73959 (indirect)
 *   0x140f73979 (indirect)
 *   0x140f739a9 sub_1405d5570
 *   0x140f739e5 sub_1405f7530
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1425164f8 g_1425164f8 read 8
 *   0x142516e38 g_142516e38 read 8
 * interface:
 *   signature: void sub_140f73430(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eba1b0; /* likely: a class, its layout is in types.h; fields used here: f0x390_64, f0x3b0_32, f0x3b4_64, f0x3bc_64, f0x408_64, f0x470_64, f0x480_64, f0x498_64 */

struct s_140f73430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64; /* struct s_140da1120_0 * */
    uint8_t _pad_0x6f0[272];
    uint64_t f0x800_64; /* struct s_140f73430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_32) == 2056, "");

struct s_140f73430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_33) == 172, "");

struct s_140f73430_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[352];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[20];
            uint64_t f0x178_64;
            uint32_t f0x180_32;
            union { uint32_t f0x184_32; float f0x184_f32; };
            union { uint32_t f0x188_32; float f0x188_f32; };
            union { uint32_t f0x18c_32; float f0x18c_f32; };
            union { uint32_t f0x190_32; float f0x190_f32; };
            union { uint32_t f0x194_32; float f0x194_f32; };
            union { uint32_t f0x198_32; float f0x198_f32; };
            union { uint32_t f0x19c_32; float f0x19c_f32; };
            union { uint32_t f0x1a0_32; float f0x1a0_f32; };
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[388];
            uint64_t f0x184_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_34) == 424, "");

struct s_140f73430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_35) == 104, "");

struct s_140da1120_0; /* likely: accessed elsewhere (types.h) */

struct s_140da1120_1; /* likely: accessed elsewhere (types.h) */

struct s_140f73430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[660];
    uint8_t f0x294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_36) == 661, "");

struct s_140f73430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[32];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_37) == 608, "");

struct s_140f73430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_38) == 168, "");

struct s_140f73430_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[1160];
    uint64_t f0x7b8_64; /* struct s_140f73430_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_39) == 1984, "");

struct s_140f73430_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73430_40) == 356, "");

// 0x140f73430 sub_140f73430 (1671 bytes)
// likely: that there is no result (heuristic)
void sub_140f73430(struct class_141eba1b0 *a1)
{
    struct s_140f73430_32 *v1, *v17;
    struct s_140f73430_33 *v2;
    float v3, v4, v5, v6, v22, v25, v26, v27, v28, v29, v31, v34, v42, v44, v46, v47, v48, v49, v50, v51,
        v54;
    uint64_t v7, v8, v10, v33, v35, v36, v43;
    struct s_140f73430_34 *v9;
    void *v11, *v20;
    uint32_t v12, v13, v14, v38, v55, v56;
    uint128_t v15, v30, v32, v40, v41, v45;
    struct s_140f73430_35 *v16;
    struct s_140da1120_1 *v18;
    struct s_140da1120_0 *v19;
    struct s_140f73430_36 *v21;
    struct s_140f73430_37 *v23;
    struct s_140f73430_38 *v24;
    struct s_140f73430_39 *v37, *v52;
    int32_t v39, v57;
    struct s_140f73430_40 *v53;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint8_t local_178[8];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140f73430_32 *)a1->f0x408_64;
    sub_14047d910(v1, &local_128);
    v2 = (struct s_140f73430_33 *)v1->f0x800_64;
    shadow_0 = 0;
    if ((int32_t)v2->f0xa8_32 < 1) {
        return;
    }
    v3 = as_f32(local_120);
    v4 = as_f32(local_124);
    v5 = as_f32(local_128);
    v6 = as_f32(local_f0);
    shadow_1 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + *(uint64_u *)(v1->f0x800_64 + 160));
        v10 = v8 + a1->f0x480_64;
        v11 = (void *)(v10 + 20);
        v12 = *(uint32_u *)v11;
        v13 = v9->f0x160_32 ^ v12;
        if (((uint8_t)v13 & 1) != 0) {
            v14 = (v13 & 1) ^ v12;
            *(uint32_u *)v11 = v14;
            if (((uint8_t)v14 & 1) != 0) {
                v15 = (uint128_t)as_u32(*(float_u *)(v10 + 12) * v9->f0x188_f32 + *(float_u *)(v10 + 8) * v9->f0x184_f32 + *(float_u *)(v10 + 16) * v9->f0x18c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (as_f32((uint32_t)v15) > a1->f0x3b0_f32) {
                    sub_140f26b90(a1, v15);
                    if (a1->f0x470_64 == 0) {
                        sub_140f6b270(a1);
                    }
                    if (a1->f0x390_64 != 0) {
                        v16 = (struct s_140f73430_35 *)a1->f0x470_64;
                        if (v16 != NULL) {
                            sub_140da5a80(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x3b4_64, v16->f0x60_64);
                            sub_140da5180(*(uint64_u *)(a1->f0x408_64 + 1768), a1->f0x3bc_64, v15);
                            v17 = (struct s_140f73430_32 *)a1->f0x408_64;
                            v18 = (struct s_140da1120_1 *)a1->f0x390_64;
                            local_198 = 0;
                            local_190 = 0;
                            v19 = (struct s_140da1120_0 *)v17->f0x6e8_64;
                            local_188 = 0;
                            local_180 = 0;
                            sub_140da1120(v19, v18, &local_188, &local_198);
                        }
                    }
                }
            }
        }
        sub_140f00950(v9, local_1b8);
        v20 = (void *)(v10 + 24);
        v21 = *(ptr_u *)v20;
        v22 = as_f32(local_1b0);
        v23 = *(ptr_u *)v10;
        *(uint64_u *)(v10 + 8) = *(uint64_u *)local_1b8;
        *(float_u *)(v10 + 16) = v22;
        if (v21 == NULL) {
            v24 = NULL;
        } else if ((v21->f0x294_8 & 0x10) != 0) {
            v24 = *(ptr_u *)v20;
        } else if ((uint32_t)sub_140e3e070(v21) == 0) {
            v24 = NULL;
        } else {
            v24 = *(ptr_u *)v20;
        }
        if (v23 == NULL && v24 == NULL) goto continue_b26;
        v25 = *(float_u *)local_1b8;
        v26 = *(float_u *)&local_1b8[4];
        v27 = v22 * v9->f0x198_f32;
        v28 = v26 * v9->f0x194_f32;
        v29 = v25 * v9->f0x190_f32;
        v30 = (uint128_t)as_u32(v26 * v9->f0x1a0_f32 + v25 * v9->f0x19c_f32 + v22 * v9->f0x1a4_f32);
        *(uint128_u *)local_168 = *(uint128_u *)&g_1422b4bf0;
        v31 = v9->f0x18c_f32;
        v32 = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)local_158 = *(uint128_u *)&g_1422b4c00;
        local_138 = *(uint128_u *)&g_1422b4c20;
        v33 = v9->f0x184_64;
        *(uint128_u *)local_148 = v32;
        *(uint64_u *)local_e8 = v33;
        v34 = *(float_u *)local_e8;
        *(float_u *)local_168 = v5;
        *(float_u *)&local_168[4] = v4;
        *(float_u *)&local_168[8] = v3;
        *(float_u *)local_158 = v3 * as_f32((uint32_t)(v33 >> 32)) - v4 * v31;
        *(float_u *)local_148 = v34;
        *(uint32_u *)&local_148[4] = (uint32_t)(v33 >> 32);
        *(float_u *)&local_148[8] = v31;
        *(float_u *)&local_158[4] = v5 * v31 - v3 * v34;
        *(float_u *)&local_158[8] = v4 * v34 - v5 * as_f32((uint32_t)(v33 >> 32));
        sub_1403886e0(local_168, &local_1a8);
        v35 = v9->f0x178_64;
        v36 = *(uint64_u *)(v10 + 32);
        v37 = (struct s_140f73430_39 *)a1->f0x498_64;
        v38 = v9->f0x180_32;
        *(uint64_u *)local_178 = v35;
        v39 = (uint32_t)sub_1408de020(v37, v36);
        if (v39 == -1) {
            v40 = *(uint32_u *)local_178;
            v41 = *(uint32_u *)&local_178[4];
            v42 = as_f32(v38);
            v43 = v35;
            v44 = as_f32(v38);
        } else {
            v45 = *(uint128_u *)(((int64_t)v39 << 5) + *(uint64_u *)(a1->f0x498_64 + 808) + 16);
            v46 = as_f32((uint32_t)v45) + *(float_u *)(v10 + 40);
            v47 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5)) + *(float_u *)(v10 + 44);
            v48 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 2, 2, 6, 6)) + *(float_u *)(v10 + 48);
            v49 = as_f32(local_118) * v47 + v46 * v5 + as_f32(local_108) * v48 + as_f32(local_f8);
            v50 = as_f32(local_110) * v47 + v46 * v3 + as_f32(local_100) * v48 + v6;
            v51 = as_f32(local_114) * v47 + v46 * v4 + as_f32(local_104) * v48 + as_f32(local_f4);
            v40 = (uint128_t)as_u32(v49);
            v41 = (uint128_t)as_u32(v51);
            v42 = v50;
            v43 = ((uint64_t)as_u32(v51) << 32) | as_u32(v49);
            v44 = v50;
        }
        v52 = (struct s_140f73430_39 *)a1->f0x498_64;
        if (v52 != NULL) {
            v53 = (struct s_140f73430_40 *)v52->f0x7b8_64;
            if (v53 != NULL) {
                v54 = v53->f0x160_f32;
                v43 = v_shuffle32x4(insert128(v40, as_u32(as_f32((uint32_t)v40) - v5 * v54), 0, 32), insert128(v41, as_u32(as_f32((uint32_t)v41) - v4 * v54), 0, 32), 0, 4, 1, 5);
                v44 = v42 - v3 * v54;
            }
        }
        if (v23 != NULL) {
            VCALL(&v23->f0x258_64, 3)((void *)v23 + 600, *(uint64_u *)&g_1425164f8, v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) /* likely */;
            VCALL(&v23->f0x258_64, 3)((void *)v23 + 600, *(uint64_u *)&g_142516e38, (uint128_t)as_u32(v28 + v29 + v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) /* likely */;
            v55 = local_1a0;
            v23->f0x22c_64 = local_1a8;
            v23->f0x220_64 = v43;
            v23->f0x234_32 = v55;
            v23->f0x228_32 = as_u32(v44);
            sub_1405d5570(v23);
        }
        if (v24 != NULL) {
            v56 = local_1a0;
            v24->f0x9c_64 = local_1a8;
            v24->f0x90_64 = v43;
            v24->f0xa4_32 = v56;
            v24->f0x98_32 = as_u32(v44);
            sub_1405f7530(v24, 1);
        }
    continue_b26:
        v57 = shadow_0 + 1;
        v1 = (struct s_140f73430_32 *)a1->f0x408_64;
        v7 = shadow_1 + 8;
        shadow_0 = v57;
        shadow_1 = v7;
        v8 = v8 + 56;
    } while (v57 < *(int32_u *)(v1->f0x800_64 + 168));
    return;
}
