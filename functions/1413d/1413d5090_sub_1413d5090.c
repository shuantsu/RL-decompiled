/* sub_1413d5090 @ 0x1413d5090
 * 2746 bytes, 43 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d50e6 sub_1413d4760
 *   0x1413d5518 sub_1413d8de0
 *   0x1413d5798 sub_1413d8de0
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1413d5090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d5090_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413d5090_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d5090_0) == 16, "");

struct s_1413d4760_1; /* likely: accessed elsewhere (types.h) */

struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

struct s_1413d4760_3; /* likely: accessed elsewhere (types.h) */

struct s_1413d5090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d5090_32) == 368, "");

// 0x1413d5090 sub_1413d5090 (2746 bytes)
// likely: the result (heuristic)
struct s_1413d5090_0 *sub_1413d5090(struct s_1413d5090_0 *a1, struct class_141dfa7f0 *a2, struct s_1413d4760_1 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1413d4760_3 *v1;
    struct s_1413d5090_32 *v2;
    uint32_t v3, v9, v11, v15, v16, v17, v28, v29, v30, v34, v35, v91, v92;
    void *v4;
    uint64_t v5, v6, v7, v8, v10, v14, v18, v27, v31, v33, v36, v90, v93;
    uint128_t v12, v13;
    uint8_t v19;
    float v20, v21, v22, v23, v24, v25, v26, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_32 = 0x7149f2ca;
    v1 = (struct s_1413d4760_3 *)a5;
    a1->f0x4_32 = 0x7149f2ca;
    a1->f0x8_32 = 0xf149f2ca;
    a1->f0xc_32 = 0xf149f2ca;
    v2 = (struct s_1413d5090_32 *)a7;
    sub_1413d4760(a2, a3, a4, v1, v2);
    v3 = v2->f0x150_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x168_64;
        local_e0 = 0;
        local_d8 = v3;
        v5 = 0;
        v6 = v3;
        do {
            v7 = v5 >> 4 << 3;
            v8 = (uint64_t)((uint32_t)v5 & 0xf) << 3;
            v9 = *(uint32_u *)(*(uint64_u *)(v4 + v7) + v8 + 4) & 0xfffffff;
            local_e8 = v9;
            if (v9 == 0) {
                v10 = v6;
                goto continue_b35;
            }
            v11 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(uint64_u *)(v2->f0x168_64 + v7) + v8;
                v15 = *(uint32_u *)(v14 + 4) & 0xfffffff;
                v16 = (v11 >= v15 ? v11 - v15 : v11) + *(uint32_u *)v14;
                v17 = v11 + 1;
                v18 = ((uint64_t)(v16 & 0xf) << 4) + *(uint64_u *)(v2->f0x140_64 + ((uint64_t)v16 >> 4 << 3));
                v19 = *(uint8_t *)(v18 + 12);
                if (v19 < 2) {
                    v20 = *(float_u *)(v18 + 4);
                    v21 = *(float_u *)v18;
                    v22 = f32_min_x86(a1->f0x0_f32, v21);
                    a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, v20);
                    v23 = a1->f0xc_f32;
                    a1->f0x0_f32 = v22;
                    v24 = f32_max_x86(a1->f0x8_f32, v21);
                    v25 = f32_max_x86(v23, v20);
                    v11 = v17;
                    v12 = (uint128_t)as_u32(v21);
                    v13 = (uint128_t)as_u32(v20);
                } else if (v19 != 2) {
                    if (v19 != 3) {
                        v11 = v17;
                        continue;
                    }
                    v26 = *(float_u *)v18;
                    v27 = *(uint64_u *)(v2->f0x168_64 + v7) + v8;
                    v28 = *(uint32_u *)(v27 + 4) & 0xfffffff;
                    v29 = (v17 >= v28 ? v17 - v28 : v17) + *(uint32_u *)v27;
                    v30 = v11 + 2;
                    v31 = ((uint64_t)(v29 & 0xf) << 4) + *(uint64_u *)(v2->f0x140_64 + ((uint64_t)v29 >> 4 << 3));
                    v32 = *(float_u *)v31;
                    v33 = *(uint64_u *)(v2->f0x168_64 + v7) + v8;
                    v34 = *(uint32_u *)(v33 + 4) & 0xfffffff;
                    v35 = (v30 >= v34 ? v30 - v34 : v30) + *(uint32_u *)v33;
                    v36 = ((uint64_t)(v35 & 0xf) << 4) + *(uint64_u *)(v2->f0x140_64 + ((uint64_t)v35 >> 4 << 3));
                    v37 = *(float_u *)v36;
                    sub_1413d8de0(v12, v26, v32, v37, &a7, &shadow_0);
                    v38 = as_f32((uint32_t)a7);
                    if (v38 > 0.0f && 1.0f > v38) {
                        v39 = *(float_u *)(v18 + 4);
                        v40 = *(float_u *)(v31 + 4);
                        v41 = (v32 - v26) * v38 + v26;
                        v42 = (v26 - as_f32((uint32_t)v12)) * v38 + as_f32((uint32_t)v12);
                        v43 = (v40 - v39) * v38 + v39;
                        v44 = (v39 - as_f32((uint32_t)v13)) * v38 + as_f32((uint32_t)v13);
                        v45 = (v41 - v42) * v38 + v42;
                        v46 = (v43 - v44) * v38 + v44;
                        v47 = (((*(float_u *)(v36 + 4) - v40) * v38 + v40 - v43) * v38 + v43 - v46) * v38 + v46;
                        v48 = a1->f0x0_f32;
                        a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, v47);
                        a1->f0xc_f32 = f32_max_x86(a1->f0xc_f32, v47);
                        v49 = (((v37 - v32) * v38 + v32 - v41) * v38 + v41 - v45) * v38 + v45;
                        a1->f0x0_f32 = f32_min_x86(v48, v49);
                        a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, v49);
                    }
                    v50 = as_f32(shadow_0);
                    if (v50 > 0.0f && 1.0f > v50) {
                        v51 = *(float_u *)(v18 + 4);
                        v52 = *(float_u *)(v31 + 4);
                        v53 = (v32 - v26) * v50 + v26;
                        v54 = (v26 - as_f32((uint32_t)v12)) * v50 + as_f32((uint32_t)v12);
                        v55 = (v52 - v51) * v50 + v51;
                        v56 = (v51 - as_f32((uint32_t)v13)) * v50 + as_f32((uint32_t)v13);
                        v57 = (v53 - v54) * v50 + v54;
                        v58 = (v55 - v56) * v50 + v56;
                        v59 = (((*(float_u *)(v36 + 4) - v52) * v50 + v52 - v55) * v50 + v55 - v58) * v50 + v58;
                        v60 = a1->f0x0_f32;
                        a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, v59);
                        a1->f0xc_f32 = f32_max_x86(a1->f0xc_f32, v59);
                        v61 = (((v37 - v32) * v50 + v32 - v53) * v50 + v53 - v57) * v50 + v57;
                        a1->f0x0_f32 = f32_min_x86(v60, v61);
                        a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, v61);
                    }
                    v62 = *(float_u *)(v36 + 4);
                    v63 = *(float_u *)(v31 + 4);
                    v64 = *(float_u *)(v18 + 4);
                    sub_1413d8de0(v13, v64, v63, v62, &a7, &shadow_0);
                    v65 = as_f32((uint32_t)a7);
                    if (v65 > 0.0f && 1.0f > v65) {
                        v66 = *(float_u *)v18;
                        v67 = (v32 - v66) * v65 + v66;
                        v68 = (v64 - as_f32((uint32_t)v13)) * v65 + as_f32((uint32_t)v13);
                        v69 = (v66 - as_f32((uint32_t)v12)) * v65 + as_f32((uint32_t)v12);
                        v70 = (v63 - v64) * v65 + v64;
                        v71 = (v67 - v69) * v65 + v69;
                        v72 = (v70 - v68) * v65 + v68;
                        v73 = (((v62 - v63) * v65 + v63 - v70) * v65 + v70 - v72) * v65 + v72;
                        v74 = a1->f0x0_f32;
                        a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, v73);
                        a1->f0xc_f32 = f32_max_x86(a1->f0xc_f32, v73);
                        v75 = (((v37 - v32) * v65 + v32 - v67) * v65 + v67 - v71) * v65 + v71;
                        a1->f0x0_f32 = f32_min_x86(v74, v75);
                        a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, v75);
                    }
                    v76 = as_f32(shadow_0);
                    if (v76 > 0.0f && 1.0f > v76) {
                        v77 = *(float_u *)v18;
                        v78 = (v32 - v77) * v76 + v77;
                        v79 = (v64 - as_f32((uint32_t)v13)) * v76 + as_f32((uint32_t)v13);
                        v80 = (v77 - as_f32((uint32_t)v12)) * v76 + as_f32((uint32_t)v12);
                        v81 = (v63 - v64) * v76 + v64;
                        v82 = (v78 - v80) * v76 + v80;
                        v83 = (v81 - v79) * v76 + v79;
                        v84 = (((v62 - v63) * v76 + v63 - v81) * v76 + v81 - v83) * v76 + v83;
                        v85 = a1->f0x0_f32;
                        a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, v84);
                        a1->f0xc_f32 = f32_max_x86(a1->f0xc_f32, v84);
                        v86 = (((v37 - v32) * v76 + v32 - v78) * v76 + v78 - v82) * v76 + v82;
                        a1->f0x0_f32 = f32_min_x86(v85, v86);
                        a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, v86);
                    }
                    v87 = f32_min_x86(a1->f0x4_f32, v62);
                    a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, v37);
                    v88 = a1->f0x8_f32;
                    a1->f0x4_f32 = v87;
                    v24 = f32_max_x86(v88, v37);
                    v25 = f32_max_x86(a1->f0xc_f32, v62);
                    v11 = v11 + 3;
                    v12 = (uint128_t)as_u32(v37);
                    v13 = (uint128_t)as_u32(v62);
                } else {
                    v89 = *(float_u *)v18;
                    v90 = *(uint64_u *)(v2->f0x168_64 + v7) + v8;
                    v91 = *(uint32_u *)(v90 + 4) & 0xfffffff;
                    v92 = (v17 >= v91 ? v17 - v91 : v17) + *(uint32_u *)v90;
                    v93 = ((uint64_t)(v92 & 0xf) << 4) + *(uint64_u *)(v2->f0x140_64 + ((uint64_t)v92 >> 4 << 3));
                    v94 = *(float_u *)v93;
                    v95 = v89 + v89 - as_f32((uint32_t)v12) - v94;
                    if (f32_unordered(v95, 0.0f) || f32_lessgreater(v95, 0.0f)) {
                        v96 = v89 - as_f32((uint32_t)v12);
                        v97 = v96 / v95;
                        if (v97 > 0.0f && 1.0f > v97) {
                            v98 = *(float_u *)(v18 + 4);
                            v99 = v96 * v97 + as_f32((uint32_t)v12);
                            v100 = (v98 - as_f32((uint32_t)v13)) * v97 + as_f32((uint32_t)v13);
                            v101 = ((*(float_u *)(v93 + 4) - v98) * v97 + v98 - v100) * v97 + v100;
                            v102 = ((v94 - v89) * v97 + v89 - v99) * v97 + v99;
                            v103 = f32_min_x86(a1->f0x0_f32, v102);
                            a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, v101);
                            v104 = a1->f0xc_f32;
                            a1->f0x0_f32 = v103;
                            v105 = f32_max_x86(a1->f0x8_f32, v102);
                            a1->f0xc_f32 = f32_max_x86(v104, v101);
                            a1->f0x8_f32 = v105;
                        }
                    }
                    v106 = *(float_u *)(v18 + 4);
                    v107 = *(float_u *)(v93 + 4);
                    v108 = v106 + v106 - as_f32((uint32_t)v13) - v107;
                    if (f32_unordered(v108, 0.0f) || f32_lessgreater(v108, 0.0f)) {
                        v109 = v106 - as_f32((uint32_t)v13);
                        v110 = v109 / v108;
                        if (v110 > 0.0f && 1.0f > v110) {
                            v111 = (v89 - as_f32((uint32_t)v12)) * v110 + as_f32((uint32_t)v12);
                            v112 = v109 * v110 + as_f32((uint32_t)v13);
                            v113 = ((v107 - v106) * v110 + v106 - v112) * v110 + v112;
                            v114 = ((v94 - v89) * v110 + v89 - v111) * v110 + v111;
                            v115 = f32_min_x86(a1->f0x0_f32, v114);
                            a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, v113);
                            v116 = f32_max_x86(a1->f0xc_f32, v113);
                            a1->f0x0_f32 = v115;
                            v117 = f32_max_x86(a1->f0x8_f32, v114);
                            a1->f0xc_f32 = v116;
                            a1->f0x8_f32 = v117;
                        }
                    }
                    v118 = f32_min_x86(a1->f0x4_f32, v107);
                    a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, v94);
                    v119 = a1->f0x8_f32;
                    a1->f0x4_f32 = v118;
                    v24 = f32_max_x86(v119, v94);
                    v25 = f32_max_x86(a1->f0xc_f32, v107);
                    v11 = v11 + 2;
                    v12 = (uint128_t)as_u32(v94);
                    v13 = (uint128_t)as_u32(v107);
                }
                a1->f0x8_f32 = v24;
                a1->f0xc_f32 = v25;
            } while (v11 < local_e8);
            v5 = local_e0;
            v10 = local_d8;
            v4 = (void *)v2->f0x168_64;
        continue_b35:
            v5 = v5 + 1;
            v6 = v10 - 1;
            local_e0 = v5;
            local_d8 = v6;
        } while (v10 != 1);
    }
    v120 = a1->f0x8_f32;
    v121 = a1->f0x0_f32;
    if (v120 >= v121) {
        v122 = a1->f0xc_f32;
        v123 = a1->f0x4_f32;
        if (v122 >= v123) {
            v124 = as_f32(a6) * 0.5f;
            a1->f0x0_f32 = v121 - v124;
            a1->f0x4_f32 = v123 - v124;
            a1->f0x8_f32 = v120 + v124;
            a1->f0xc_f32 = v122 + v124;
        }
    }
    return a1;
}
