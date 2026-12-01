/* sub_14064d880 @ 0x14064d880
 * 1488 bytes, 31 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064dad1 sub_140381940
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14064d880(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064b610_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14064d880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14064d880_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064d880_0) == 17, "");

struct s_14064d880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064d880_32) == 125, "");

// 0x14064d880 sub_14064d880 (1488 bytes)
// likely: that there is no result (heuristic)
void sub_14064d880(struct s_14064d880_0 *a1, float a2)
{
    int32_t v1, v5, v7, v62, v65;
    uint64_t v2, v3, v4, v8, v10, v11, v37, v61, v63, v64;
    struct s_14064d880_32 *v6;
    void *v9, *v14, *v17, *v36, *v38, *v57;
    uint128_t v12, v13, v59;
    uint8_t v15, v18;
    bool v16;
    float v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint32_t v39, v58, v60;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint64_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x8_32;
    shadow_0 = 0;
    if (v1 < 1) {
        return;
    }
    shadow_2 = 0;
    v2 = (uint32_t)v1;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_14064d880_32 *)a1->f0x0_64;
        v7 = v2 - 1;
        v8 = v3 << 7;
        v9 = (void *)v6 + v4;
        *(uint64_u *)local_f8 = *(uint64_u *)(v9 + 44);
        v10 = v8 + (uint64_t)v6;
        v11 = *(uint64_u *)(v10 + 68);
        v12 = *(uint128_u *)(v9 + 28);
        v13 = *(uint128_u *)(v10 + 52);
        *(uint128_u *)local_108 = v12;
        if (v3 != 0) {
            v14 = (void *)(v10 + 124);
            v15 = *(uint8_t *)v14;
            if (v5 >= v7) {
                if (v15 == 1 || v15 == 5) {
                    *(uint64_u *)local_f8 = 0;
                    v12 = 0;
                }
            } else {
                v16 = v15 == 1;
                if (!v16 && v15 != 5) goto continue_b28;
                v17 = (void *)(v10 - 4);
                v18 = *(uint8_t *)v17;
                if ((v18 == 1 || (uint8_t)(v18 - 3) <= 2) && (v16 || (uint8_t)(v15 - 3) < 3)) {
                    if (a1->f0x10_8 != 0) {
                        v19 = *(float_u *)(v10 + 4);
                        v20 = *(float_u *)(v10 + 8);
                        v21 = *(float_u *)(v10 + 12);
                        v22 = *(float_u *)(v10 + 16);
                        v23 = *(float_u *)(v10 + 20);
                        v24 = *(float_u *)(v10 + 24);
                        v25 = (1.0f - a2) * 0.5f;
                        v26 = v20 - *(float_u *)(v10 - 120) + (*(float_u *)(v10 + 136) - v20);
                        v27 = *(float_u *)(v10 + 140);
                        *(float_u *)local_108 = (v19 - *(float_u *)(v10 - 124) + (*(float_u *)(v10 + 132) - v19)) * v25;
                        v28 = v21 - *(float_u *)(v10 - 116) + (v27 - v21);
                        v29 = *(float_u *)(v10 + 144);
                        *(float_u *)&local_108[4] = v26 * v25;
                        v30 = v22 - *(float_u *)(v10 - 112) + (v29 - v22);
                        v31 = *(float_u *)(v10 + 148);
                        *(float_u *)&local_108[8] = v28 * v25;
                        v32 = v23 - *(float_u *)(v10 - 108) + (v31 - v23);
                        v33 = *(float_u *)(v10 + 152);
                        *(float_u *)&local_108[12] = v30 * v25;
                        v34 = v24 - *(float_u *)(v10 - 104) + (v33 - v24);
                        *(float_u *)local_f8 = v32 * v25;
                        *(float_u *)&local_f8[4] = v34 * v25;
                    } else {
                        v35 = *(float_u *)((void *)v6 + ((v3 + 1) << 7));
                        v36 = (void *)v6 + (v8 + 132);
                        v37 = v8 + 4 + (uint64_t)v6;
                        v38 = (void *)v6 + (v8 - 124);
                        v39 = *(uint32_u *)v10;
                        v40 = *(float_u *)(v10 - 128);
                        if (*(uint8_t *)v14 != 5) {
                            v41 = *(float_u *)v37;
                            v42 = *(float_u *)(v37 + 4);
                            v43 = *(float_u *)(v37 + 8);
                            v44 = *(float_u *)(v37 + 12);
                            v45 = *(float_u *)(v37 + 16);
                            v46 = 1.0f - a2;
                            v47 = *(float_u *)(v37 + 20);
                            v48 = v42 - *(float_u *)(v38 + 4);
                            v49 = 1.0f / (float)f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v35 - v40))));
                            v50 = v43 - *(float_u *)(v38 + 8);
                            *(float_u *)local_108 = (*(float_u *)v36 - v41 + (v41 - *(float_u *)v38)) * v46 * v49;
                            v51 = *(float_u *)(v36 + 12) - v44;
                            v52 = (v50 + (*(float_u *)(v36 + 8) - v43)) * v46;
                            *(float_u *)&local_108[4] = (v48 + (*(float_u *)(v36 + 4) - v42)) * v46 * v49;
                            v53 = v44 - *(float_u *)(v38 + 12) + v51;
                            *(float_u *)&local_108[8] = v52 * v49;
                            v54 = v45 - *(float_u *)(v38 + 16) + (*(float_u *)(v36 + 16) - v45);
                            v55 = *(float_u *)(v36 + 20) - v47;
                            *(float_u *)&local_108[12] = v53 * v46 * v49;
                            v56 = v47 - *(float_u *)(v38 + 20) + v55;
                            *(float_u *)local_f8 = v54 * v46 * v49;
                            *(float_u *)&local_f8[4] = v56 * v46 * v49;
                        } else {
                            v57 = (void *)v37;
                            v58 = 0;
                            do {
                                v59 = sub_140381940(*(uint32_u *)v38, v40, *(uint32_u *)v57, v39, *(uint32_u *)v36, v35);
                                v57 = v57 + 4;
                                v60 = v58 + 4;
                                *(float_u *)(local_108 - v37 + (uint64_t)v57 - 4) = as_f32((uint32_t)v59) * (1.0f - a2);
                                v36 = v36 + 4;
                                v38 = v38 + 4;
                                v58 = v60;
                            } while (v58 < 24);
                            v6 = (struct s_14064d880_32 *)a1->f0x0_64;
                        }
                    }
                    v12 = *(uint128_u *)local_108;
                    v13 = v12;
                    v11 = *(uint64_u *)local_f8;
                } else if (*(uint8_t *)v17 == 2 || *(uint8_t *)v14 == 2) {
                    v5 = shadow_0;
                    v4 = shadow_2;
                    local_e0 = 0;
                    v11 = local_e0;
                    *(uint64_u *)local_f8 = 0;
                    v12 = 0;
                    v13 = 0;
                    goto continue_b28;
                }
                v5 = shadow_0;
                v4 = shadow_2;
            }
        } else if (v5 >= v7 || ((v6->f0x7c_8 - 1) & 0xfb) == 0) {
            local_e0 = 0;
            v13 = 0;
            v11 = local_e0;
        }
    continue_b28:
        v61 = *(uint64_u *)local_f8;
        v62 = v5 + 1;
        v4 = v4 + 128;
        shadow_0 = v62;
        shadow_2 = v4;
        v63 = v8 + (uint64_t)v6;
        *(uint128_u *)(v63 + 28) = v12;
        *(uint64_u *)(v63 + 44) = v61;
        v64 = v8 + a1->f0x0_64;
        *(uint128_u *)(v64 + 52) = v13;
        *(uint64_u *)(v64 + 68) = v11;
        v65 = a1->f0x8_32;
        v2 = (uint32_t)v65;
        v3 = v3 + 1;
        v5 = v62;
    } while (v5 < v65);
    return;
}
