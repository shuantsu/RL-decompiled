/* sub_1402ca550 @ 0x1402ca550
 * 1445 bytes, 43 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ca962 sub_1402c4250
 *   0x1402ca9b3 sub_1402c4290
 * structure: 23 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402ca550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ca550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ca550_0) == 24, "");

struct s_1402ca550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ca550_1) == 25, "");

// 0x1402ca550 sub_1402ca550 (1445 bytes)
// likely: that there is no result (heuristic)
void sub_1402ca550(struct s_1402ca550_0 *a1, struct s_1402ca550_1 *a2)
{
    int32_t v1, v41, v52, v54, v55, v57;
    int64_t v2, v3, v5, v7, v8, v50;
    uint64_t v4, v9, v10, v11, v12, v13, v14, v15, v20, v49, v56, v58, v59, v60, v61;
    void *v6, *v19, *v23, *v51;
    float v16, v17, v18, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v42, v43, v44, v45, v46, v47, v48;
    uint32_t v53;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x4_32;
    local_e0 = v1;
    if (v1 < 1) {
        return;
    }
    local_108 = 1;
    local_120 = 0;
    local_100 = v1;
    v2 = 1;
    v3 = v1;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)a1->f0x10_64;
        local_e8 = (uint64_t)v6;
        if (v2 >= v3) {
            v7 = v5;
            goto continue_b40;
        }
        v8 = v2 + 1;
        v9 = v3 - v2;
        local_118 = v8;
        local_110 = v9;
        v10 = v4 + 16;
        do {
            v11 = a1->f0x10_64;
            if (v8 >= v3) {
                v12 = v9;
                goto continue_b38;
            }
            v13 = v10 + 16;
            v14 = v3 - v8;
            do {
                v15 = v11 + v10;
                v16 = *(float_u *)(v15 + 4);
                v17 = *(float_u *)(v15 + 8);
                v18 = *(float_u *)v15;
                v19 = (void *)a1->f0x10_64;
                v20 = v4 + (uint64_t)v6;
                v21 = *(float_u *)(v20 + 8);
                v22 = *(float_u *)v20;
                v23 = v19 + v13;
                v24 = *(float_u *)(v23 + 8);
                v25 = *(float_u *)(v23 + 4);
                shadow_2 = as_u32(v16 * v24 - v17 * v25);
                v26 = *(float_u *)v23;
                shadow_3 = as_u32(v26 * v17 - v18 * v24);
                local_128 = as_u32(v18 * v25 - v26 * v16);
                v27 = *(float_u *)(v20 + 4);
                v28 = v21 * v25 - v27 * v24;
                v29 = v22 * v24 - v21 * v26;
                v30 = as_f32(shadow_2);
                v31 = v27 * v26 - v22 * v25;
                v32 = v27 * v17 - v21 * v16;
                v33 = as_f32(local_128);
                v34 = v21 * v18 - v22 * v17;
                v35 = as_f32(shadow_3);
                v36 = v22 * v16 - v27 * v18;
                if (!(v35 * v35 + v30 * v30 + v33 * v33 > 0.0001f)) goto continue_b36;
                if (!(v29 * v29 + v28 * v28 + v31 * v31 > 0.0001f)) goto continue_b36;
                if (!(v34 * v34 + v32 * v32 + v36 * v36 > 0.0001f)) goto continue_b36;
                v37 = v27 * v35 + v22 * v30 + v21 * v33;
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v37) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) goto continue_b36;
                v38 = *(float_u *)(v20 + 12);
                v39 = *(float_u *)(v15 + 12);
                v40 = v38 * as_f32(shadow_2);
                v41 = a1->f0x4_32;
                v42 = *(float_u *)(v23 + 12);
                *(uint32_u *)&local_f8[12] = 0;
                v43 = -1.0f / v37;
                v44 = (v39 * v28 + v40 + v42 * v32) * v43;
                v45 = v39 * v31 + v38 * as_f32(local_128);
                v46 = v39 * v29 + v38 * as_f32(shadow_3);
                *(float_u *)local_f8 = v44;
                v47 = (v45 + v42 * v36) * v43;
                v48 = (v46 + v42 * v34) * v43;
                *(float_u *)&local_f8[8] = v47;
                *(float_u *)&local_f8[4] = v48;
                if (v41 >= 1) {
                    v49 = 0;
                    v50 = 0;
                    do {
                        v51 = v19 + v49;
                        if (v48 * *(float_u *)(v51 + 4) + v44 * *(float_u *)v51 + v47 * *(float_u *)(v51 + 8) + *(float_u *)(v51 + 12) - 0.01f > 0.0f) goto L_b35;
                        v50 = v50 + 1;
                        v49 = v49 + 16;
                    } while (v50 < v41);
                }
                v52 = a2->f0x8_32;
                v53 = a2->f0x4_32;
                if (v53 != (uint32_t)v52) {
                    v54 = v53;
                } else {
                    if (v53 != 0) {
                        v55 = v53 << 1;
                    } else {
                        v55 = 1;
                    }
                    if (v52 >= v55) {
                        v54 = v53;
                    } else {
                        if (v55 == 0) {
                            v56 = 0;
                        } else {
                            v56 = sub_1402c4250((int64_t)v55 << 4, 16) /* likely */;
                        }
                        v57 = a2->f0x4_32;
                        if (v57 < 1) {
                            v54 = v57;
                        } else {
                            v58 = v56;
                            v59 = v57;
                            do {
                                if (v58 != 0) {
                                    *(uint128_u *)v58 = *(uint128_u *)(v58 - v56 + a2->f0x10_64);
                                }
                                v58 = v58 + 16;
                                v59 = v59 - 1;
                            } while (v59 != 0);
                            v54 = a2->f0x4_32;
                        }
                        v60 = a2->f0x10_64;
                        if (v60 != 0) {
                            if (a2->f0x18_8 != 0) {
                                sub_1402c4290(v60);
                            }
                            v54 = a2->f0x4_32;
                            a2->f0x10_64 = 0;
                        }
                        v6 = (void *)local_e8;
                        a2->f0x18_8 = 1;
                        a2->f0x10_64 = v56;
                        a2->f0x8_32 = v55;
                    }
                }
                v61 = ((int64_t)v54 << 4) + a2->f0x10_64;
                if (v61 != 0) {
                    *(uint128_u *)v61 = *(uint128_u *)local_f8;
                }
                a2->f0x4_32 = a2->f0x4_32 + 1;
            L_b35:
                a1 = (struct s_1402ca550_0 *)shadow_0;
                v4 = local_120;
            continue_b36:
                v13 = v13 + 16;
                v14 = v14 - 1;
            } while (v14 != 0);
            v8 = local_118;
            v12 = local_110;
            v3 = local_e0;
        continue_b38:
            v8 = v8 + 1;
            v9 = v12 - 1;
            local_118 = v8;
            local_110 = v9;
            v10 = v10 + 16;
        } while (v12 != 1);
        v2 = local_108;
        v7 = local_100;
    continue_b40:
        v4 = v4 + 16;
        v2 = v2 + 1;
        v5 = v7 - 1;
        local_120 = v4;
        local_100 = v5;
        local_108 = v2;
    } while (v7 != 1);
    return;
}
