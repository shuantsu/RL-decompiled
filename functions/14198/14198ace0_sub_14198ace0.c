/* sub_14198ace0 @ 0x14198ace0
 * 3434 bytes, 37 blocks, 744 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14198ace0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141989af0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14198ace0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ace0_2) == 124, "");

struct s_14198ace0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint8_t _pad_0x60[16];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ace0_1) == 176, "");

struct s_14198ace0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ace0_3) == 28, "");

// 0x14198ace0 sub_14198ace0 (3434 bytes)
// likely: that there is no result (heuristic)
void sub_14198ace0(uint64_t a1, struct s_14198ace0_1 *a2, struct s_14198ace0_2 *a3, struct s_14198ace0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v4, v5, v6;
    uint32_t v2, v63, v98;
    uint16_t v3, v64;
    bool v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112;

    v1 = a6;
    v2 = a5;
    v3 = a3->f0x1c_32;
    v4 = (uint8_t)(v3 >> 3) & 1;
    v5 = (uint8_t)(v3 >> 4) & 1;
    v6 = (uint8_t)(v3 >> 2) & 1;
    v7 = v6 != 0;
    if (!v7 && v4 == 0 && v5 == 0) {
        return;
    }
    a2->f0x4c_32 = v2;
    if (v6 != 0) {
        v8 = a4->f0xc_f32;
        v9 = a4->f0x14_f32;
        v10 = a3->f0x24_f32;
        v11 = a3->f0x20_f32;
        v12 = a4->f0x10_f32;
        v13 = a3->f0x28_f32;
        v14 = v11 * v8 + v10 * v12 + v13 * v9;
        v15 = a4->f0x18_f32;
        v16 = (v15 + v15) * v15 - 1.0f;
        v17 = a3->f0xc_f32;
        if (!(v17 >= a2->f0x2c_f32)) {
            a2->f0xc_32 = a2->f0xc_32 & 0xfffffffe;
            a2->f0xc_32 = a2->f0xc_32 | 2;
            a2->f0x2c_f32 = v17;
            a2->f0x0_f32 = v8 * v14 * 2.0f + (v15 * (v13 * v12 - v10 * v9) * 2.0f + v11 * v16);
            a2->f0x4_f32 = v12 * v14 * 2.0f + (v15 * (v11 * v9 - v13 * v8) * 2.0f + v10 * v16);
            a2->f0x8_f32 = v9 * v14 * 2.0f + (v15 * (v10 * v8 - v11 * v12) * 2.0f + v13 * v16);
            a2->f0x10_32 = a2->f0x30_32;
            a2->f0x14_32 = a2->f0x34_32;
            a2->f0x18_32 = a2->f0x38_32;
            a2->f0x20_64 = 0;
            a2->f0x28_32 = 0;
        }
    }
    if (v4 != 0) {
        v18 = a4->f0x10_f32;
        v19 = a4->f0xc_f32;
        v20 = a4->f0x14_f32;
        v21 = (float)(int64_t)(uint64_t)a3->f0x5c_32;
        v22 = 1.0f / v21;
        v23 = v22 * a3->f0x20_f32;
        v24 = v22 * a3->f0x24_f32;
        v25 = v22 * a3->f0x28_f32;
        v26 = v22 * a3->f0x30_f32;
        v27 = v22 * a3->f0x34_f32;
        v28 = v22 * a3->f0x38_f32;
        v29 = v19 * v23 + v18 * v24 + v20 * v25;
        v30 = a4->f0x18_f32;
        v31 = a4->f0xc_f32;
        v32 = (v30 + v30) * v30 - 1.0f;
        v33 = a4->f0x10_f32;
        v34 = a4->f0x14_f32;
        v35 = v31 * v26 + v33 * v27 + v34 * v28;
        v36 = a4->f0x18_f32;
        v37 = (v36 + v36) * v36 - 1.0f;
        v38 = v31 * v35 * 2.0f + (v37 * v26 + v36 * (v33 * v28 - v34 * v27) * 2.0f) + a4->f0x0_f32;
        v39 = v33 * v35 * 2.0f + (v37 * v27 + v36 * (v34 * v26 - v31 * v28) * 2.0f) + a4->f0x4_f32;
        v40 = v34 * v35 * 2.0f + (v37 * v28 + v36 * (v31 * v27 - v33 * v26) * 2.0f) + a4->f0x8_f32;
        a2->f0xc_32 = a2->f0xc_32 | 1;
        v41 = (v18 * v29 * 2.0f + (v32 * v24 + v30 * (v20 * v23 - v19 * v25) * 2.0f)) * v21 + a2->f0x4_f32;
        v42 = (v20 * v29 * 2.0f + (v32 * v25 + v30 * (v19 * v24 - v18 * v23) * 2.0f)) * v21 + a2->f0x8_f32;
        a2->f0x0_f32 = (v19 * v29 * 2.0f + (v32 * v23 + v30 * (v18 * v25 - v20 * v24) * 2.0f)) * v21 + a2->f0x0_f32;
        a2->f0x4_f32 = v41;
        a2->f0x8_f32 = v42;
        v43 = v21 * v39 + a2->f0x14_f32;
        a2->f0x10_f32 = v21 * v38 + a2->f0x10_f32;
        v44 = v21 * v40 + a2->f0x18_f32;
        a2->f0x14_f32 = v43;
        a2->f0x18_f32 = v44;
        a2->f0x1c_32 = a2->f0x1c_32 + a3->f0x5c_32;
    }
    if (!v7 && v5 == 0) {
        return;
    }
    v45 = a4->f0x10_f32;
    v46 = a3->f0x44_f32;
    v47 = a3->f0x40_f32;
    v48 = a4->f0xc_f32;
    v49 = a3->f0x48_f32;
    v50 = a4->f0x14_f32;
    v51 = v47 * v48 + v46 * v45 + v49 * v50;
    v52 = a4->f0x18_f32;
    v53 = a4->f0x14_f32;
    v54 = (v52 + v52) * v52 - 1.0f;
    v55 = a3->f0x50_f32;
    v56 = a3->f0x58_f32;
    v57 = a3->f0x54_f32;
    v58 = v48 * v51 * 2.0f + (v52 * (v49 * v45 - v46 * v50) * 2.0f + v47 * v54);
    v59 = a4->f0xc_f32;
    v60 = v50 * v51 * 2.0f + (v52 * (v46 * v48 - v47 * v45) * 2.0f + v49 * v54);
    v61 = v45 * v51 * 2.0f + (v52 * (v47 * v50 - v49 * v48) * 2.0f + v46 * v54);
    v62 = v55 * v59 + v57 * v45 + v56 * v53;
    v63 = a2->f0x4c_32;
    v64 = -(int32_t)(v1 != 0) + 2;
    v65 = a4->f0x18_f32;
    v66 = (v65 + v65) * v65 - 1.0f;
    v67 = v59 * v62 * 2.0f + (v65 * (v56 * v45 - v57 * v53) * 2.0f + v55 * v66) + a4->f0x0_f32;
    v68 = v53 * v62 * 2.0f + (v65 * (v57 * v59 - v55 * v45) * 2.0f + v56 * v66) + a4->f0x8_f32;
    v69 = v45 * v62 * 2.0f + (v65 * (v55 * v53 - v56 * v59) * 2.0f + v57 * v66) + a4->f0x4_f32;
    v70 = v61 * v61 + v58 * v58 + v60 * v60;
    if (!(v70 > 0.0f)) {
        v71 = 0.0f;
        v72 = 0.0f;
        v73 = 0.0f;
    } else {
        v74 = 1.0f / f32_sqrt(v70);
        v71 = v74 * v61;
        v72 = v74 * v58;
        v73 = v74 * v60;
    }
    v75 = v71 * v69 + v72 * v67 + v73 * v68;
    if (a2->f0x8c_32 != 0) {
        if (a2->f0xac_32 != 0) {
            v76 = a2->f0x34_f32 * a2->f0x74_f32 + a2->f0x70_f32 * a2->f0x30_f32 + a2->f0x38_f32 * a2->f0x78_f32 - a2->f0x7c_f32;
            v77 = a2->f0x34_f32 * a2->f0x94_f32 + a2->f0x30_f32 * a2->f0x90_f32 + a2->f0x38_f32 * a2->f0x98_f32 - a2->f0x9c_f32;
            v78 = v71 * a2->f0x34_f32 + v72 * a2->f0x30_f32 + v73 * a2->f0x38_f32 - v75;
            if (v78 >= v76) {
                if (v78 >= v77) goto L_b22;
            } else if (v78 >= v77 || v76 >= v77) {
                a2->f0x70_f32 = v72;
                a2->f0x74_f32 = v71;
                a2->f0x78_f32 = v73;
                a2->f0x7c_f32 = v75;
                a2->f0x80_64 = 0;
                a2->f0x88_32 = 0;
                a2->f0x8c_32 = v63;
                a2->f0x5c_16 = v64;
                goto L_b22;
            }
        }
        a2->f0x90_f32 = v72;
        a2->f0x94_f32 = v71;
        a2->f0x98_f32 = v73;
        a2->f0x9c_f32 = v75;
        a2->f0xa0_64 = 0;
        a2->f0xa8_32 = 0;
        a2->f0xac_32 = v63;
        a2->f0x5e_16 = v64;
    } else {
        a2->f0x70_f32 = v72;
        a2->f0x74_f32 = v71;
        a2->f0x78_f32 = v73;
        a2->f0x7c_f32 = v75;
        a2->f0x80_64 = 0;
        a2->f0x88_32 = 0;
        a2->f0x8c_32 = v63;
        a2->f0x5c_16 = v64;
    }
L_b22:
    if (a3->f0x4c_32 < 2) {
        return;
    }
    v79 = a3->f0x64_f32;
    v80 = a3->f0x60_f32;
    v81 = a4->f0x10_f32;
    v82 = a4->f0xc_f32;
    v83 = a3->f0x68_f32;
    v84 = a4->f0x14_f32;
    v85 = v80 * v82 + v79 * v81 + v83 * v84;
    v86 = a4->f0x18_f32;
    v87 = a4->f0x14_f32;
    v88 = (v86 + v86) * v86 - 1.0f;
    v89 = a3->f0x70_f32;
    v90 = a3->f0x78_f32;
    v91 = a4->f0xc_f32;
    v92 = v85 * v81 * 2.0f + (v88 * v79 + v86 * (v80 * v84 - v83 * v82) * 2.0f);
    v93 = a4->f0x10_f32;
    v94 = v85 * v82 * 2.0f + (v88 * v80 + v86 * (v83 * v81 - v79 * v84) * 2.0f);
    v95 = v85 * v84 * 2.0f + (v88 * v83 + v86 * (v79 * v82 - v80 * v81) * 2.0f);
    v96 = a3->f0x74_f32;
    v97 = v89 * v91 + v96 * v93 + v90 * v87;
    v98 = a2->f0x4c_32;
    v99 = a4->f0x18_f32;
    v100 = (v99 + v99) * v99 - 1.0f;
    v101 = v99 * (v96 * v91 - v89 * v93) * 2.0f + v100 * v90 + v97 * v87 * 2.0f + a4->f0x8_f32;
    v102 = v99 * (v90 * v93 - v96 * v87) * 2.0f + v100 * v89 + v97 * v91 * 2.0f + a4->f0x0_f32;
    v103 = v92 * v92 + v94 * v94 + v95 * v95;
    v104 = v99 * (v89 * v87 - v90 * v91) * 2.0f + v100 * v96 + v97 * v93 * 2.0f + a4->f0x4_f32;
    if (!(v103 > 0.0f)) {
        v105 = 0.0f;
        v106 = 0.0f;
        v107 = 0.0f;
    } else {
        v108 = 1.0f / f32_sqrt(v103);
        v105 = v108 * v92;
        v106 = v108 * v94;
        v107 = v108 * v95;
    }
    v109 = v105 * v104 + v106 * v102 + v107 * v101;
    if (a2->f0x8c_32 != 0) {
        if (a2->f0xac_32 != 0) {
            v110 = a2->f0x34_f32 * a2->f0x74_f32 + a2->f0x70_f32 * a2->f0x30_f32 + a2->f0x38_f32 * a2->f0x78_f32 - a2->f0x7c_f32;
            v111 = a2->f0x34_f32 * a2->f0x94_f32 + a2->f0x30_f32 * a2->f0x90_f32 + a2->f0x38_f32 * a2->f0x98_f32 - a2->f0x9c_f32;
            v112 = v105 * a2->f0x34_f32 + v106 * a2->f0x30_f32 + v107 * a2->f0x38_f32 - v109;
            if (v112 >= v110) {
                if (v112 >= v111) {
                    return;
                }
            } else if (v112 >= v111 || v110 >= v111) goto L_b31;
        }
        a2->f0x90_f32 = v106;
        a2->f0x94_f32 = v105;
        a2->f0x98_f32 = v107;
        a2->f0x9c_f32 = v109;
        a2->f0xa0_64 = 0;
        a2->f0xa8_32 = 0;
        a2->f0xac_32 = v98;
        a2->f0x5e_16 = v64;
        return;
    }
L_b31:
    a2->f0x70_f32 = v106;
    a2->f0x74_f32 = v105;
    a2->f0x78_f32 = v107;
    a2->f0x7c_f32 = v109;
    a2->f0x80_64 = 0;
    a2->f0x88_32 = 0;
    a2->f0x8c_32 = v98;
    a2->f0x5c_16 = v64;
    return;
}
