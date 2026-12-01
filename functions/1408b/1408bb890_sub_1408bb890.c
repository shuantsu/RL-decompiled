/* sub_1408bb890 @ 0x1408bb890
 * 1118 bytes, 69 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bb8f0 sub_1402d86e0
 *   0x1408bb933 sub_1417096b8
 *   0x1408bb944 sub_1402d86e0
 *   0x1408bb9c0 sub_14030ce40
 *   0x1408bb9eb sub_140324c10
 *   0x1408bba0f sub_1402dae00
 *   0x1408bba8b sub_140324c10
 *   0x1408bba9a sub_1408cba50
 *   0x1408bbaad sub_1402d86e0
 *   0x1408bbaea sub_1417096b8
 *   0x1408bbafb sub_1402d86e0
 *   0x1408bbb77 sub_14030ce40
 *   0x1408bbba2 sub_140324c10
 *   0x1408bbbc6 sub_1402dae00
 *   0x1408bbcc8 sub_140324c10
 * structure: 34 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1408bb890(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bb890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[24];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb890_0) == 336, "");

struct s_1408bb890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb890_32) == 28, "");

struct s_1408bb890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb890_33) == 76, "");

struct s_1408bb890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb890_34) == 28, "");

struct s_1408bb890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb890_35) == 76, "");

struct s_1408bb890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb890_36) == 180, "");

// 0x1408bb890 sub_1408bb890 (1118 bytes)
// likely: that there is no result (heuristic)
void sub_1408bb890(struct s_1408bb890_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v5, v7, v24, v26;
    int32_t v3, v6, v8, v10, v11, v12, v14, v15, v17, v20, v22, v25, v27, v29, v30, v31, v33, v34;
    struct s_1408bb890_35 *v4;
    uint64_t v9, v13, v16, v21, v28, v32, v35;
    struct s_1408bb890_36 *v18;
    float v19;
    struct s_1408bb890_33 *v23;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a1 + 248;
    v2 = a1->f0x110_32;
    local_58 = (uint64_t)&a1->f0xe8_64;
    local_48 = (uint64_t)v1;
    local_40 = 0xffffffff;
    local_50 = 0;
    *(uint64_u *)local_3c = 0;
    local_4c = 1;
    if (a2 == 0) {
        if (v2 == 0) {
            v3 = 0;
        } else {
            sub_1402d86e0(&local_50);
            v3 = *(uint32_u *)local_3c;
        }
        local_30 = (uint64_t)&a1->f0xe8_64;
        local_28 = (uint64_t)&a1->f0xe8_64;
        *(uint64_u *)local_20 = 0;
        for (;;) {
            if (v3 < 0 || v3 >= *(int32_u *)(local_48 + 24)) break;
            sub_14038f780();
            local_40 = local_40 & ~local_4c;
            sub_1402d86e0(&local_50);
            v3 = *(uint32_u *)local_3c;
        }
        if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
            v4 = (struct s_1408bb890_35 *)local_28;
            v5 = v4->f0x8_32 - v4->f0x34_32;
            if (v5 < 4) {
                v6 = 1;
            } else {
                v7 = v5 >> 1;
                v6 = (uint32_t)1 << ((uint8_t)((32 - clz32(v7 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v7 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v5 >= 1) {
                v8 = v4->f0x48_32;
                if (v8 != 0) {
                    if (v8 >= v6 && v8 <= v6) goto L_b44;
                }
                v4->f0x48_32 = v6;
                sub_14030ce40(v4);
            }
        }
    L_b44:
        a1->f0xf0_32 = 0;
        if (a1->f0xf4_32 != 0) {
            a1->f0xf4_32 = 0;
            v9 = a1->f0xe8_64;
            if (v9 != 0) {
                a1->f0xe8_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        a1->f0x118_64 = 0;
        a1->f0x110_32 = 0;
        if (a1->f0x114_32 != 0) {
            a1->f0x114_32 = 0;
            sub_1402dae00(v1, 0);
        }
        v10 = a1->f0x130_32;
        if (v10 != 0 && v10 >= 1) {
            v11 = v10;
            v12 = 0;
            do {
                v13 = a1->f0x128_64;
                *(uint32_u *)(((v13 == 0 ? (uint64_t)a1 + 288 : 0) | v13) + ((((int64_t)v11 - 1) & v12) << 2)) = 0xffffffff;
                v14 = v12 + 1;
                v15 = a1->f0x130_32;
                v11 = v15;
                v12 = v14;
            } while (v12 < v11);
        }
        if ((int32_t)a1->f0x148_32 >= 1) {
            v16 = 0;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v16 + a1->f0x140_64);
                if (v18 == NULL) goto continue_b58;
                v18->f0xac_32 = 0;
                v19 = as_f32((uint32_t)((uint128_t)as_u32(0.0f - v18->f0x98_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.25f;
                v18->f0xb0_f32 = v19;
                if (0.0f >= v19) {
                    v18->f0x98_32 = 0;
                    v18->f0xb0_32 = 0;
                }
            continue_b58:
                v20 = v17 + 1;
                v16 = v16 + 8;
                v17 = v20;
            } while (v17 < (int32_t)a1->f0x148_32);
        }
        a1->f0x148_32 = 0;
        if (a1->f0x14c_32 != 0) {
            a1->f0x14c_32 = 0;
            v21 = a1->f0x140_64;
            if (v21 != 0) {
                a1->f0x140_64 = sub_140324c10(v21, 0, 8) /* likely */;
            }
        }
    } else {
        if (v2 == 0) {
            v22 = 0;
        } else {
            sub_1402d86e0(&local_50);
            v22 = *(uint32_u *)local_3c;
        }
        local_30 = (uint64_t)&a1->f0xe8_64;
        local_28 = (uint64_t)&a1->f0xe8_64;
        *(uint64_u *)local_20 = 0;
        for (;;) {
            if (v22 < 0 || v22 >= *(int32_u *)(local_48 + 24)) break;
            sub_14038f780();
            local_40 = local_40 & ~local_4c;
            sub_1402d86e0(&local_50);
            v22 = *(uint32_u *)local_3c;
        }
        if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
            v23 = (struct s_1408bb890_33 *)local_28;
            v24 = v23->f0x8_32 - v23->f0x34_32;
            if (v24 < 4) {
                v25 = 1;
            } else {
                v26 = v24 >> 1;
                v25 = (uint32_t)1 << ((uint8_t)((32 - clz32(v26 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v26 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v24 >= 1) {
                v27 = v23->f0x48_32;
                if (v27 != 0) {
                    if (v27 >= v25 && v27 <= v25) goto L_b16;
                }
                v23->f0x48_32 = v25;
                sub_14030ce40(v23);
            }
        }
    L_b16:
        a1->f0xf0_32 = 0;
        if (a1->f0xf4_32 != 0) {
            a1->f0xf4_32 = 0;
            v28 = a1->f0xe8_64;
            if (v28 != 0) {
                a1->f0xe8_64 = sub_140324c10(v28, 0, 8) /* likely */;
            }
        }
        a1->f0x118_64 = 0;
        a1->f0x110_32 = 0;
        if (a1->f0x114_32 != 0) {
            a1->f0x114_32 = 0;
            sub_1402dae00(v1, 0);
        }
        v29 = a1->f0x130_32;
        if (v29 != 0) {
            if (v29 >= 1) {
                v30 = v29;
                v31 = 0;
                do {
                    v32 = a1->f0x128_64;
                    *(uint32_u *)(((v32 == 0 ? (uint64_t)a1 + 288 : 0) | v32) + ((((int64_t)v30 - 1) & v31) << 2)) = 0xffffffff;
                    v33 = v31 + 1;
                    v34 = a1->f0x130_32;
                    v30 = v34;
                    v31 = v33;
                } while (v31 < v30);
            }
        }
        a1->f0x148_32 = 0;
        if (a1->f0x14c_32 != 0) {
            a1->f0x14c_32 = 0;
            v35 = a1->f0x140_64;
            if (v35 != 0) {
                a1->f0x140_64 = sub_140324c10(v35, 0, 8) /* likely */;
            }
        }
        sub_1408cba50(a1);
    }
    return;
}
