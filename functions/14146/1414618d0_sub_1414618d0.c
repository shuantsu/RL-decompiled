/* sub_1414618d0 @ 0x1414618d0
 * 1830 bytes, 48 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141461b47 atan2f (import)
 *   0x141461b64 atan2 (import)
 *   0x141461ba5 atan2 (import)
 *   0x141461c36 atan2f (import)
 *   0x141461c4f atan2f (import)
 *   0x141461cab (indirect)
 *   0x141461d50 atan2f (import)
 *   0x141461d6a atan2f (import)
 *   0x141461fbd sub_1414618d0
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 24 loads from read-only memory folded
 * interface:
 *   signature: void sub_1414618d0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414618d0 sub_1414618d0 (1830 bytes)
// likely: that there is no result (heuristic)
void sub_1414618d0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    int32_t v1, v66;
    float v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v51, v53, v55, v56, v57, v60, v63, v65;
    uint128_t v3, v4, v5, v6, v23, v31, v50, v54, v59, v61, v62;
    uint32_t v7, v26, v67, v68;
    bool v47;
    uint64_t v52, v64;
    double v58;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    v1 = a11;
    if (v1 > 12) {
        return;
    }
    v2 = as_f32(a10);
    v3 = a5;
    v4 = a7;
    v5 = a6;
    v6 = a8;
    v7 = v1;
    for (;;) {
        v8 = as_f32(a9);
        v9 = (as_f32((uint32_t)v3) + as_f32((uint32_t)v4)) * 0.5f;
        v10 = (as_f32((uint32_t)v5) + as_f32((uint32_t)v6)) * 0.5f;
        v11 = (as_f32((uint32_t)v4) + v8) * 0.5f;
        v12 = (as_f32((uint32_t)a4) + as_f32((uint32_t)v5)) * 0.5f;
        v13 = (as_f32((uint32_t)a3) + as_f32((uint32_t)v3)) * 0.5f;
        v14 = (as_f32((uint32_t)v6) + v2) * 0.5f;
        local_cc = as_u32(v12);
        local_c8 = as_u32(v13);
        local_c0 = as_u32(v11);
        local_c4 = as_u32(v14);
        v15 = (v9 + v13) * 0.5f;
        a11 = as_u32(v15);
        v16 = as_f32((uint32_t)v4) - v8;
        v17 = (v10 + v12) * 0.5f;
        v18 = (v11 + v9) * 0.5f;
        v19 = (v14 + v10) * 0.5f;
        local_b8 = as_u32(v18);
        local_d0 = as_u32(v17);
        local_bc = as_u32(v19);
        v20 = v8 - as_f32((uint32_t)a3);
        v21 = v2 - as_f32((uint32_t)a4);
        local_d4 = as_u32((v18 + v15) * 0.5f);
        v22 = as_f32((uint32_t)v6) - v2;
        v23 = insert128(v6, as_u32(v22), 0, 32);
        local_d8 = as_u32((v19 + v17) * 0.5f);
        v24 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v4, as_u32(v16 * v21 - v22 * v20), 0, 32)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)));
        v25 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)insert128(v3, as_u32((as_f32((uint32_t)v3) - v8) * v21 - (as_f32((uint32_t)v5) - v2) * v20), 0, 32)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)));
        v26 = (v24 > 1e-10f) + (v25 > 1e-10f ? (uint32_t)2 : 0);
        if (v26 == 0) {
            v27 = v21 * v21 + v20 * v20;
            if (f32_unordered(v27, 0.0f) || f32_lessgreater(v27, 0.0f)) {
                v28 = 1.0f / v27;
                v29 = ((as_f32((uint32_t)v3) - as_f32((uint32_t)a3)) * v20 + (as_f32((uint32_t)v5) - as_f32((uint32_t)a4)) * v21) * v28;
                v30 = ((as_f32((uint32_t)v4) - as_f32((uint32_t)a3)) * v20 + (as_f32((uint32_t)v6) - as_f32((uint32_t)a4)) * v21) * v28;
                if (v29 > 0.0f && 1.0f > v29 && v30 > 0.0f && 1.0f > v30) {
                    v31 = a9;
                    VCALL(a1, 4)(a1, v31, v2) /* likely */;
                    return;
                }
                if (!(0.0f >= v29)) {
                    if (!(v29 >= 1.0f)) {
                        v32 = v29 * v21 + as_f32((uint32_t)a4) - as_f32((uint32_t)v5);
                        v33 = v29 * v20 + as_f32((uint32_t)a3) - as_f32((uint32_t)v3);
                        v34 = v32 * v32 + v33 * v33;
                        v31 = a9;
                    } else {
                        v35 = as_f32(a9);
                        v36 = v2 - as_f32((uint32_t)v5);
                        v37 = v35 - as_f32((uint32_t)v3);
                        v31 = (uint128_t)as_u32(v35);
                        v34 = v36 * v36 + v37 * v37;
                    }
                } else {
                    v38 = as_f32((uint32_t)a4) - as_f32((uint32_t)v5);
                    v39 = as_f32((uint32_t)a3) - as_f32((uint32_t)v3);
                    v34 = v38 * v38 + v39 * v39;
                    v31 = a9;
                }
                if (!(0.0f >= v30)) {
                    if (!(v30 >= 1.0f)) {
                        v40 = v30 * v21 + as_f32((uint32_t)a4);
                        v41 = v30 * v20 + as_f32((uint32_t)a3);
                    } else {
                        v40 = v2;
                        v41 = as_f32((uint32_t)v31);
                    }
                } else {
                    v40 = as_f32((uint32_t)a4);
                    v41 = as_f32((uint32_t)a3);
                }
                v42 = v40 - as_f32((uint32_t)v6);
                v43 = v41 - as_f32((uint32_t)v4);
                v44 = v42 * v42 + v43 * v43;
            } else {
                v45 = as_f32((uint32_t)v5) - as_f32((uint32_t)a4);
                v46 = as_f32((uint32_t)v3) - as_f32((uint32_t)a3);
                v34 = v45 * v45 + v46 * v46;
                v44 = v22 * v22 + v16 * v16;
                v31 = a9;
            }
            if (as_f32((uint32_t)a2) > v34) {
                VCALL(a1, 4)(a1, v31, v2) /* likely */;
                return;
            }
            v47 = !(as_f32((uint32_t)a2) > v44);
        } else if (v26 == 1) {
            v48 = (v21 * v21 + v20 * v20) * as_f32((uint32_t)a2);
            if (!(v48 >= v24 * v24)) {
                v31 = 0;
                v47 = 1;
            } else {
                v49 = as_f32(a9);
                v50 = atan2f(v26 - 1, v49 - as_f32((uint32_t)v4), v23, v48) /* likely */;
                v51 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(as_f32((uint32_t)v50) - as_f32((uint32_t)atan2f(insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v5)), 0, 32), insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3)), 0, 32)) /* likely */))) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)));
                if (v51 >= 3.1415927f) {
                    v51 = 6.2831855f - v51;
                }
                v31 = (uint128_t)as_u32(v49);
                v47 = !(0.25f > v51);
            }
        } else {
            v52 = v26 - 2;
            if (v26 == 2) {
                v53 = (v21 * v21 + v20 * v20) * as_f32((uint32_t)a2);
                if (!(v53 >= v25 * v25)) {
                    v31 = 0;
                    v47 = 1;
                } else {
                    v54 = atan2f(v52, insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3)), 0, 32), v23, v53) /* likely */;
                    v55 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(as_f32((uint32_t)v54) - as_f32((uint32_t)atan2f(insert128(v5, as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)a4)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)a3)), 0, 32)) /* likely */))) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)));
                    if (v55 >= 3.1415927f) {
                        v55 = 6.2831855f - v55;
                    }
                    if (0.25f > v55) {
                        v31 = a9;
                        VCALL(a1, 4)(a1, v31, v2) /* likely */;
                        return;
                    }
                    v31 = 0;
                    v47 = 1;
                }
            } else if (v26 != 3) {
                v31 = 0;
                v47 = 1;
            } else {
                v56 = v24 + v25;
                v57 = (v21 * v21 + v20 * v20) * as_f32((uint32_t)a2);
                if (!(v57 >= v56 * v56)) {
                    v31 = 0;
                    v47 = 1;
                } else {
                    v58 = (double)as_f32((uint32_t)atan2f(v52, insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3)), 0, 32), v23, v57) /* likely */);
                    v59 = atan2(v_fconvert32to64x2((uint64_t)insert128(v5, as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)a4)), 0, 32)), v_fconvert32to64x2((uint64_t)insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)a3)), 0, 32))) /* likely */;
                    v60 = as_f32(a9);
                    v61 = v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)as_u64(v58 - as_f64((uint64_t)v59)))) & u128(0x7fffffffffffffff, 0x7fffffffffffffff);
                    v62 = atan2((double)(v2 - as_f32((uint32_t)v6)), v_fconvert32to64x2((uint64_t)as_u32(v60 - as_f32((uint32_t)v4))), v61) /* likely */;
                    v63 = as_f32((uint32_t)v_fconvert64to32x2(v61));
                    v64 = v_fconvert64to32x2((uint128_t)as_u64((double)(float)(as_f64((uint64_t)v62) - v58)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff));
                    if (v63 >= 3.1415927f) {
                        v63 = 6.2831855f - v63;
                    }
                    if (!(as_f32((uint32_t)v64) >= 3.1415927f)) {
                        v65 = as_f32((uint32_t)v64);
                    } else {
                        v65 = 6.2831855f - as_f32((uint32_t)v64);
                    }
                    v31 = (uint128_t)as_u32(v60);
                    v47 = !(0.25f > v65 + v63);
                }
            }
        }
        if (!v47) {
            VCALL(a1, 4)(a1, v31, v2) /* likely */;
            return;
        }
        v66 = v7 + 1;
        v67 = local_d8;
        v68 = local_d4;
        sub_1414618d0(a1, a2, a3, a4, local_c8, local_cc, a11, local_d0, v68, v67, v66) /* likely */;
        v6 = local_c4;
        v4 = local_c0;
        v5 = local_bc;
        v3 = local_b8;
        if (v66 > 12) break;
        a3 = v68;
        a4 = v67;
        v7 = v66;
    }
    return;
}
