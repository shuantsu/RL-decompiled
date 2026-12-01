/* sub_1413d64e0 @ 0x1413d64e0
 * 2701 bytes, 33 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d65a4 (indirect)
 *   0x1413d69f2 sub_1413d8de0
 *   0x1413d6c75 sub_1413d8de0
 *   0x1413d6f0f (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413d64e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d64e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d64e0_3) == 24, "");

struct s_1413d64e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d64e0_1) == 32, "");

struct s_1413d64e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d64e0_32) == 16, "");

// 0x1413d64e0 sub_1413d64e0 (2701 bytes)
// likely: that there is no result (heuristic)
void sub_1413d64e0(void *a1, struct s_1413d64e0_1 *a2, uint64_t a3, struct s_1413d64e0_3 *a4, uint64_t a5)
{
    float v1, v2, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127;
    struct s_1413d64e0_32 *v3;
    void *v4;
    uint128_t v10, v11;
    uint64_t v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a4->f0x0_f32;
    v2 = a4->f0x4_f32;
    v3 = (struct s_1413d64e0_32 *)a5;
    v4 = *(ptr_u *)a1;
    a4->f0x0_f32 = v1 * a2->f0x0_f32 + v2 * a2->f0x4_f32 + a2->f0xc_f32;
    v5 = v2 * a2->f0x14_f32 + v1 * a2->f0x10_f32 + a2->f0x1c_f32;
    a4->f0x4_f32 = v5;
    v6 = a4->f0x0_f32;
    v7 = f32_min_x86(v3->f0x4_f32, v5);
    v3->f0x0_f32 = f32_min_x86(v3->f0x0_f32, v6);
    v8 = v3->f0x8_f32;
    v3->f0x4_f32 = v7;
    v9 = f32_max_x86(v3->f0xc_f32, v5);
    v3->f0x8_f32 = f32_max_x86(v8, v6);
    v3->f0xc_f32 = v9;
    v10 = a4->f0x0_32;
    v11 = a4->f0x4_32;
    v12 = VTCALL(v4, 9)(a1, a3, a4, v5) /* likely */;
    if ((uint32_t)v12 == 0) {
        return;
    }
    do {
        if ((uint32_t)v12 != 1) {
            if ((uint32_t)v12 != 2) {
                if ((uint32_t)v12 != 3) goto continue_b30;
                v13 = a4->f0x0_f32;
                v14 = a4->f0x4_f32;
                a4->f0x0_f32 = v14 * a2->f0x4_f32 + v13 * a2->f0x0_f32 + a2->f0xc_f32;
                a4->f0x4_f32 = v14 * a2->f0x14_f32 + v13 * a2->f0x10_f32 + a2->f0x1c_f32;
                v15 = a4->f0xc_f32;
                v16 = a4->f0x8_f32;
                a4->f0x8_f32 = v15 * a2->f0x4_f32 + v16 * a2->f0x0_f32 + a2->f0xc_f32;
                v17 = v15 * a2->f0x14_f32 + v16 * a2->f0x10_f32 + a2->f0x1c_f32;
                a4->f0xc_f32 = v17;
                v18 = a4->f0x10_f32;
                a4->f0xc_f32 = v18 * a2->f0x4_f32 + v17 * a2->f0x0_f32 + a2->f0xc_f32;
                v19 = v18 * a2->f0x14_f32 + v17 * a2->f0x10_f32 + a2->f0x1c_f32;
                a4->f0x10_f32 = v19;
                v20 = a4->f0x8_f32;
                v21 = a4->f0x0_f32;
                sub_1413d8de0(v10, v21, v20, v19, &a5, &shadow_0);
                v22 = as_f32((uint32_t)a5);
                if (v22 > 0.0f && 1.0f > v22) {
                    v23 = a4->f0x4_f32;
                    v24 = a4->f0xc_f32;
                    v25 = (v23 - as_f32((uint32_t)v11)) * v22 + as_f32((uint32_t)v11);
                    v26 = (v24 - v23) * v22 + v23;
                    v27 = (v21 - as_f32((uint32_t)v10)) * v22 + as_f32((uint32_t)v10);
                    v28 = (v20 - v21) * v22 + v21;
                    v29 = (v26 - v25) * v22 + v25;
                    v30 = (v28 - v27) * v22 + v27;
                    v31 = (((v19 - v20) * v22 + v20 - v28) * v22 + v28 - v30) * v22 + v30;
                    v32 = (((a4->f0x14_f32 - v24) * v22 + v24 - v26) * v22 + v26 - v29) * v22 + v29;
                    v33 = f32_min_x86(v3->f0x4_f32, v32);
                    v3->f0x0_f32 = f32_min_x86(v3->f0x0_f32, v31);
                    v34 = f32_max_x86(v3->f0x8_f32, v31);
                    v3->f0x4_f32 = v33;
                    v35 = f32_max_x86(v3->f0xc_f32, v32);
                    v3->f0x8_f32 = v34;
                    v3->f0xc_f32 = v35;
                }
                v36 = as_f32(shadow_0);
                if (v36 > 0.0f && 1.0f > v36) {
                    v37 = a4->f0x0_f32;
                    v38 = a4->f0x8_f32;
                    v39 = a4->f0x4_f32;
                    v40 = a4->f0xc_f32;
                    v41 = (v37 - as_f32((uint32_t)v10)) * v36 + as_f32((uint32_t)v10);
                    v42 = (v39 - as_f32((uint32_t)v11)) * v36 + as_f32((uint32_t)v11);
                    v43 = (v40 - v39) * v36 + v39;
                    v44 = (v38 - v37) * v36 + v37;
                    v45 = (v43 - v42) * v36 + v42;
                    v46 = (v44 - v41) * v36 + v41;
                    v47 = (((a4->f0x14_f32 - v40) * v36 + v40 - v43) * v36 + v43 - v45) * v36 + v45;
                    v48 = v3->f0x0_f32;
                    v49 = ((a4->f0x10_f32 - v38) * v36 + v38 - v44) * v36 + v44;
                    v3->f0x4_f32 = f32_min_x86(v3->f0x4_f32, v47);
                    v3->f0xc_f32 = f32_max_x86(v3->f0xc_f32, v47);
                    v50 = (v49 - v46) * v36 + v46;
                    v3->f0x0_f32 = f32_min_x86(v48, v50);
                    v3->f0x8_f32 = f32_max_x86(v3->f0x8_f32, v50);
                }
                v51 = a4->f0x14_f32;
                v52 = a4->f0xc_f32;
                v53 = a4->f0x4_f32;
                sub_1413d8de0(v11, v53, v52, v51, &a5, &shadow_0);
                v54 = as_f32((uint32_t)a5);
                if (v54 > 0.0f && 1.0f > v54) {
                    v55 = a4->f0x0_f32;
                    v56 = a4->f0x8_f32;
                    v57 = (v55 - as_f32((uint32_t)v10)) * v54 + as_f32((uint32_t)v10);
                    v58 = (v52 - v53) * v54 + v53;
                    v59 = (v56 - v55) * v54 + v55;
                    v60 = (v53 - as_f32((uint32_t)v11)) * v54 + as_f32((uint32_t)v11);
                    v61 = (v59 - v57) * v54 + v57;
                    v62 = (v58 - v60) * v54 + v60;
                    v63 = (((v51 - v52) * v54 + v52 - v58) * v54 + v58 - v62) * v54 + v62;
                    v64 = v3->f0x0_f32;
                    v65 = ((a4->f0x10_f32 - v56) * v54 + v56 - v59) * v54 + v59;
                    v3->f0x4_f32 = f32_min_x86(v3->f0x4_f32, v63);
                    v3->f0xc_f32 = f32_max_x86(v3->f0xc_f32, v63);
                    v66 = (v65 - v61) * v54 + v61;
                    v3->f0x0_f32 = f32_min_x86(v64, v66);
                    v3->f0x8_f32 = f32_max_x86(v3->f0x8_f32, v66);
                }
                v67 = as_f32(shadow_0);
                if (v67 > 0.0f && 1.0f > v67) {
                    v68 = a4->f0x0_f32;
                    v69 = a4->f0x8_f32;
                    v70 = a4->f0x4_f32;
                    v71 = a4->f0xc_f32;
                    v72 = (v68 - as_f32((uint32_t)v10)) * v67 + as_f32((uint32_t)v10);
                    v73 = (v70 - as_f32((uint32_t)v11)) * v67 + as_f32((uint32_t)v11);
                    v74 = (v71 - v70) * v67 + v70;
                    v75 = (v69 - v68) * v67 + v68;
                    v76 = (v74 - v73) * v67 + v73;
                    v77 = (v75 - v72) * v67 + v72;
                    v78 = (((a4->f0x14_f32 - v71) * v67 + v71 - v74) * v67 + v74 - v76) * v67 + v76;
                    v79 = v3->f0x0_f32;
                    v80 = ((a4->f0x10_f32 - v69) * v67 + v69 - v75) * v67 + v75;
                    v3->f0x4_f32 = f32_min_x86(v3->f0x4_f32, v78);
                    v3->f0xc_f32 = f32_max_x86(v3->f0xc_f32, v78);
                    v81 = (v80 - v77) * v67 + v77;
                    v3->f0x0_f32 = f32_min_x86(v79, v81);
                    v3->f0x8_f32 = f32_max_x86(v3->f0x8_f32, v81);
                }
                v82 = a4->f0x14_f32;
                v83 = a4->f0x10_f32;
                v84 = f32_min_x86(v3->f0x4_f32, v82);
                v3->f0x0_f32 = f32_min_x86(v3->f0x0_f32, v83);
                v85 = v3->f0x8_f32;
                v3->f0x4_f32 = v84;
                v86 = f32_max_x86(v3->f0xc_f32, v82);
                v3->f0x8_f32 = f32_max_x86(v85, v83);
                v3->f0xc_f32 = v86;
                v10 = a4->f0x10_32;
                v11 = a4->f0x14_32;
            } else {
                v87 = a4->f0x0_f32;
                v88 = a4->f0x4_f32;
                a4->f0x0_f32 = v88 * a2->f0x4_f32 + v87 * a2->f0x0_f32 + a2->f0xc_f32;
                a4->f0x4_f32 = v88 * a2->f0x14_f32 + v87 * a2->f0x10_f32 + a2->f0x1c_f32;
                v89 = a4->f0x8_f32;
                v90 = a4->f0xc_f32;
                a4->f0x8_f32 = v90 * a2->f0x4_f32 + v89 * a2->f0x0_f32 + a2->f0xc_f32;
                v91 = v90 * a2->f0x14_f32 + v89 * a2->f0x10_f32 + a2->f0x1c_f32;
                a4->f0xc_f32 = v91;
                v92 = a4->f0x0_f32;
                v93 = a4->f0x8_f32;
                v94 = v92 + v92 - as_f32((uint32_t)v10) - v93;
                if (f32_unordered(v94, 0.0f) || f32_lessgreater(v94, 0.0f)) {
                    v95 = v92 - as_f32((uint32_t)v10);
                    v96 = v95 / v94;
                    if (v96 > 0.0f && 1.0f > v96) {
                        v97 = a4->f0x4_f32;
                        v98 = (v97 - as_f32((uint32_t)v11)) * v96 + as_f32((uint32_t)v11);
                        v99 = v95 * v96 + as_f32((uint32_t)v10);
                        v100 = ((v91 - v97) * v96 + v97 - v98) * v96 + v98;
                        v101 = ((v93 - v92) * v96 + v92 - v99) * v96 + v99;
                        v102 = f32_min_x86(v3->f0x0_f32, v101);
                        v3->f0x4_f32 = f32_min_x86(v3->f0x4_f32, v100);
                        v103 = v3->f0xc_f32;
                        v3->f0x0_f32 = v102;
                        v104 = f32_max_x86(v3->f0x8_f32, v101);
                        v3->f0xc_f32 = f32_max_x86(v103, v100);
                        v3->f0x8_f32 = v104;
                    }
                }
                v105 = a4->f0x4_f32;
                v106 = a4->f0xc_f32;
                v107 = v105 + v105 - as_f32((uint32_t)v11) - v106;
                if (f32_unordered(v107, 0.0f) || f32_lessgreater(v107, 0.0f)) {
                    v108 = v105 - as_f32((uint32_t)v11);
                    v109 = v108 / v107;
                    if (v109 > 0.0f && 1.0f > v109) {
                        v110 = a4->f0x0_f32;
                        v111 = v108 * v109 + as_f32((uint32_t)v11);
                        v112 = (v110 - as_f32((uint32_t)v10)) * v109 + as_f32((uint32_t)v10);
                        v113 = ((v106 - v105) * v109 + v105 - v111) * v109 + v111;
                        v114 = v3->f0x0_f32;
                        v115 = ((a4->f0x8_f32 - v110) * v109 + v110 - v112) * v109 + v112;
                        v3->f0x4_f32 = f32_min_x86(v3->f0x4_f32, v113);
                        v3->f0xc_f32 = f32_max_x86(v3->f0xc_f32, v113);
                        v3->f0x0_f32 = f32_min_x86(v114, v115);
                        v3->f0x8_f32 = f32_max_x86(v3->f0x8_f32, v115);
                    }
                }
                v116 = a4->f0xc_f32;
                v117 = a4->f0x8_f32;
                v118 = f32_min_x86(v3->f0x4_f32, v116);
                v3->f0x0_f32 = f32_min_x86(v3->f0x0_f32, v117);
                v119 = v3->f0x8_f32;
                v3->f0x4_f32 = v118;
                v120 = f32_max_x86(v3->f0xc_f32, v116);
                v3->f0x8_f32 = f32_max_x86(v119, v117);
                v3->f0xc_f32 = v120;
                v10 = a4->f0x8_32;
                v11 = a4->f0xc_32;
            }
        } else {
            v121 = a4->f0x0_f32;
            v122 = a4->f0x4_f32;
            a4->f0x0_f32 = v121 * a2->f0x0_f32 + v122 * a2->f0x4_f32 + a2->f0xc_f32;
            v123 = v122 * a2->f0x14_f32 + v121 * a2->f0x10_f32 + a2->f0x1c_f32;
            a4->f0x4_f32 = v123;
            v124 = a4->f0x0_f32;
            v125 = f32_min_x86(v3->f0x4_f32, v123);
            v3->f0x0_f32 = f32_min_x86(v3->f0x0_f32, v124);
            v126 = v3->f0x8_f32;
            v3->f0x4_f32 = v125;
            v127 = f32_max_x86(v3->f0xc_f32, v123);
            v3->f0x8_f32 = f32_max_x86(v126, v124);
            v3->f0xc_f32 = v127;
            v10 = a4->f0x0_32;
            v11 = a4->f0x4_32;
        }
    continue_b30:
        v12 = VCALL(a1, 9)(a1, a3, a4) /* likely */;
    } while ((uint32_t)v12 != 0);
    return;
}
