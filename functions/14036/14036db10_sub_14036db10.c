/* sub_14036db10 @ 0x14036db10
 * 1094 bytes, 31 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036dd12 sub_140381940
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14036db10(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036db10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14036db10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036db10_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036db10_0) == 17, "");

struct s_14036db10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036db10_32) == 65, "");

// 0x14036db10 sub_14036db10 (1094 bytes)
// likely: that there is no result (heuristic)
void sub_14036db10(struct s_14036db10_0 *a1, float a2)
{
    int32_t v1, v5, v7, v46, v48;
    uint64_t v2, v3, v4, v8, v9, v12, v27, v45, v47;
    struct s_14036db10_32 *v6;
    uint32_t v10, v13, v16, v29, v42, v44;
    void *v11, *v14, *v18, *v30, *v31, *v41;
    uint8_t v15, v19;
    bool v17;
    float v20, v21, v22, v23, v24, v25, v26, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint128_t v43;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    shadow_0 = 0;
    v2 = (uint32_t)v1;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_14036db10_32 *)a1->f0x0_64;
        v7 = v2 - 1;
        v8 = v3 * 68;
        v9 = v4 + (uint64_t)v6;
        *(uint64_u *)local_c8 = *(uint64_u *)(v9 + 16);
        v10 = *(uint32_u *)(v9 + 24);
        local_c0 = v10;
        v11 = (void *)v6 + v8;
        v12 = *(uint64_u *)(v11 + 28);
        v13 = *(uint32_u *)(v11 + 36);
        if (v3 != 0) {
            v14 = v11 + 64;
            v15 = *(uint8_t *)v14;
            if (v5 >= v7) {
                if (v15 == 1 || v15 == 5) {
                    *(uint64_u *)local_c8 = 0;
                    v16 = 0;
                } else {
                    v16 = v10;
                }
            } else {
                v17 = v15 == 1;
                if (!v17 && v15 != 5) {
                    v16 = v10;
                    goto continue_b28;
                }
                v18 = v11 - 4;
                v19 = *(uint8_t *)v18;
                if (v19 == 1 || (uint8_t)(v19 - 3) <= 2) {
                    if (v17 || (uint8_t)(v15 - 3) < 3) {
                        if (a1->f0x10_8 != 0) {
                            v20 = *(float_u *)(v11 + 4);
                            v21 = *(float_u *)(v11 + 8);
                            v22 = *(float_u *)(v11 + 12);
                            v23 = (1.0f - a2) * 0.5f;
                            v24 = v21 - *(float_u *)(v11 - 60) + (*(float_u *)(v11 + 76) - v21);
                            v25 = *(float_u *)(v11 + 80) - v22;
                            *(float_u *)local_c8 = (v20 - *(float_u *)(v11 - 64) + (*(float_u *)(v11 + 72) - v20)) * v23;
                            v26 = v22 - *(float_u *)(v11 - 56) + v25;
                            *(float_u *)&local_c8[4] = v24 * v23;
                            local_c0 = as_u32(v26 * v23);
                        } else {
                            v27 = (uint64_t)v6 + 4 + v8;
                            v28 = *(float_u *)((void *)v6 + (v3 + 1) * 68);
                            v29 = *(uint32_u *)v11;
                            v30 = v11 - 64;
                            v31 = (void *)v6 + (v8 + 72);
                            v32 = *(float_u *)(v11 - 68);
                            if (*(uint8_t *)v14 != 5) {
                                v33 = *(float_u *)v27;
                                v34 = *(float_u *)(v27 + 4);
                                v35 = *(float_u *)(v27 + 8);
                                v36 = 1.0f - a2;
                                v37 = v34 - *(float_u *)(v11 - 60);
                                v38 = 1.0f / (float)f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v28 - v32))));
                                v39 = v35 - *(float_u *)(v11 - 56);
                                *(float_u *)local_c8 = (*(float_u *)v31 - v33 + (v33 - *(float_u *)v30)) * v36 * v38;
                                v40 = (v39 + (*(float_u *)(v31 + 8) - v35)) * v36;
                                *(float_u *)&local_c8[4] = (v37 + (*(float_u *)(v31 + 4) - v34)) * v36 * v38;
                                local_c0 = as_u32(v40 * v38);
                            } else {
                                v41 = (void *)v27;
                                v42 = 0;
                                do {
                                    v43 = sub_140381940(*(uint32_u *)(v30 - v27 + (uint64_t)v41), v32, *(uint32_u *)v41, v29, *(uint32_u *)v31, v28);
                                    v41 = v41 + 4;
                                    v44 = v42 + 4;
                                    *(float_u *)(local_c8 - v27 + (uint64_t)v41 - 4) = as_f32((uint32_t)v43) * (1.0f - a2);
                                    v31 = v31 + 4;
                                    v42 = v44;
                                } while (v42 < 12);
                                v6 = (struct s_14036db10_32 *)a1->f0x0_64;
                            }
                        }
                        v16 = local_c0;
                        v12 = *(uint64_u *)local_c8;
                        v13 = v16;
                        v4 = shadow_0;
                        goto continue_b28;
                    }
                }
                if (*(uint8_t *)v18 == 2 || *(uint8_t *)v14 == 2) {
                    v4 = shadow_0;
                    *(uint64_u *)local_c8 = 0;
                    local_b8 = 0;
                    v16 = 0;
                    v12 = local_b8;
                    v13 = 0;
                } else {
                    v16 = v10;
                    v4 = shadow_0;
                }
            }
        } else if (v5 >= v7 || ((v6->f0x40_8 - 1) & 0xfb) == 0) {
            local_b8 = 0;
            v16 = v10;
            v12 = local_b8;
            v13 = 0;
        } else {
            v16 = v10;
        }
    continue_b28:
        v4 = v4 + 68;
        v45 = v8 + (uint64_t)v6;
        *(uint64_u *)(v45 + 16) = *(uint64_u *)local_c8;
        v46 = v5 + 1;
        shadow_0 = v4;
        *(uint32_u *)(v45 + 24) = v16;
        v47 = v8 + a1->f0x0_64;
        *(uint64_u *)(v47 + 28) = v12;
        *(uint32_u *)(v47 + 36) = v13;
        v48 = a1->f0x8_32;
        v2 = (uint32_t)v48;
        v3 = v3 + 1;
        v5 = v46;
    } while (v5 < v48);
    return;
}
