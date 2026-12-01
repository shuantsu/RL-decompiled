/* sub_14106f4d0 @ 0x14106f4d0
 * 1235 bytes, 33 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106f571 __chkstk
 *   0x14106f58e __chkstk
 *   0x14106f5db __chkstk
 * structure: 19 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106f4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14106f4d0 sub_14106f4d0 (1235 bytes)
// likely: that there is no result (heuristic)
void sub_14106f4d0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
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
    uint32_t v1, v2, v11, v15, v20, v23, v24, v28, v29, v35, v39, v42, v43, v44, v45, v57, v62, v63, v69,
        v70, v71, v75, v88;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v12, v16, v17, v18, v19, v21, v30, v34, v37, v38, v46, v58,
        v60, v61, v76, v89;
    bool v5;
    uint128_t v13, v14, v31, v32, v33, v41, v48, v49, v52, v54, v56, v65, v66, v67, v68, v72, v73, v74,
        v78, v79, v80, v83, v85, v87;
    void *v22, *v25, *v26, *v27, *v40, *v47, *v50, *v51, *v53, *v55, *v59, *v64, *v77, *v81, *v82, *v84,
        *v86, *v90;
    uint16_t v36, v91;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint128_t local_e8;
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
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a8;
    shadow_0 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    v2 = (v1 + 3) & 0xfffffffc;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    local_b8 = xmm13;
    v3 = (uint64_t)v2 << 2;
    local_c8 = xmm14;
    local_d8 = xmm15;
    a8 = v2;
    v4 = v3 + 15;
    v5 = v4 > v3;
    if (v5) {
        v6 = v4;
    } else {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_118 - (v6 & 0xfffffffffffffff0);
    v8 = v7 + 32;
    if (v5) {
        v9 = v4;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = v7 - (v9 & 0xfffffffffffffff0);
    v11 = a6;
    v12 = v10 + 32;
    v13 = insert128(0x3f800000, as_u32(1.0f / (float)(int64_t)(uint64_t)v11), 0, 32);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 4, 4);
    local_e8 = v14;
    if (!v5) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = a7;
    v16 = v10 - (v4 & 0xfffffffffffffff0) + 32;
    if (v15 == 0) {
        return;
    }
    v17 = shadow_2 - (uint64_t)a1;
    v18 = shadow_3 - (uint64_t)a1;
    v19 = a5 - (uint64_t)a1;
    shadow_2 = v17;
    shadow_3 = v18;
    a5 = v19;
    local_f8 = v15;
    v20 = v2;
    v21 = v15;
    do {
        v22 = a1 + v17;
        v23 = *(uint32_u *)v22;
        v24 = *(uint32_u *)(v22 + 4);
        v25 = *(ptr_u *)a1;
        v26 = *(ptr_u *)(a1 + v18);
        v27 = *(ptr_u *)(a1 + v19);
        if (v20 != 0) {
            v28 = 0;
            do {
                v29 = v28 + 4;
                v30 = (uint64_t)v28 << 2;
                v31 = v_fmul32x4(*(uint128_u *)(v26 + v30), ((uint128_t)v23 << 96) | (((uint128_t)v23 << 64) | (((uint64_t)v23 << 32) | v23)));
                v32 = v_fmul32x4(*(uint128_u *)(v27 + v30), ((uint128_t)v24 << 96) | (((uint128_t)v24 << 64) | (((uint64_t)v24 << 32) | v24)));
                *(uint128_u *)(v8 + v30) = v31;
                v33 = v_fsub32x4(v32, v31);
                *(uint128_u *)(v12 + v30) = v_fmul32x4(v33, v14);
                *(uint128_u *)(v16 + v30) = v_lshr32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 16) | v_shl32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 16);
                v28 = v29;
            } while (v28 < v20);
            v21 = local_f8;
        }
        if (v1 == 0) {
            v34 = v21;
            goto continue_b31;
        }
        v35 = 0;
        v36 = 0;
        do {
            v37 = v16 + ((uint64_t)(v35 << 1) << 1);
            if (*(uint16_u *)v37 == 0) {
                if (*(uint16_u *)(v37 + 2) == 0) goto continue_b29;
                v38 = v36;
                v39 = *(uint32_u *)(v8 + (v38 << 2));
                v40 = *(ptr_u *)(a2 + (v38 << 3));
                v41 = ((uint128_t)v39 << 96) | (((uint128_t)v39 << 64) | (((uint64_t)v39 << 32) | v39));
                v42 = v11 & 0xfffffff0;
                if (v42 == 0) {
                    v43 = 0;
                } else {
                    v44 = 0;
                    do {
                        v45 = v44 + 16;
                        v46 = (uint64_t)v44 << 2;
                        v47 = v25 + v46;
                        v48 = v_fmul32x4(*(uint128_u *)(v47 + 32), v41);
                        v49 = v_fmul32x4(*(uint128_u *)(v47 + 48), v41);
                        v50 = v40 + v46;
                        v51 = v50 + 16;
                        v52 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v47 + 16), v41), *(uint128_u *)v51);
                        v53 = v50 + 32;
                        v54 = *(uint128_u *)v53;
                        *(uint128_u *)v50 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v47, v41), *(uint128_u *)v50);
                        v55 = v50 + 48;
                        v56 = *(uint128_u *)v55;
                        *(uint128_u *)v51 = v52;
                        *(uint128_u *)v53 = v_fadd32x4(v48, v54);
                        *(uint128_u *)v55 = v_fadd32x4(v49, v56);
                        v44 = v45;
                    } while (v44 < v42);
                    v43 = v45;
                }
                if (v43 >= v11) goto continue_b29;
                do {
                    v57 = v43 + 4;
                    v58 = (uint64_t)v43 << 2;
                    v59 = v40 + v58;
                    *(uint128_u *)v59 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v25 + v58), v41), *(uint128_u *)v59);
                    v43 = v57;
                } while (v43 < v11);
            } else {
                v60 = v36;
                v61 = v60 << 2;
                v62 = *(uint32_u *)(v12 + v61);
                v63 = *(uint32_u *)(v8 + v61);
                v64 = *(ptr_u *)(a2 + (v60 << 3));
                v65 = ((uint128_t)v62 << 96) | (((uint128_t)v62 << 64) | (((uint64_t)v62 << 32) | v62));
                v66 = ((uint128_t)v63 << 96) | (((uint128_t)v63 << 64) | (((uint64_t)v63 << 32) | v63));
                v67 = v_fadd32x4(v_fmul32x4(u128(0x4080000040400000, 0x400000003f800000), v65), v66);
                v68 = v_fmul32x4(u128(0x4180000041800000, 0x4180000041800000), v65);
                v69 = v11 & 0xfffffff0;
                if (v69 == 0) {
                    v70 = 0;
                } else {
                    v71 = 0;
                    v72 = v_fadd32x4(v_fmul32x4(u128(0x4100000040e00000, 0x40c0000040a00000), v65), v66);
                    v73 = v_fadd32x4(v_fmul32x4(u128(0x4140000041300000, 0x4120000041100000), v65), v66);
                    v74 = v_fadd32x4(v_fmul32x4(u128(0x4180000041700000, 0x4160000041500000), v65), v66);
                    for (;;) {
                        v75 = v71 + 16;
                        v76 = (uint64_t)v71 << 2;
                        v77 = v25 + v76;
                        v78 = v_fadd32x4(v67, v68);
                        v79 = v_fmul32x4(*(uint128_u *)(v77 + 32), v73);
                        v80 = v_fmul32x4(*(uint128_u *)(v77 + 48), v74);
                        v81 = v64 + v76;
                        v82 = v81 + 16;
                        v83 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v77 + 16), v72), *(uint128_u *)v82);
                        v84 = v81 + 32;
                        v85 = *(uint128_u *)v84;
                        *(uint128_u *)v81 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v77, v67), *(uint128_u *)v81);
                        v86 = v81 + 48;
                        v87 = *(uint128_u *)v86;
                        *(uint128_u *)v82 = v83;
                        *(uint128_u *)v84 = v_fadd32x4(v79, v85);
                        *(uint128_u *)v86 = v_fadd32x4(v80, v87);
                        if (v75 < v69) {
                            v71 = v75;
                            v67 = v78;
                            v72 = v_fadd32x4(v72, v68);
                            v73 = v_fadd32x4(v73, v68);
                            v74 = v_fadd32x4(v74, v68);
                        } else {
                            v70 = v75;
                            v67 = v78;
                            break;
                        }
                    }
                }
                if (v70 >= v11) goto continue_b29;
                do {
                    v88 = v70 + 4;
                    v89 = (uint64_t)v70 << 2;
                    v90 = v64 + v89;
                    *(uint128_u *)v90 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v25 + v89), v67), *(uint128_u *)v90);
                    v70 = v88;
                    v67 = v_fadd32x4(v67, v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v65));
                } while (v70 < v11);
            }
        continue_b29:
            v91 = v36 + 1;
            v35 = v91;
            v36 = v91;
        } while (v36 < v1);
        v34 = local_f8;
        v20 = a8;
        v14 = local_e8;
    continue_b31:
        v17 = shadow_2;
        v18 = shadow_3;
        v21 = v34 - 1;
        v19 = a5;
        local_f8 = v21;
        a1 = a1 + 8;
    } while (v34 != 1);
    return;
}
