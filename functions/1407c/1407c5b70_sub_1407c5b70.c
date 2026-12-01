/* sub_1407c5b70 @ 0x1407c5b70
 * 1526 bytes, 57 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c5bf7 sub_1407cd100
 *   0x1407c5c04 sub_1407cd100
 *   0x1407c60f6 sub_140324820
 *   0x1407c6106 sub_140324820
 * structure: 26 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407c5b70(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407c5b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5b70_2) == 28, "");

struct s_1407c5b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5b70_0) == 104, "");

struct s_1407c5b70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5b70_3) == 28, "");

struct s_1407c5b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c5b70_32) == 28, "");

// 0x1407c5b70 sub_1407c5b70 (1526 bytes)
// likely: the result (heuristic)
int32_t sub_1407c5b70(struct s_1407c5b70_0 *a1, uint16_t a2, struct s_1407c5b70_2 *a3, struct s_1407c5b70_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8, v10, v19, v20, v22, v23, v39, v40, v41, v42, v52, v55, v56, v57, v58, v69,
        v70;
    uint16_t v4, v37, v38, v53, v54;
    int32_t v5, v9, v12, v15, v16, v18, v36, v49, v66, v68;
    struct s_1407c5b70_32 *v6;
    void *v7, *v11, *v13, *v33, *v34, *v50, *v51;
    uint32_t v14, v65, v67;
    int64_t v17, v35;
    float v21, v24, v25, v26, v27, v28, v30, v31, v43, v44, v45, v46, v47, v48, v59, v60, v61, v62, v63,
        v64;
    uint128_t v29, v32;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_120 = 0;
    *(uint64_u *)local_118 = 0;
    local_140 = 0;
    *(uint64_u *)local_138 = 0;
    sub_1407cd100(a3, &local_120);
    sub_1407cd100(a4, &local_140);
    local_144 = 0;
    if (*(int32_u *)local_118 >= 1) {
        v1 = local_140;
        v2 = v1 + ((int64_t)*(int32_u *)local_138 << 3);
        local_128 = v2;
        v3 = local_120;
        local_108 = v3;
        v4 = a2;
        v5 = 0;
        do {
            v6 = *(ptr_u *)v3;
            local_c8 = (uint64_t)v6;
            if (v1 >= v2) goto continue_b48;
            v7 = (void *)v1;
            while (*(uint64_u *)v7 != (uint64_t)v6) {
                v7 = v7 + 8;
                if ((uint64_t)v7 >= v2) goto continue_b48;
            }
            if ((int32_t)(uint32_t)(((uint64_t)v7 - v1) >> 3) < 0) goto continue_b48;
            v8 = v6->f0x10_64;
            local_e0 = v8;
            v9 = v6->f0x18_32;
            local_12c = v9;
            v10 = v8 + ((int64_t)v9 << 1);
            v11 = (void *)v8;
            while ((uint64_t)v11 < v10) {
                if (*(uint16_u *)v11 == v4) {
                    if ((uint32_t)(((uint64_t)v11 - v8) >> 1) != -1) goto L_b47;
                    break;
                }
                v11 = v11 + 2;
            }
            local_110 = 0;
            v12 = v6->f0x18_32;
            if (v12 >= 1) {
                v13 = (void *)a1->f0x60_64;
                local_d8 = (uint64_t)v13;
                local_d0 = v12;
                v14 = a3->f0x18_32;
                local_130 = v14;
                local_148 = 1;
                v15 = 1;
                v16 = v9;
                v17 = 0;
                v18 = v14;
                do {
                    v19 = (uint64_t)*(uint16_u *)(v8 + ((int64_t)(v15 % v16) << 1)) * 56 + (uint64_t)v13;
                    v20 = *(uint64_u *)v19;
                    v21 = *(float_u *)(v19 + 8);
                    v22 = (uint64_t)*(uint16_u *)(v8 + (v17 << 1)) * 56 + (uint64_t)v13;
                    v23 = *(uint64_u *)v22;
                    v24 = as_f32((uint32_t)v20) - as_f32((uint32_t)v23);
                    local_100 = v20;
                    local_100 = v23;
                    v25 = as_f32((uint32_t)(v20 >> 32)) - as_f32((uint32_t)(v23 >> 32));
                    v26 = v21 - *(float_u *)(v22 + 8);
                    v27 = v25 * v25 + v24 * v24 + v26 * v26;
                    if (f32_unordered(v27, 1.0f) || f32_lessgreater(v27, 1.0f)) {
                        if (!(1e-8f > v27)) {
                            v28 = 1.0f / f32_sqrt(v27);
                            v29 = insert128(0x3f800000, as_u32(v28 * v25), 0, 32);
                            v30 = v28 * v24;
                            v31 = v28 * v26;
                        } else {
                            v29 = 0;
                            v30 = 0.0f;
                            v31 = 0.0f;
                        }
                    } else {
                        v32 = v_shuffle32x4(insert128((uint128_t)v20, as_u32(v24), 0, 32), insert128(((uint128_t)(uint32_t)(v20 >> 32) << 96) | (((uint128_t)(uint32_t)(v20 >> 32) << 64) | (((uint64_t)(uint32_t)(v20 >> 32) << 32) | (uint32_t)(v20 >> 32))), as_u32(v25), 0, 32), 0, 4, 1, 5);
                        *(uint64_u *)local_c0 = v32;
                        v29 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
                        v30 = *(float_u *)local_c0;
                        v31 = v26;
                    }
                    if (v18 < 1) goto continue_b44;
                    v33 = (void *)a3->f0x10_64;
                    local_100 = (uint64_t)v33;
                    v34 = (void *)a1->f0x60_64;
                    v35 = 0;
                    v36 = 1;
                    do {
                        v37 = *(uint16_u *)(v33 + (v35 << 1));
                        v38 = *(uint16_u *)(v33 + ((int64_t)(v36 % (int32_t)a3->f0x18_32) << 1));
                        v39 = (uint64_t)v38 * 56 + (uint64_t)v34;
                        v40 = *(uint64_u *)v39;
                        v41 = (uint64_t)v37 * 56 + (uint64_t)v34;
                        v42 = *(uint64_u *)v41;
                        v43 = as_f32((uint32_t)v40) - as_f32((uint32_t)v42);
                        v44 = as_f32((uint32_t)(v40 >> 32)) - as_f32((uint32_t)(v42 >> 32));
                        v45 = *(float_u *)(v39 + 8) - *(float_u *)(v41 + 8);
                        v46 = v44 * v44 + v43 * v43 + v45 * v45;
                        if (f32_unordered(v46, 1.0f) || f32_lessgreater(v46, 1.0f)) {
                            if (!(1e-8f > v46)) {
                                v47 = 1.0f / f32_sqrt(v46);
                                v48 = v47 * v44;
                                v43 = v47 * v43;
                                v45 = v47 * v45;
                            } else {
                                v48 = 0.0f;
                                v43 = 0.0f;
                                v45 = 0.0f;
                            }
                        } else {
                            v48 = v44;
                        }
                        if (1.0f > as_f32((uint32_t)(insert128(v29, as_u32(as_f32((uint32_t)v29) * v48 + v30 * v43 + v31 * v45), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + 0.0001f) goto continue_b42;
                        v49 = a4->f0x18_32;
                        if (v49 < 1) goto continue_b42;
                        v50 = (void *)a4->f0x10_64;
                        v51 = v50;
                        v52 = 0;
                        do {
                            v53 = *(uint16_u *)v51;
                            v54 = *(uint16_u *)(v50 + ((int64_t)((int32_t)(v52 + 1) % v49) << 1));
                            v55 = (uint64_t)v54 * 56 + (uint64_t)v34;
                            v56 = *(uint64_u *)v55;
                            v57 = (uint64_t)v53 * 56 + (uint64_t)v34;
                            v58 = *(uint64_u *)v57;
                            v59 = as_f32((uint32_t)v56) - as_f32((uint32_t)v58);
                            v60 = as_f32((uint32_t)(v56 >> 32)) - as_f32((uint32_t)(v58 >> 32));
                            v61 = *(float_u *)(v55 + 8) - *(float_u *)(v57 + 8);
                            v62 = v60 * v60 + v59 * v59 + v61 * v61;
                            if (f32_unordered(v62, 1.0f) || f32_lessgreater(v62, 1.0f)) {
                                if (!(1e-8f > v62)) {
                                    v63 = 1.0f / f32_sqrt(v62);
                                    v64 = v63 * v60;
                                    v59 = v63 * v59;
                                    v61 = v63 * v61;
                                } else {
                                    v64 = 0.0f;
                                    v59 = 0.0f;
                                    v61 = 0.0f;
                                }
                            } else {
                                v64 = v60;
                            }
                            if (!(1.0f > as_f32((uint32_t)(insert128(v29, as_u32(as_f32((uint32_t)v29) * v64 + v30 * v59 + v31 * v61), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + 0.0001f) && (v37 == v53 || v37 == v54 || v38 == v53 || v38 == v54)) {
                                *(uint64_u *)a5 = local_c8;
                                v65 = 1;
                                goto L_b50;
                            }
                            v66 = (uint32_t)v52 + 1;
                            v51 = v51 + 2;
                            v52 = (uint32_t)v66;
                        } while (v66 < v49);
                        a3 = (struct s_1407c5b70_2 *)shadow_2;
                    continue_b42:
                        v35 = v35 + 1;
                        v33 = (void *)local_100;
                        v36 = v36 + 1;
                    } while (v35 < v18);
                    v17 = local_110;
                    v8 = local_e0;
                    v13 = (void *)local_d8;
                    v18 = local_130;
                    a1 = (struct s_1407c5b70_0 *)shadow_0;
                continue_b44:
                    v67 = local_148 + 1;
                    local_148 = v67;
                    v17 = v17 + 1;
                    local_110 = v17;
                    v15 = v67;
                    v16 = local_12c;
                } while (v17 < (int64_t)local_d0);
                v5 = local_144;
                v4 = shadow_1;
            }
            v1 = local_140;
        L_b47:
            v2 = local_128;
        continue_b48:
            v68 = v5 + 1;
            local_144 = v68;
            v3 = local_108 + 8;
            local_108 = v3;
            v5 = v68;
        } while (v5 < *(int32_u *)local_118);
    }
    v65 = 0;
L_b50:
    v69 = local_140;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
    }
    v70 = local_120;
    if (v70 != 0) {
        sub_140324820(v70) /* likely */;
    }
    return v65;
}
