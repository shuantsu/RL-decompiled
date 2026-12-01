/* sub_1409910f0 @ 0x1409910f0
 * 1451 bytes, 19 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140991331 sub_1402d7bd0
 *   0x14099134c sub_140324c10
 *   0x1409914db sub_14098d940
 *   0x1409914f7 sub_1402d2e70
 *   0x140991519 (indirect)
 *   0x140991562 sub_14098d940
 *   0x14099157e sub_1402d2e70
 *   0x14099159d (indirect)
 *   0x1409915dd sub_14098d940
 *   0x1409915f9 sub_1402d2e70
 *   0x140991618 (indirect)
 *   0x140991642 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409910f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409910f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409910f0_0) == 44, "");

struct s_1409910f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409910f0_3) == 12, "");

// 0x1409910f0 sub_1409910f0 (1451 bytes)
// likely: that there is no result (heuristic)
void sub_1409910f0(struct s_1409910f0_0 *a1, void *a2, void *a3, struct s_1409910f0_3 *a4)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16;
    void *v11, *v18, *v38, *v40, *v42, *v44, *v45, *v47, *v49, *v50, *v51;
    int32_t v17, v27, v33, v34;
    uint64_t v19, v26, v28, v32, v35, v36, v37, v39, v41, v43, v46, v48, v52, v53;
    float v20, v21, v22, v23, v24, v25, v29, v30, v31;
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    v1 = a4->f0x0_32;
    *(uint64_u *)&local_178[4] = 0;
    *(uint64_u *)&local_178[12] = 0;
    v2 = a4->f0x4_32;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)local_158 = 0;
    v3 = a4->f0x8_32;
    *(uint32_u *)&local_158[12] = 0;
    v4 = insert128(*(uint128_u *)local_178, v1, 0, 32);
    *(uint128_u *)local_178 = v4;
    v5 = *(uint128_u *)&local_178[16];
    v6 = insert128(v_shuffle32x4(v5, v5, 1, 0, 6, 7), v2, 0, 32);
    v7 = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
    *(uint128_u *)&local_178[16] = v7;
    v8 = *(uint128_u *)local_158;
    v9 = insert128(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v3, 0, 32);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    *(uint128_u *)local_158 = v10;
    *(uint128_u *)local_188 = 0;
    *(uint64_u *)local_138 = 0x3f8000003f800000;
    *(uint64_u *)&local_138[8] = 0x3f8000003f800000;
    v11 = a3 + 16;
    v12 = *(uint128_u *)(a3 + 32);
    v13 = *(uint128_u *)(a3 + 48);
    *(uint128_u *)local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)a3, v_shuffle32x4(v4, v4, 0, 0, 4, 4)), v_fmul32x4(*(uint128_u *)v11, v_shuffle32x4(v4, v4, 1, 1, 5, 5))), v_fmul32x4(v12, v_shuffle32x4(v4, v4, 2, 2, 6, 6))), v_fmul32x4(v13, v_shuffle32x4(v4, v4, 3, 3, 7, 7)));
    v14 = *(uint128_u *)a3;
    v15 = *(uint128_u *)v11;
    *(uint128_u *)&local_178[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v15)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v13));
    *(uint128_u *)local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v15)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v13));
    v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)local_188, v14), v_fmul32x4(0, v15)), v_fmul32x4(0, v12)), v_fmul32x4(*(uint128_u *)local_138, v13));
    shadow_0 = 0;
    *(uint64_u *)local_188 = 0;
    *(uint32_u *)&local_188[12] = 0;
    v17 = a1->f0x8_32;
    *(uint32_u *)&local_188[8] = v17;
    if (v17 < 1) {
        v18 = NULL;
    } else {
        v19 = sub_1402d7bd0((uint32_t)v17, 0, 12);
        *(uint32_u *)&local_188[12] = v19;
        if ((int32_t)v19 < 1) {
            v18 = NULL;
        } else {
            v18 = (void *)sub_140324c10(0, (uint32_t)(v19 * 3) << 2, 8) /* likely */;
            *(ptr_u *)local_188 = v18;
        }
    }
    if ((int32_t)a1->f0x8_32 >= 1) {
        v20 = *(float_u *)&local_158[8];
        v21 = *(float_u *)&local_158[4];
        v22 = *(float_u *)local_158;
        v23 = *(float_u *)&local_178[24];
        v24 = *(float_u *)&local_178[20];
        v25 = *(float_u *)&local_178[16];
        v26 = 0;
        v27 = 0;
        do {
            v28 = v26 + a1->f0x0_64;
            v29 = *(float_u *)(v28 + 8);
            v30 = *(float_u *)(v28 + 4);
            v31 = *(float_u *)v28;
            v32 = v26 + (uint64_t)v18;
            *(float_u *)v32 = *(float_u *)local_178 * v31 + v25 * v30 + v22 * v29 + as_f32((uint32_t)v16);
            *(float_u *)(v32 + 4) = *(float_u *)&local_178[4] * v31 + v24 * v30 + v21 * v29 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5));
            *(float_u *)(v32 + 8) = *(float_u *)&local_178[8] * v31 + v23 * v30 + v20 * v29 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6));
            v33 = v27 + 1;
            v26 = v26 + 12;
            v27 = v33;
        } while (v27 < (int32_t)a1->f0x8_32);
    }
    v34 = (int32_t)a1->f0x28_32 / 3;
    shadow_2 = v34;
    if (v34 >= 1) {
        v35 = 0;
        do {
            v36 = v35 + a1->f0x20_64;
            v37 = *(int32_u *)(v36 + 8);
            v38 = (void *)a1->f0x0_64;
            v39 = (int64_t)*(int32_u *)v36 * 12;
            v40 = v38 + v39;
            v41 = (int64_t)*(int32_u *)(v36 + 4) * 12;
            v42 = v38 + v41;
            local_128 = as_u32(*(float_u *)v40 - *(float_u *)v42);
            local_124 = as_u32(*(float_u *)(v40 + 4) - *(float_u *)(v42 + 4));
            local_120 = as_u32(*(float_u *)(v40 + 8) - *(float_u *)(v42 + 8));
            if ((uint32_t)sub_14098d940(a1, &local_128) != 0) {
                v43 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_110, stack_arg_0);
                ((fn_t)v43)(a2, v18 + v39, v18 + v41, local_110, 1, 0) /* likely */;
            }
            v44 = (void *)a1->f0x0_64;
            v45 = v44 + v41;
            v46 = v37 * 12;
            v47 = v44 + v46;
            local_11c = as_u32(*(float_u *)v45 - *(float_u *)v47);
            local_118 = as_u32(*(float_u *)(v45 + 4) - *(float_u *)(v47 + 4));
            local_114 = as_u32(*(float_u *)(v45 + 8) - *(float_u *)(v47 + 8));
            if ((uint32_t)sub_14098d940(a1, &local_11c) != 0) {
                v48 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_100, stack_arg_0);
                ((fn_t)v48)(a2, v18 + v41, v18 + v46, local_100, 1, 0) /* likely */;
            }
            v49 = (void *)a1->f0x0_64;
            v50 = v49 + v46;
            v51 = v49 + v39;
            *(float_u *)local_138 = *(float_u *)v50 - *(float_u *)v51;
            *(float_u *)&local_138[4] = *(float_u *)(v50 + 4) - *(float_u *)(v51 + 4);
            *(float_u *)&local_138[8] = *(float_u *)(v50 + 8) - *(float_u *)(v51 + 8);
            if ((uint32_t)sub_14098d940(a1, local_138) != 0) {
                v52 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_f0, stack_arg_0);
                ((fn_t)v52)(a2, v18 + v46, v18 + v39, local_f0, 1, 0) /* likely */;
            }
            v35 = shadow_0 + 12;
            shadow_0 = v35;
            v53 = shadow_2;
            shadow_2 = v53 - 1;
        } while (v53 != 1);
    }
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
