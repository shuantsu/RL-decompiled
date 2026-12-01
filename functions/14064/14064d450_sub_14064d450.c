/* sub_14064d450 @ 0x14064d450
 * 1068 bytes, 31 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064d683 sub_140381940
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14064d450(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036fb00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14064d450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14064d450_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064d450_0) == 17, "");

struct s_14064d450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064d450_32) == 45, "");

// 0x14064d450 sub_14064d450 (1068 bytes)
// likely: that there is no result (heuristic)
void sub_14064d450(struct s_14064d450_0 *a1, float a2)
{
    int32_t v1, v5, v7, v38, v39;
    uint64_t v2, v3, v4, v10, v12, v23, v37;
    struct s_14064d450_32 *v6;
    void *v8, *v11, *v13, *v16, *v24, *v26, *v30;
    uint32_t v9, v28, v31, v33;
    uint8_t v14, v17;
    bool v15;
    float v18, v19, v20, v25, v27, v29, v34, v35, v36;
    uint128_t v21, v22, v32;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    shadow_2 = 0;
    v2 = 0;
    v3 = (uint32_t)v1;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_14064d450_32 *)a1->f0x0_64;
        v7 = v3 - 1;
        v8 = (void *)v6 + v4;
        v9 = *(uint32_u *)(v8 + 12);
        *(uint32_u *)&shadow_0[4] = *(uint32_u *)(v8 + 16);
        v10 = v2 * 48;
        v11 = (void *)v6 + v10;
        v12 = *(uint64_u *)(v11 + 20);
        *(uint32_u *)shadow_0 = v9;
        if (v2 != 0) {
            v13 = v11 + 44;
            v14 = *(uint8_t *)v13;
            if (v5 >= v7) {
                if (v14 == 1 || v14 == 5) {
                    *(uint64_u *)shadow_0 = 0;
                }
            } else {
                v15 = v14 == 1;
                if (!v15 && v14 != 5) goto continue_b28;
                v16 = v11 - 4;
                v17 = *(uint8_t *)v16;
                if (v17 == 1 || (uint8_t)(v17 - 3) <= 2) {
                    if (v15 || (uint8_t)(v14 - 3) < 3) {
                        if (a1->f0x10_8 != 0) {
                            v18 = *(float_u *)(v11 + 4);
                            v19 = *(float_u *)(v11 + 8);
                            v20 = (1.0f - a2) * 0.5f;
                            v21 = (uint128_t)as_u32((v18 - *(float_u *)(v11 - 44) + (*(float_u *)(v11 + 52) - v18)) * v20);
                            v22 = (uint128_t)as_u32((v19 - *(float_u *)(v11 - 40) + (*(float_u *)(v11 + 56) - v19)) * v20);
                        } else {
                            v23 = (uint64_t)v6 + 4 + v10;
                            v24 = v11 - 44;
                            v25 = 1.0f - a2;
                            v26 = (void *)v6 + (v10 + 52);
                            v27 = *(float_u *)((void *)v6 + (v2 + 1) * 48);
                            v28 = *(uint32_u *)v11;
                            v29 = *(float_u *)(v11 - 48);
                            if (*(uint8_t *)v13 == 5) {
                                v30 = (void *)v23;
                                v31 = 0;
                                do {
                                    v32 = sub_140381940(*(uint32_u *)(v24 - v23 + (uint64_t)v30), v29, *(uint32_u *)v30, v28, *(uint32_u *)v26, v27);
                                    v30 = v30 + 4;
                                    v33 = v31 + 4;
                                    *(float_u *)(shadow_0 - v23 + (uint64_t)v30 - 4) = as_f32((uint32_t)v32) * v25;
                                    v26 = v26 + 4;
                                    v31 = v33;
                                } while (v31 < 8);
                                v4 = shadow_2;
                                v6 = (struct s_14064d450_32 *)a1->f0x0_64;
                                v12 = ((uint64_t)*(uint32_u *)&shadow_0[4] << 32) | *(uint32_u *)shadow_0;
                                goto continue_b28;
                            }
                            v34 = *(float_u *)(v23 + 4);
                            v35 = *(float_u *)v23;
                            v36 = 1.0f / (float)f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v27 - v29))));
                            v21 = (uint128_t)as_u32((*(float_u *)v26 - v35 + (v35 - *(float_u *)v24)) * v25 * v36);
                            v22 = (uint128_t)as_u32((v34 - *(float_u *)(v11 - 40) + (*(float_u *)(v26 + 4) - v34)) * v25 * v36);
                        }
                        *(uint32_u *)&shadow_0[4] = v22;
                        *(uint32_u *)shadow_0 = v21;
                        v12 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
                        v4 = shadow_2;
                        goto continue_b28;
                    }
                }
                if (*(uint8_t *)v16 == 2 || *(uint8_t *)v13 == 2) {
                    v4 = shadow_2;
                    shadow_3 = 0;
                    v12 = shadow_3;
                    *(uint64_u *)shadow_0 = 0;
                } else {
                    v4 = shadow_2;
                }
            }
        } else if (v5 >= v7 || ((v6->f0x2c_8 - 1) & 0xfb) == 0) {
            shadow_3 = 0;
            v12 = shadow_3;
        }
    continue_b28:
        v37 = *(uint64_u *)shadow_0;
        v4 = v4 + 48;
        v38 = v5 + 1;
        shadow_2 = v4;
        *(uint64_u *)((void *)v6 + v10 + 12) = v37;
        *(uint64_u *)(a1->f0x0_64 + v10 + 20) = v12;
        v39 = a1->f0x8_32;
        v2 = v2 + 1;
        v3 = (uint32_t)v39;
        v5 = v38;
    } while (v5 < v39);
    return;
}
