/* sub_141769050 @ 0x141769050
 * 2675 bytes, 91 blocks, 596 instructions; found by UnwindHint (High confidence); state ok
 * structure: 46 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141769050(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141769050_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141769050_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769050_0) == 16, "");

// 0x141769050 sub_141769050 (2675 bytes)
// likely: the result (heuristic)
int8_t sub_141769050(struct s_141769050_0 *a1, uint64_t a2, void *a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v64, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v78, v80, v81, v82, v83, v84, v85, v86, v87, v90, v92, v93, v94, v95, v96, v97,
        v98, v99, v102, v104, v105, v106, v107, v108, v109, v110, v112, v113, v115, v118, v119, v120,
        v121, v122, v123, v124, v125;
    bool v4;
    uint32_t v5, v21, v61;
    void *v22, *v37, *v62, *v65, *v66, *v76, *v77, *v79, *v88, *v89, *v91, *v100, *v101, *v103, *v111,
        *v116, *v117;
    uint64_t v23, v36, v38, v60, v63, v114;

    v1 = as_f32(__undef32());
    v2 = as_f32(__undef32());
    v3 = as_f32(__undef32());
    if (a3 == NULL) {
        return 0;
    }
    v4 = (uint32_t)a2 < 4;
    if (v4) {
        v5 = 0;
        v6 = 3.4028235e38f;
        v7 = -3.4028235e38f;
        v8 = 3.4028235e38f;
        v9 = -3.4028235e38f;
        v10 = 3.4028235e38f;
        v11 = -3.4028235e38f;
        v12 = v3;
        v13 = v1;
        v14 = v1;
        v15 = v1;
        v16 = v3;
        v17 = v2;
        v18 = v3;
        v19 = v2;
        v20 = v2;
    } else {
        v21 = ((uint32_t)(a2 - 4) >> 2) + 1;
        v22 = a3 + 20;
        v6 = 3.4028235e38f;
        v7 = -3.4028235e38f;
        v8 = 3.4028235e38f;
        v9 = -3.4028235e38f;
        v10 = 3.4028235e38f;
        v11 = -3.4028235e38f;
        v23 = v21;
        v12 = v3;
        v13 = v1;
        v14 = v1;
        v15 = v1;
        v16 = v3;
        v17 = v2;
        v18 = v3;
        v19 = v2;
        v20 = v2;
        do {
            v24 = *(float_u *)(v22 - 20);
            if (!(v24 >= v6)) {
                v6 = v24;
                v12 = *(float_u *)(v22 - 16);
                v13 = *(float_u *)(v22 - 12);
            }
            if (v24 > v7) {
                v7 = v24;
                v3 = *(float_u *)(v22 - 16);
                v1 = *(float_u *)(v22 - 12);
            }
            v25 = *(float_u *)(v22 - 16);
            if (!(v25 >= v8)) {
                v8 = v25;
                v2 = v24;
                v15 = *(float_u *)(v22 - 12);
            }
            if (v25 > v9) {
                v9 = v25;
                v14 = *(float_u *)(v22 - 12);
                v19 = v24;
            }
            v26 = *(float_u *)(v22 - 12);
            if (!(v26 >= v10)) {
                v10 = v26;
                v16 = v25;
                v20 = v24;
            }
            if (v26 > v11) {
                v11 = v26;
                v17 = v24;
                v18 = v25;
            }
            v27 = *(float_u *)(v22 - 8);
            if (!(v27 >= v6)) {
                v6 = v27;
                v12 = *(float_u *)(v22 - 4);
                v13 = *(float_u *)v22;
            }
            if (v27 > v7) {
                v7 = v27;
                v3 = *(float_u *)(v22 - 4);
                v1 = *(float_u *)v22;
            }
            v28 = *(float_u *)(v22 - 4);
            if (!(v28 >= v8)) {
                v8 = v28;
                v2 = v27;
                v15 = *(float_u *)v22;
            }
            if (v28 > v9) {
                v9 = v28;
                v14 = *(float_u *)v22;
                v19 = v27;
            }
            v29 = *(float_u *)v22;
            if (!(v29 >= v10)) {
                v10 = v29;
                v16 = v28;
                v20 = v27;
            }
            if (v29 > v11) {
                v11 = v29;
                v17 = v27;
                v18 = v28;
            }
            v30 = *(float_u *)(v22 + 4);
            if (!(v30 >= v6)) {
                v6 = v30;
                v12 = *(float_u *)(v22 + 8);
                v13 = *(float_u *)(v22 + 12);
            }
            if (v30 > v7) {
                v7 = v30;
                v3 = *(float_u *)(v22 + 8);
                v1 = *(float_u *)(v22 + 12);
            }
            v31 = *(float_u *)(v22 + 8);
            if (!(v31 >= v8)) {
                v8 = v31;
                v2 = v30;
                v15 = *(float_u *)(v22 + 12);
            }
            if (v31 > v9) {
                v9 = v31;
                v14 = *(float_u *)(v22 + 12);
                v19 = v30;
            }
            v32 = *(float_u *)(v22 + 12);
            if (!(v32 >= v10)) {
                v10 = v32;
                v16 = v31;
                v20 = v30;
            }
            if (v32 > v11) {
                v11 = v32;
                v17 = v30;
                v18 = v31;
            }
            v33 = *(float_u *)(v22 + 16);
            if (!(v33 >= v6)) {
                v6 = v33;
                v12 = *(float_u *)(v22 + 20);
                v13 = *(float_u *)(v22 + 24);
            }
            if (v33 > v7) {
                v7 = v33;
                v3 = *(float_u *)(v22 + 20);
                v1 = *(float_u *)(v22 + 24);
            }
            v34 = *(float_u *)(v22 + 20);
            if (!(v34 >= v8)) {
                v8 = v34;
                v2 = v33;
                v15 = *(float_u *)(v22 + 24);
            }
            if (v34 > v9) {
                v9 = v34;
                v14 = *(float_u *)(v22 + 24);
                v19 = v33;
            }
            v35 = *(float_u *)(v22 + 24);
            if (!(v35 >= v10)) {
                v10 = v35;
                v16 = v34;
                v20 = v33;
            }
            if (v35 > v11) {
                v11 = v35;
                v17 = v33;
                v18 = v34;
            }
            v22 = v22 + 48;
            v23 = v23 - 1;
        } while (v23 != 0);
        v5 = v21 << 2;
    }
    if (v5 < (uint32_t)a2) {
        v36 = v5;
        v37 = a3 + ((v36 + ((v36 + 1) << 1)) << 2);
        v38 = (uint32_t)a2 - v5;
        do {
            v39 = *(float_u *)(v37 - 8);
            if (!(v39 >= v6)) {
                v6 = v39;
                v12 = *(float_u *)(v37 - 4);
                v13 = *(float_u *)v37;
            }
            if (v39 > v7) {
                v7 = v39;
                v3 = *(float_u *)(v37 - 4);
                v1 = *(float_u *)v37;
            }
            v40 = *(float_u *)(v37 - 4);
            if (!(v40 >= v8)) {
                v8 = v40;
                v2 = v39;
                v15 = *(float_u *)v37;
            }
            if (v40 > v9) {
                v9 = v40;
                v14 = *(float_u *)v37;
                v19 = v39;
            }
            v41 = *(float_u *)v37;
            if (!(v41 >= v10)) {
                v10 = v41;
                v16 = v40;
                v20 = v39;
            }
            if (v41 > v11) {
                v11 = v41;
                v17 = v39;
                v18 = v40;
            }
            v37 = v37 + 12;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
    v42 = v3 - v12;
    v43 = v7 - v6;
    v44 = v1 - v13;
    v45 = v42 * v42 + v43 * v43 + v44 * v44;
    v46 = v9 - v8;
    v47 = v19 - v2;
    v48 = v14 - v15;
    v49 = v18 - v16;
    v50 = v46 * v46 + v47 * v47 + v48 * v48;
    v51 = v11 - v10;
    v52 = v17 - v20;
    if (v50 > v45) {
        v45 = v50;
        v3 = v9;
        v7 = v19;
        v6 = v2;
        v1 = v14;
        v12 = v8;
        v13 = v15;
    }
    if (v49 * v49 + v52 * v52 + v51 * v51 > v45) {
        v3 = v18;
        v7 = v17;
        v6 = v20;
        v1 = v11;
        v12 = v16;
        v13 = v10;
    }
    v53 = (v7 + v6) * 0.5f;
    v54 = (v3 + v12) * 0.5f;
    v55 = (v1 + v13) * 0.5f;
    v56 = v7 - v53;
    a1->f0x0_f32 = v53;
    v57 = v3 - v54;
    a1->f0x4_f32 = v54;
    a1->f0x8_f32 = v55;
    v58 = v1 - v55;
    v59 = v57 * v57 + v56 * v56 + v58 * v58;
    a1->f0xc_f32 = f32_sqrt(v59);
    if (v4) {
        v60 = 0;
    } else {
        v61 = (((uint32_t)a2 - 4) >> 2) + 1;
        v62 = a3 + 8;
        v63 = v61;
        do {
            v64 = a1->f0x0_f32;
            v65 = v62 - 8;
            v66 = v62 - 4;
            v67 = *(float_u *)v65 - v64;
            v68 = *(float_u *)v66 - v54;
            v69 = *(float_u *)v62 - v55;
            v70 = v68 * v68 + v67 * v67 + v69 * v69;
            if (v70 > v59) {
                v71 = f32_sqrt(v70);
                v72 = 1.0f / v71;
                v73 = (v71 + a1->f0xc_f32) * 0.5f;
                v74 = v71 - v73;
                a1->f0xc_f32 = v73;
                a1->f0x0_f32 = (v73 * v64 + v74 * *(float_u *)v65) * v72;
                v54 = (v74 * *(float_u *)v66 + v73 * v54) * v72;
                a1->f0x4_f32 = v54;
                v55 = (v73 * v55 + v74 * *(float_u *)v62) * v72;
                a1->f0x8_f32 = v55;
                v59 = v73 * v73;
            }
            v75 = a1->f0x0_f32;
            v76 = v62 + 4;
            v77 = v62 + 8;
            v78 = *(float_u *)v76 - v75;
            v79 = v62 + 12;
            v80 = *(float_u *)v77 - v54;
            v81 = *(float_u *)v79 - v55;
            v82 = v80 * v80 + v78 * v78 + v81 * v81;
            if (v82 > v59) {
                v83 = f32_sqrt(v82);
                v84 = 1.0f / v83;
                v85 = (v83 + a1->f0xc_f32) * 0.5f;
                v86 = v83 - v85;
                a1->f0xc_f32 = v85;
                a1->f0x0_f32 = (v85 * v75 + v86 * *(float_u *)v76) * v84;
                v54 = (v86 * *(float_u *)v77 + v85 * v54) * v84;
                a1->f0x4_f32 = v54;
                v55 = (v85 * v55 + v86 * *(float_u *)v79) * v84;
                a1->f0x8_f32 = v55;
                v59 = v85 * v85;
            }
            v87 = a1->f0x0_f32;
            v88 = v62 + 16;
            v89 = v62 + 20;
            v90 = *(float_u *)v88 - v87;
            v91 = v62 + 24;
            v92 = *(float_u *)v89 - v54;
            v93 = *(float_u *)v91 - v55;
            v94 = v92 * v92 + v90 * v90 + v93 * v93;
            if (v94 > v59) {
                v95 = f32_sqrt(v94);
                v96 = 1.0f / v95;
                v97 = (v95 + a1->f0xc_f32) * 0.5f;
                v98 = v95 - v97;
                a1->f0xc_f32 = v97;
                a1->f0x0_f32 = (v97 * v87 + v98 * *(float_u *)v88) * v96;
                v54 = (v98 * *(float_u *)v89 + v97 * v54) * v96;
                a1->f0x4_f32 = v54;
                v55 = (v97 * v55 + v98 * *(float_u *)v91) * v96;
                a1->f0x8_f32 = v55;
                v59 = v97 * v97;
            }
            v99 = a1->f0x0_f32;
            v100 = v62 + 28;
            v101 = v62 + 32;
            v102 = *(float_u *)v100 - v99;
            v103 = v62 + 36;
            v104 = *(float_u *)v101 - v54;
            v105 = *(float_u *)v103 - v55;
            v106 = v104 * v104 + v102 * v102 + v105 * v105;
            if (v106 > v59) {
                v107 = f32_sqrt(v106);
                v108 = 1.0f / v107;
                v109 = (v107 + a1->f0xc_f32) * 0.5f;
                v110 = v107 - v109;
                a1->f0xc_f32 = v109;
                a1->f0x0_f32 = (v109 * v99 + v110 * *(float_u *)v100) * v108;
                v54 = (v110 * *(float_u *)v101 + v109 * v54) * v108;
                a1->f0x4_f32 = v54;
                v55 = (v109 * v55 + v110 * *(float_u *)v103) * v108;
                a1->f0x8_f32 = v55;
                v59 = v109 * v109;
            }
            v62 = v62 + 48;
            v63 = v63 - 1;
        } while (v63 != 0);
        v60 = v61 << 2;
    }
    if ((uint32_t)v60 >= (uint32_t)a2) {
        return 1;
    }
    v111 = a3 + ((v60 + ((v60 + 1) << 1)) << 2);
    v112 = a1->f0x4_f32;
    v113 = a1->f0x8_f32;
    v114 = (uint32_t)a2 - (uint32_t)v60;
    do {
        v115 = a1->f0x0_f32;
        v116 = v111 - 8;
        v117 = v111 - 4;
        v118 = *(float_u *)v116 - v115;
        v119 = *(float_u *)v117 - v112;
        v120 = *(float_u *)v111 - v113;
        v121 = v119 * v119 + v118 * v118 + v120 * v120;
        if (v121 > v59) {
            v122 = f32_sqrt(v121);
            v123 = 1.0f / v122;
            v124 = (v122 + a1->f0xc_f32) * 0.5f;
            v125 = v122 - v124;
            a1->f0xc_f32 = v124;
            a1->f0x0_f32 = (v124 * v115 + v125 * *(float_u *)v116) * v123;
            v112 = (v124 * v112 + v125 * *(float_u *)v117) * v123;
            a1->f0x4_f32 = v112;
            v113 = (v124 * v113 + v125 * *(float_u *)v111) * v123;
            a1->f0x8_f32 = v113;
            v59 = v124 * v124;
        }
        v111 = v111 + 12;
        v114 = v114 - 1;
    } while (v114 != 0);
    return 1;
}
