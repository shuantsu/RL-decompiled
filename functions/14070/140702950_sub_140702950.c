/* sub_140702950 @ 0x140702950
 * 806 bytes, 27 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140702950(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404fbc20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140702950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140702950_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702950_0) == 17, "");

struct s_140702950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702950_32) == 85, "");

// 0x140702950 sub_140702950 (806 bytes)
// likely: that there is no result (heuristic)
void sub_140702950(struct s_140702950_0 *a1, uint128_t a2)
{
    int32_t v1, v4, v5, v10, v36, v37;
    uint64_t v2, v3, v8;
    float v6, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32;
    struct s_140702950_32 *v7;
    uint128_t v9, v12, v28, v33, v34, v35;
    void *v11, *v14;
    uint8_t v13, v15;
    uint8_t local_c8[16];

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    v5 = 0;
    v6 = as_f32((uint32_t)a2);
    do {
        v7 = (struct s_140702950_32 *)a1->f0x0_64;
        v8 = v2 * 88;
        v9 = *(uint128_u *)((void *)v7 + v3 + 20);
        *(uint128_u *)local_c8 = v9;
        v10 = v4 - 1;
        v11 = (void *)v7 + v8;
        v12 = *(uint128_u *)(v11 + 36);
        if (v2 != 0) {
            v13 = *(uint8_t *)(v11 + 84);
            if (v5 >= v10) {
                if (v13 != 1 && v13 != 5) goto continue_b24;
            } else {
                if (v13 != 1 && v13 != 5) goto continue_b24;
                v14 = v11 - 4;
                v15 = *(uint8_t *)v14;
                if (v15 == 1 || (uint8_t)(v15 - 3) <= 2) {
                    if ((((v13 - 1) & 0xf9) == 0 && v13 != 7) || v13 == 4) {
                        v16 = *(float_u *)(v11 + 4);
                        v17 = *(float_u *)(v11 + 8);
                        v18 = *(float_u *)(v11 + 12);
                        v19 = 1.0f - v6;
                        v20 = *(float_u *)(v11 + 16);
                        v21 = *(float_u *)(v11 + 92) - v16 + (v16 - *(float_u *)(v11 - 84));
                        v22 = *(float_u *)(v11 + 96) - v17;
                        v23 = *(float_u *)(v11 - 80);
                        v24 = *(float_u *)(v11 + 100) - v18;
                        v25 = *(float_u *)(v11 - 76);
                        v26 = *(float_u *)(v11 + 104) - v20;
                        if (a1->f0x10_8 != 0) {
                            v27 = v19 * 0.5f;
                            v28 = (uint128_t)as_u32(v21 * v27);
                            v29 = (v17 - v23 + v22) * v27;
                            v30 = (v20 - *(float_u *)(v11 - 72) + v26) * v27;
                            v31 = (v18 - v25 + v24) * v27;
                        } else {
                            v32 = 1.0f / as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3f1a36e2e0000000, as_u64(f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)((void *)v7 + (v2 + 1) * 88) - *(float_u *)(v11 - 88)))))), 0, 64)));
                            v28 = (uint128_t)as_u32(v21 * v19 * v32);
                            v29 = (v17 - v23 + v22) * v19 * v32;
                            v30 = (v20 - *(float_u *)(v11 - 72) + v26) * v19 * v32;
                            v31 = (v18 - v25 + v24) * v19 * v32;
                        }
                        *(float_u *)&local_c8[4] = v29;
                        v33 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(v29), 0, 32);
                        *(float_u *)&local_c8[12] = v30;
                        v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v31), 0, 32);
                        *(float_u *)&local_c8[8] = v31;
                        v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), as_u32(v30), 0, 32);
                        *(uint32_u *)local_c8 = v28;
                        v9 = *(uint128_u *)local_c8;
                        v12 = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
                        v6 = as_f32((uint32_t)a2);
                        goto continue_b24;
                    }
                }
                if (*(uint8_t *)v14 != 2 && v13 != 2) goto continue_b24;
                v12 = 0;
            }
            v9 = 0;
        } else if (v5 >= v10 || ((v7->f0x54_8 - 1) & 0xfb) == 0) {
            v12 = 0;
        }
    continue_b24:
        *(uint128_u *)(v11 + 20) = v9;
        v36 = v5 + 1;
        *(uint128_u *)(a1->f0x0_64 + v8 + 36) = v12;
        v37 = a1->f0x8_32;
        v2 = v2 + 1;
        v3 = v3 + 88;
        v4 = v37;
        v5 = v36;
    } while (v5 < v4);
    return;
}
