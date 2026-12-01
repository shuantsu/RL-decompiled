/* sub_140d9b3f0 @ 0x140d9b3f0
 * 699 bytes, 33 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9b448 sub_1402d86e0
 *   0x140d9b478 sub_140da50d0
 *   0x140d9b4a4 sub_140da5270
 *   0x140d9b4f9 sub_1402d86e0
 *   0x140d9b52a sub_140da5a80
 *   0x140d9b560 sub_140324c10
 *   0x140d9b586 sub_1402dae00
 *   0x140d9b60d sub_140324c10
 *   0x140d9b637 sub_1402dae00
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d9b3f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d97d30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d9b3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[24];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b3f0_0) == 340, "");

struct s_140d9b3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b3f0_32) == 28, "");

struct s_140d9b3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b3f0_33) == 28, "");

// 0x140d9b3f0 sub_140d9b3f0 (699 bytes)
// likely: that there is no result (heuristic)
void sub_140d9b3f0(struct s_140d9b3f0_0 *a1)
{
    void *v1, *v3;
    int32_t v2, v4, v6, v7, v8, v10, v11, v13, v14, v15, v17, v18, v21, v22;
    uint64_t v5, v9, v12, v16, v19, v20;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_4c = 1;
    local_58 = (uint64_t)&a1->f0xa8_64;
    v1 = (void *)a1 + 184;
    local_48 = (uint64_t)v1;
    local_3c = 0;
    local_50 = 0;
    local_40 = 0xffffffff;
    local_38 = 0;
    if (a1->f0xd0_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_48 + 24)) {
            v3 = (void *)a1 + 264;
            local_58 = (uint64_t)&a1->f0xf8_64;
            local_48 = (uint64_t)v3;
            local_50 = 0;
            local_4c = 1;
            local_40 = 0xffffffff;
            local_3c = 0;
            local_38 = 0;
            if (a1->f0x120_32 == 0) {
                v4 = 0;
            L_b11:
                if (v4 < 0 || v4 >= *(int32_u *)(local_48 + 24)) {
                    a1->f0xb0_32 = 0;
                    if (a1->f0xb4_32 != 0) {
                        a1->f0xb4_32 = 0;
                        v5 = a1->f0xa8_64;
                        if (v5 != 0) {
                            a1->f0xa8_64 = sub_140324c10(v5, 0, 8) /* likely */;
                        }
                    }
                    a1->f0xd8_64 = 0;
                    a1->f0xd0_32 = 0;
                    if (a1->f0xd4_32 != 0) {
                        a1->f0xd4_32 = 0;
                        sub_1402dae00(v1, 0);
                    }
                    v6 = a1->f0xf0_32;
                    if (v6 != 0 && v6 >= 1) {
                        v7 = v6;
                        v8 = 0;
                        do {
                            v9 = a1->f0xe8_64;
                            v10 = v8 + 1;
                            *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 224 : 0) | v9) + ((((int64_t)v7 - 1) & v8) << 2)) = 0xffffffff;
                            v11 = a1->f0xf0_32;
                            v7 = v11;
                            v8 = v10;
                        } while (v8 < v7);
                    }
                    a1->f0x100_32 = 0;
                    if (a1->f0x104_32 != 0) {
                        a1->f0x104_32 = 0;
                        v12 = a1->f0xf8_64;
                        if (v12 != 0) {
                            a1->f0xf8_64 = sub_140324c10(v12, 0, 8) /* likely */;
                        }
                    }
                    a1->f0x128_64 = 0;
                    a1->f0x120_32 = 0;
                    if (a1->f0x124_32 != 0) {
                        a1->f0x124_32 = 0;
                        sub_1402dae00(v3, 0);
                    }
                    v13 = a1->f0x140_32;
                    if (v13 != 0 && v13 >= 1) {
                        v14 = v13;
                        v15 = 0;
                        do {
                            v16 = a1->f0x138_64;
                            v17 = v15 + 1;
                            *(uint32_u *)(((v16 == 0 ? (uint64_t)a1 + 304 : 0) | v16) + ((((int64_t)v14 - 1) & v15) << 2)) = 0xffffffff;
                            v18 = a1->f0x140_32;
                            v14 = v18;
                            v15 = v17;
                        } while (v15 < v14);
                    }
                    return;
                }
                shadow_0 = 0;
                sub_140da5a80(a1, *(uint64_u *)(*(uint64_u *)local_58 + (int64_t)v4 * 24), 0);
                local_40 = local_40 & ~local_4c;
            }
            sub_1402d86e0(&local_50);
            v4 = local_3c;
            goto L_b11;
        }
        v19 = *(uint64_u *)(*(uint64_u *)local_58 + (int64_t)v2 * 20);
        if ((uint32_t)sub_140da50d0((void *)a1 + 168, v19, 0.0) != 0) {
            if ((int32_t)a1->f0x150_32 >= 1) {
                v20 = 0;
                v21 = 0;
                do {
                    sub_140da5270(a1, *(uint64_u *)(a1->f0x148_64 + v20), v19, 0.0);
                    v22 = v21 + 1;
                    v20 = v20 + 8;
                    v21 = v22;
                } while (v21 < (int32_t)a1->f0x150_32);
            }
        }
        local_40 = local_40 & ~local_4c;
    }
    sub_1402d86e0(&local_50);
    v2 = local_3c;
    goto L_b2;
}
