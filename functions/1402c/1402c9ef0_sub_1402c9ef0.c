/* sub_1402c9ef0 @ 0x1402c9ef0
 * 1266 bytes, 49 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ca114 sqrtf (import)
 *   0x1402ca24a sub_1402c4250
 *   0x1402ca292 sub_1402c4290
 * structure: 24 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402c9ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c9ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9ef0_0) == 24, "");

struct s_1402c9ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9ef0_1) == 25, "");

// 0x1402c9ef0 sub_1402c9ef0 (1266 bytes)
// likely: that there is no result (heuristic)
void sub_1402c9ef0(struct s_1402c9ef0_0 *a1, struct s_1402c9ef0_1 *a2)
{
    int32_t v1, v32, v39, v43, v44, v46;
    int64_t v2, v3, v5, v7, v8, v38, v42;
    void *v4, *v6, *v10, *v11, *v13, *v14, *v15, *v18, *v20, *v37, *v41;
    uint64_t v9, v12, v17, v26, v45, v47, v48, v49, v50, v51;
    float v16, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v33, v34, v35, v36, v40;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x4_32;
    local_f0 = v1;
    if (v1 < 1) {
        return;
    }
    local_100 = v1;
    local_108 = 1;
    v2 = 1;
    v3 = v1;
    v4 = NULL;
    v5 = v1;
    do {
        v6 = (void *)a1->f0x10_64;
        if (v2 >= v3) {
            v7 = v5;
            goto continue_b46;
        }
        v8 = v2 + 1;
        v9 = v3 - v2;
        local_118 = v8;
        v10 = v4 + 16;
        local_110 = v9;
        shadow_0 = (uint64_t)v10;
        do {
            v11 = (void *)a1->f0x10_64;
            local_f8 = (uint64_t)v11;
            if (v8 >= v3) {
                v12 = v9;
                goto continue_b44;
            }
            v13 = v10 + 16;
            shadow_2 = (uint64_t)v13;
            shadow_3 = v3 - v8;
            do {
                v14 = v10 + (uint64_t)v11;
                v15 = v4 + (uint64_t)v6;
                v16 = *(float_u *)v14 - *(float_u *)v15;
                v17 = a1->f0x10_64 + (uint64_t)v13;
                v18 = v15 + 4;
                v19 = *(float_u *)(v17 + 4) - *(float_u *)v18;
                v20 = v15 + 8;
                v21 = *(float_u *)(v17 + 8) - *(float_u *)v20;
                v22 = *(float_u *)(v14 + 4) - *(float_u *)v18;
                v23 = *(float_u *)v17 - *(float_u *)v15;
                v24 = *(float_u *)(v14 + 8) - *(float_u *)v20;
                v25 = 1.0f;
                v26 = 2;
                do {
                    *(uint32_u *)&local_e8[12] = 0;
                    v27 = (v21 * v22 - v19 * v24) * v25;
                    v28 = (v23 * v24 - v16 * v21) * v25;
                    v29 = (v16 * v19 - v23 * v22) * v25;
                    *(float_u *)local_e8 = v27;
                    *(float_u *)&local_e8[4] = v28;
                    *(float_u *)&local_e8[8] = v29;
                    v30 = v28 * v28 + v27 * v27 + v29 * v29;
                    if (!(v30 > 0.0001f)) goto continue_b41;
                    if (0.0f > v30) {
                        v31 = as_f32((uint32_t)sqrtf(v30, v10) /* likely */);
                    } else {
                        v31 = f32_sqrt(v30);
                    }
                    v32 = a2->f0x4_32;
                    v33 = 1.0f / v31;
                    v34 = v33 * v27;
                    v35 = v33 * v28;
                    v36 = v33 * v29;
                    *(float_u *)local_e8 = v34;
                    *(float_u *)&local_e8[4] = v35;
                    *(float_u *)&local_e8[8] = v36;
                    if (v32 >= 1) {
                        v37 = (void *)a2->f0x10_64;
                        v38 = 0;
                        for (;;) {
                            if (v35 * *(float_u *)(v37 + 4) + v34 * *(float_u *)v37 + v36 * *(float_u *)(v37 + 8) > 0.999f) {
                                v10 = (void *)a2 + 4;
                                goto continue_b41;
                            }
                            v38 = v38 + 1;
                            if (v38 >= v32) break;
                            v37 = v37 + 16;
                        }
                    }
                    v39 = a1->f0x4_32;
                    v40 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v35 * *(float_u *)v18 + v34 * *(float_u *)v15 + v36 * *(float_u *)v20), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
                    *(float_u *)&local_e8[12] = v40;
                    if (v39 >= 1) {
                        v41 = (void *)a1->f0x10_64;
                        v42 = 0;
                        for (;;) {
                            if (v35 * *(float_u *)(v41 + 4) + v34 * *(float_u *)v41 + v36 * *(float_u *)(v41 + 8) + v40 - 0.01f > 0.0f) {
                                v10 = (void *)(uint64_t)v39;
                                goto continue_b41;
                            }
                            v42 = v42 + 1;
                            if (v42 >= v39) break;
                            v41 = v41 + 16;
                        }
                    }
                    v43 = a2->f0x8_32;
                    if (v32 == v43) {
                        if (v32 == 0) {
                            v44 = 1;
                        } else {
                            v44 = v32 << 1;
                        }
                        if (v43 < v44) {
                            if (v44 == 0) {
                                v45 = 0;
                            } else {
                                v45 = sub_1402c4250((int64_t)v44 << 4, 16) /* likely */;
                            }
                            v46 = a2->f0x4_32;
                            if (v46 >= 1) {
                                v47 = v45;
                                v48 = v46;
                                do {
                                    if (v47 != 0) {
                                        *(uint128_u *)v47 = *(uint128_u *)(v47 - v45 + a2->f0x10_64);
                                    }
                                    v47 = v47 + 16;
                                    v48 = v48 - 1;
                                } while (v48 != 0);
                            }
                            v49 = a2->f0x10_64;
                            if (v49 != 0 && a2->f0x18_8 != 0) {
                                sub_1402c4290(v49);
                            }
                            a2->f0x18_8 = 1;
                            a2->f0x10_64 = v45;
                            a2->f0x8_32 = v44;
                        }
                    }
                    v50 = ((int64_t)(int32_t)a2->f0x4_32 << 4) + a2->f0x10_64;
                    if (v50 != 0) {
                        *(uint128_u *)v50 = *(uint128_u *)local_e8;
                    }
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                    v10 = (void *)a2 + 4;
                continue_b41:
                    v25 = -1.0f;
                    v26 = v26 - 1;
                } while (v26 != 0);
                v10 = (void *)shadow_0;
                v13 = (void *)(shadow_2 + 16);
                v51 = shadow_3;
                shadow_3 = v51 - 1;
                v11 = (void *)local_f8;
                shadow_2 = (uint64_t)v13;
            } while (v51 != 1);
            v8 = local_118;
            v12 = local_110;
            v3 = local_f0;
        continue_b44:
            v10 = v10 + 16;
            v8 = v8 + 1;
            v9 = v12 - 1;
            shadow_0 = (uint64_t)v10;
            local_110 = v9;
            local_118 = v8;
        } while (v12 != 1);
        v2 = local_108;
        v7 = local_100;
    continue_b46:
        v2 = v2 + 1;
        v5 = v7 - 1;
        local_108 = v2;
        local_100 = v5;
        v4 = v4 + 16;
    } while (v7 != 1);
    return;
}
