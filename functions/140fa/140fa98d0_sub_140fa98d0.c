/* sub_140fa98d0 @ 0x140fa98d0
 * 1739 bytes, 50 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa99f9 sub_140fc79f0
 *   0x140fa9b5a sub_140fc79f0
 *   0x140fa9bc9 sub_140fc79f0
 *   0x140fa9c19 __chkstk
 *   0x140fa9c59 sub_140fc7400
 * structure: 29 ifs, 0 switches, 10 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fa98d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa98d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa98d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa98d0_0) == 23, "");

// 0x140fa98d0 sub_140fa98d0 (1739 bytes)
// likely: that there is no result (heuristic)
void sub_140fa98d0(struct s_140fa98d0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint32_t v1, v3, v4, v7, v8, v9, v21, v23, v31, v32, v45, v47, v56, v61, v64, v80, v88, v91, v99;
    uint64_t v2, v5, v10, v33, v34, v35, v37, v42, v50, v52, v53, v54, v60, v62, v63, v72, v74, v75, v76,
        v77, v78, v81, v83, v85, v87, v89, v90, v93, v98;
    void *v6, *v11, *v22, *v55, *v57, *v58, *v59, *v65, *v66, *v67, *v70, *v73, *v79, *v82, *v84, *v86,
        *v92, *v94, *v95, *v96, *v97;
    float v12, v13, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29, v43, v48, v68, v69, v71;
    uint128_t v14, v19, v20, v30, v38, v39, v40, v41, v44, v46, v49;
    uint8_t v36;
    bool v51;
    uint8_t local_128[80];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_0 = rbx;
    v1 = a6;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    local_b8 = xmm13;
    local_c8 = xmm14;
    local_d8 = xmm15;
    if (a1->f0x16_8 == 0 || (v1 & 0xf00) != 256) {
        v2 = a8;
        v3 = a5;
        v4 = a7;
        v5 = 0;
        do {
            v6 = a2 + v5 * 48;
            sub_140fc79f0(v6, a1->f0x0_32, *(uint32_u *)(v6 + 36), *(uint32_u *)(v6 + 40), a9 + ((uint64_t)((uint32_t)v5 * v4) << 2), v3, *(uint32_u *)(v6 + 44), v1, v2);
            v7 = (uint32_t)v5 + 1;
            v5 = v7;
        } while (v7 < shadow_2);
    } else {
        v2 = a8;
        v8 = a5;
        v9 = a7;
        if ((v1 & 0xff9c0000) != 0) {
            v10 = 0;
            do {
                v11 = a2 + v10 * 48;
                v12 = *(float_u *)(v11 + 28);
                v13 = *(float_u *)(v11 + 36);
                if (v12 >= 0.0f) {
                    v14 = (uint128_t)as_u32(v13);
                    goto continue_b14;
                }
                v15 = *(float_u *)(v11 + 24);
                v16 = *(float_u *)(v11 + 32);
                v17 = v15 * v15 + v12 * v12 + v16 * v16;
                if (!(v17 > 0.0f)) {
                    v14 = (uint128_t)as_u32(v13);
                    goto continue_b14;
                }
                v18 = -1.0f / f32_sqrt(v17) * v12;
                v19 = insert128(0xbf800000, as_u32(v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v20 = insert128(v19, as_u32((((((as_f32((uint32_t)v19) * 84.31466f - 242.71996f) * as_f32((uint32_t)v19) + 262.81305f) * as_f32((uint32_t)v19) - 131.11235f) * as_f32((uint32_t)v19) + 29.66154f) * as_f32((uint32_t)v19) - 1.4518384f) * as_f32((uint32_t)v19) + 0.0328437f), 0, 32);
                if (!(v18 >= 0.0f)) {
                    v20 = v20 ^ 0x80000000;
                }
                v14 = insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20) * 0.31830987f, v13)), 0, 32);
            continue_b14:
                sub_140fc79f0(v11, a1->f0x0_32, v14, *(uint32_u *)(v11 + 40), a9 + ((uint64_t)((uint32_t)v10 * v9) << 2), v8, *(uint32_u *)(v11 + 44), v1, v2);
                v21 = (uint32_t)v10 + 1;
                v10 = v21;
            } while (v21 < shadow_2);
        } else {
            v22 = a2 + 32;
            v23 = 0;
            do {
                v24 = *(float_u *)(v22 - 8);
                v25 = *(float_u *)(v22 - 4);
                v26 = *(float_u *)v22;
                v27 = *(float_u *)(v22 + 4);
                v28 = v25 * v25;
                v29 = v24 * v24 + v28 + v26 * v26;
                if (!(v29 > 0.0f)) {
                    v30 = (uint128_t)as_u32(v27);
                } else {
                    v30 = (uint128_t)as_u32(f32_max_x86(v28 / v29, v27));
                }
                sub_140fc79f0(v22 - 32, a1->f0x0_32, v30, *(uint32_u *)(v22 + 8), a9 + ((uint64_t)(v23 * v9) << 2), v8, *(uint32_u *)(v22 + 12), v1, v2);
                v31 = v23 + 1;
                v22 = v22 + 48;
                v23 = v31;
            } while (v23 < shadow_2);
        }
    }
    v32 = shadow_3;
    if (!(1.0f > a1->f0x10_f32)) {
        return;
    }
    v33 = a7;
    v34 = v33 << 2;
    v35 = v34 + 15;
    if (v35 <= v34) {
        v35 = 0xffffffffffffff0;
    }
    __chkstk();
    v36 = a1->f0x15_8;
    v37 = (uint64_t)local_128 - (v35 & 0xfffffffffffffff0);
    v38 = a1->f0x0_32;
    v39 = a1->f0xc_32;
    v40 = a1->f0x8_32;
    v41 = a1->f0x4_32;
    v42 = v37 + 80;
    *(uint64_u *)(v37 + 64) = v2;
    *(uint64_u *)(v37 + 56) = v42;
    *(uint32_u *)(v37 + 48) = v1;
    *(uint32_u *)(v37 + 40) = v32;
    *(uint8_t *)(v37 + 32) = v36;
    sub_140fc7400(v41, v40, v39, v38, v36, v32, v1, v42, v2);
    v43 = 1.0f - a1->f0x10_f32;
    v44 = insert128(0x3f800000, as_u32(v43), 0, 32);
    v45 = (((uint32_t)(uint8_t)v1 + 7) & 0xfffffff8) * (uint8_t)v32;
    v46 = v_shuffle32x4(v44, v44, 0, 0, 4, 4);
    v47 = 0;
    do {
        v48 = a1->f0x10_f32;
        v49 = ((uint128_t)as_u32(v48) << 96) | (((uint128_t)as_u32(v48) << 64) | (((uint64_t)as_u32(v48) << 32) | as_u32(v48)));
        v50 = a9 + ((uint64_t)(v47 * (uint32_t)v33) << 2);
        v51 = v45 == 0;
        if (!v51) {
            if (v45 < 16) {
                v52 = 0;
            } else {
                v53 = 0;
                v54 = 8;
                do {
                    v55 = (void *)(v50 + (v53 << 2));
                    *(uint128_u *)v55 = v_fmul32x4(*(uint128_u *)v55, v49);
                    v56 = (uint32_t)v53 + 16;
                    v57 = (void *)(v50 + ((uint64_t)(uint32_t)(v54 - 4) << 2));
                    *(uint128_u *)v57 = v_fmul32x4(*(uint128_u *)v57, v49);
                    v58 = (void *)(v50 + ((uint64_t)(uint32_t)v54 << 2));
                    *(uint128_u *)v58 = v_fmul32x4(*(uint128_u *)v58, v49);
                    v59 = (void *)(v50 + ((uint64_t)(uint32_t)(v54 + 4) << 2));
                    *(uint128_u *)v59 = v_fmul32x4(*(uint128_u *)v59, v49);
                    v53 = v56;
                    v54 = (uint32_t)v54 + 16;
                } while (v56 < (v45 & 0xfffffff0));
                v52 = v56;
            }
            if ((uint32_t)v52 < v45) {
                v60 = (uint32_t)v52;
                v61 = v45 - (uint32_t)v52;
                if (v61 >= 4) {
                    v62 = ((v61 - 4) >> 2) + 1;
                    v63 = v62 << 2;
                    v64 = v52 + v63;
                    v65 = (void *)(v50 + ((v52 + 2) << 2));
                    for (;;) {
                        v66 = v65 - 8;
                        v67 = v65 - 4;
                        v68 = v48 * *(float_u *)v67;
                        *(float_u *)v66 = v48 * *(float_u *)v66;
                        v69 = v48 * *(float_u *)v65;
                        *(float_u *)v67 = v68;
                        v70 = v65 + 4;
                        v71 = v48 * *(float_u *)v70;
                        *(float_u *)v65 = v69;
                        *(float_u *)v70 = v71;
                        v72 = v62 - 1;
                        if (v62 != 1) {
                            v65 = v65 + 16;
                            v62 = v72;
                        } else {
                            break;
                        }
                    }
                    if (v64 >= v45) goto L_b35;
                    v60 = v60 + v63;
                    v52 = v64;
                }
                v73 = (void *)(v50 + (v60 << 2));
                v74 = v45 - (uint32_t)v52;
                do {
                    *(float_u *)v73 = v48 * *(float_u *)v73;
                    v73 = v73 + 4;
                    v74 = v74 - 1;
                } while (v74 != 0);
                v72 = 0;
                goto L_b35;
            }
        }
        if (v51) goto continue_b48;
        v72 = 0;
    L_b35:
        if (v45 >= 16) {
            v75 = (uint64_t)(v45 - 1) << 2;
            if (v50 > v42 + v75 || v50 + v75 < v42) {
                v76 = 0;
                v77 = 8;
                do {
                    v78 = v76 << 2;
                    v79 = (void *)(v50 + v78);
                    *(uint128_u *)v79 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v42 + v78), v46), *(uint128_u *)v79);
                    v80 = (uint32_t)v76 + 16;
                    v81 = (uint64_t)(uint32_t)(v77 - 4) << 2;
                    v82 = (void *)(v50 + v81);
                    *(uint128_u *)v82 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v42 + v81), v46), *(uint128_u *)v82);
                    v83 = (uint64_t)(uint32_t)v77 << 2;
                    v84 = (void *)(v50 + v83);
                    *(uint128_u *)v84 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v42 + v83), v46), *(uint128_u *)v84);
                    v85 = (uint64_t)(uint32_t)(v77 + 4) << 2;
                    v86 = (void *)(v50 + v85);
                    *(uint128_u *)v86 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v42 + v85), v46), *(uint128_u *)v86);
                    v76 = v80;
                    v77 = (uint32_t)v77 + 16;
                } while (v80 < (v45 & 0xfffffff0));
                v72 = v80;
            } else {
                v72 = 0;
            }
        }
        if ((uint32_t)v72 >= v45) goto continue_b48;
        v87 = (uint32_t)v72;
        v88 = v45 - (uint32_t)v72;
        if (v88 >= 4) {
            v89 = ((v88 - 4) >> 2) + 1;
            v90 = v89 << 2;
            v91 = v72 + v90;
            v92 = (void *)(v50 + ((v72 + 1) << 2));
            do {
                v93 = (uint64_t)v92 + (v42 - v50);
                v94 = v92 - 4;
                *(float_u *)v94 = v43 * *(float_u *)(v93 - 4) + *(float_u *)v94;
                *(float_u *)v92 = v43 * *(float_u *)v93 + *(float_u *)v92;
                v95 = v92 + 4;
                *(float_u *)v95 = v43 * *(float_u *)(v93 + 4) + *(float_u *)v95;
                v96 = v92 + 8;
                *(float_u *)v96 = v43 * *(float_u *)(v93 + 8) + *(float_u *)v96;
                v92 = v92 + 16;
                v89 = v89 - 1;
            } while (v89 != 0);
            if (v91 >= v45) {
                v33 = a7;
                goto continue_b48;
            }
            v87 = v87 + v90;
            v72 = v91;
        }
        v97 = (void *)(v50 + (v87 << 2));
        v98 = v45 - (uint32_t)v72;
        do {
            *(float_u *)v97 = v43 * *(float_u *)(v97 + (v42 - v50)) + *(float_u *)v97;
            v97 = v97 + 4;
            v98 = v98 - 1;
        } while (v98 != 0);
        v33 = a7;
    continue_b48:
        v99 = v47 + 1;
        v47 = v99;
    } while (v47 < shadow_2);
    return;
}
