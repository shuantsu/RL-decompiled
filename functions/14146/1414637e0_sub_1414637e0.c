/* sub_1414637e0 @ 0x1414637e0
 * 1102 bytes, 59 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414637e0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {xmm2, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414637e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414637e0_0) == 88, "");

// 0x1414637e0 sub_1414637e0 (1102 bytes)
// likely: the result (heuristic)
int8_t sub_1414637e0(struct s_1414637e0_0 *a1, float a2, float a3)
{
    uint64_t v1, v2, v6, v10, v11, v12, v14, v17, v25, v33, v46, v47, v49;
    void *v3, *v9, *v45;
    uint32_t v4, v5, v7, v8, v13, v21, v23, v28, v29, v31, v36, v37, v39, v43, v44, v48, v55;
    float v15, v16, v18, v19, v20, v22, v24, v26, v27, v30, v32, v34, v35, v38, v40, v41, v42, v50, v51,
        v52, v53, v54;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x38_64;
    local_70 = v1;
    if (v1 == 0) {
        return (uint32_t)0 != 0;
    }
    v2 = 0;
    v3 = (void *)a1->f0x50_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(v3 + (v2 >> 2 << 3)) + ((uint64_t)((uint32_t)v2 & 3) << 3);
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 < 2) goto continue_b55;
        if (v7 - 1 < 4) {
            v8 = 1;
        } else {
            v9 = (void *)a1->f0x28_64;
            v10 = ((v7 - 5) >> 2) + 1;
            v11 = *(uint32_u *)v6 + 1;
            v12 = v10;
            do {
                v13 = v11 - 1;
                v14 = *(uint64_u *)(v9 + ((uint64_t)v13 >> 4 << 3)) + ((uint64_t)(v13 & 0xf) << 3);
                v15 = *(float_u *)(v14 + 4);
                v16 = *(float_u *)v14;
                v17 = *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 3);
                *(uint64_u *)shadow_3 = *(uint64_u *)v17;
                v18 = *(float_u *)&shadow_3[4];
                if (f32_unordered(v15, v18) || f32_lessgreater(v15, v18)) {
                    if (!(v15 > v18)) {
                        v19 = v18;
                        v20 = *(float_u *)shadow_3;
                        v21 = 1;
                        v18 = v15;
                    } else {
                        v16 = *(float_u *)shadow_3;
                        *(uint64_u *)local_78 = *(uint64_u *)v14;
                        v19 = *(float_u *)&local_78[4];
                        v20 = *(float_u *)local_78;
                        v21 = 0xffffffff;
                    }
                    if (a3 >= v18 && v19 > a3 && (v19 - v18) * (a2 - v20) - (v20 - v16) * (a3 - v19) > 0.0f) {
                        v4 = v4 + v21;
                    }
                }
                v22 = *(float_u *)(v17 + 4);
                v23 = v11 + 1;
                v24 = *(float_u *)v17;
                v25 = *(uint64_u *)(v9 + ((uint64_t)v23 >> 4 << 3)) + ((uint64_t)(v23 & 0xf) << 3);
                *(uint64_u *)shadow_3 = *(uint64_u *)v25;
                v26 = *(float_u *)&shadow_3[4];
                if (f32_unordered(v22, v26) || f32_lessgreater(v22, v26)) {
                    if (!(v22 > v26)) {
                        v27 = v24;
                        v28 = 1;
                        v24 = *(float_u *)shadow_3;
                        v29 = as_u32(v22);
                        v22 = v26;
                        v26 = as_f32(v29);
                    } else {
                        v27 = *(float_u *)shadow_3;
                        v28 = 0xffffffff;
                    }
                    if (a3 >= v26 && v22 > a3 && (v22 - v26) * (a2 - v24) - (v24 - v27) * (a3 - v22) > 0.0f) {
                        v4 = v4 + v28;
                    }
                }
                v30 = *(float_u *)(v25 + 4);
                v31 = v11 + 2;
                v32 = *(float_u *)v25;
                v33 = *(uint64_u *)(v9 + ((uint64_t)v31 >> 4 << 3)) + ((uint64_t)(v31 & 0xf) << 3);
                *(uint64_u *)shadow_3 = *(uint64_u *)v33;
                v34 = *(float_u *)&shadow_3[4];
                if (f32_unordered(v30, v34) || f32_lessgreater(v30, v34)) {
                    if (!(v30 > v34)) {
                        v35 = v32;
                        v36 = 1;
                        v32 = *(float_u *)shadow_3;
                        v37 = as_u32(v30);
                        v30 = v34;
                        v34 = as_f32(v37);
                    } else {
                        v35 = *(float_u *)shadow_3;
                        v36 = 0xffffffff;
                    }
                    if (a3 >= v34 && v30 > a3 && (v30 - v34) * (a2 - v32) - (v32 - v35) * (a3 - v30) > 0.0f) {
                        v4 = v4 + v36;
                    }
                }
                v38 = *(float_u *)(v33 + 4);
                v39 = v11 + 3;
                v40 = *(float_u *)v33;
                *(uint64_u *)shadow_3 = *(uint64_u *)(*(uint64_u *)(v9 + ((uint64_t)v39 >> 4 << 3)) + ((uint64_t)(v39 & 0xf) << 3));
                v41 = *(float_u *)&shadow_3[4];
                if (!f32_unordered(v38, v41) && !f32_lessgreater(v38, v41)) goto continue_b41;
                if (!(v38 > v41)) {
                    v42 = v40;
                    v43 = 1;
                    v40 = *(float_u *)shadow_3;
                    v44 = as_u32(v38);
                    v38 = v41;
                    v41 = as_f32(v44);
                } else {
                    v42 = *(float_u *)shadow_3;
                    v43 = 0xffffffff;
                }
                if (!(a3 >= v41) || !(v38 > a3)) goto continue_b41;
                if ((v38 - v41) * (a2 - v40) - (v40 - v42) * (a3 - v38) > 0.0f) {
                    v4 = v4 + v43;
                }
            continue_b41:
                v11 = (uint32_t)v11 + 4;
                v12 = v12 - 1;
            } while (v12 != 0);
            v8 = (v10 << 2) + 1;
            a1 = (struct s_1414637e0_0 *)shadow_0;
            v1 = local_70;
        }
        if (v8 >= v7) goto continue_b55;
        v45 = (void *)a1->f0x28_64;
        v46 = *(uint32_u *)v6 + v8;
        v47 = v7 - v8;
        do {
            v48 = v46 - 1;
            v49 = *(uint64_u *)(v45 + ((uint64_t)v48 >> 4 << 3)) + ((uint64_t)(v48 & 0xf) << 3);
            v50 = *(float_u *)(v49 + 4);
            v51 = *(float_u *)v49;
            *(uint64_u *)shadow_3 = *(uint64_u *)(*(uint64_u *)(v45 + ((uint64_t)(uint32_t)v46 >> 4 << 3)) + ((uint64_t)((uint32_t)v46 & 0xf) << 3));
            v52 = *(float_u *)&shadow_3[4];
            if (!f32_unordered(v50, v52) && !f32_lessgreater(v50, v52)) goto continue_b54;
            if (!(v50 > v52)) {
                v53 = v52;
                v54 = *(float_u *)shadow_3;
                v55 = 1;
                v52 = v50;
            } else {
                v51 = *(float_u *)shadow_3;
                *(uint64_u *)local_78 = *(uint64_u *)v49;
                v53 = *(float_u *)&local_78[4];
                v54 = *(float_u *)local_78;
                v55 = 0xffffffff;
            }
            if (!(a3 >= v52) || !(v53 > a3)) goto continue_b54;
            if ((v53 - v52) * (a2 - v54) - (v54 - v51) * (a3 - v53) > 0.0f) {
                v4 = v4 + v55;
            }
        continue_b54:
            v46 = (uint32_t)v46 + 1;
            v47 = v47 - 1;
        } while (v47 != 0);
    continue_b55:
        a1 = (struct s_1414637e0_0 *)shadow_0;
        v2 = v5 + 1;
        v3 = (void *)a1->f0x50_64;
        v5 = v2;
    } while (v2 < v1);
    return v4 != 0;
}
