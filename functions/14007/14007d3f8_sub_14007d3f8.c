/* sub_14007d3f8 @ 0x14007d3f8
 * 2299 bytes, 8 blocks, 463 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_14007d3f8(v128 a0@xmm0, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi, xmm0, xmm1, xmm2, xmm3, xmm4}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r8, r9, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007d3f8_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007d3f8_32) == 20, "");

// 0x14007d3f8 sub_14007d3f8 (2299 bytes)
// likely: that there is no result (heuristic)
void sub_14007d3f8(uint128_t a1, uint64_t a2, uint128_t a3, uint128_t a4)
{
    void *rsi; // = rsi at entry
    struct s_14007d3f8_32 *rdi; // = rdi at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm4; // = xmm4 at entry
    uint64_t v1, v2, v41;
    void *v3, *v5, *v70, *v76, *v78, *v82, *v85, *v88, *v91;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v77, v79, v80, v81, v83, v84, v86,
        v87, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131;

    v1 = a2 - 64;
    v2 = a2 < 64 ? (uint64_t)rsi - 32 : (uint64_t)rsi;
    v3 = (void *)rdi + 48;
    v4 = *(uint128_u *)v3;
    v5 = (void *)rdi + 112;
    v6 = *(uint128_u *)(v2 + 32);
    v7 = *(uint128_u *)(v2 + 48);
    v8 = v_shuffle64x2(v6, v7, 0, 2);
    v9 = v_shuffle64x2(v_shuffle8x16(v6, v6, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), v_shuffle8x16(v7, v7, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), 0, 2);
    v10 = v8 & u128(0x3ffffff, 0x3ffffff);
    v11 = v_lshr64x2(v8, 26) & u128(0x3ffffff, 0x3ffffff);
    v12 = v_lshr64x2(v9, 4) & u128(0x3ffffff, 0x3ffffff);
    v13 = v_lshr64x2(v9, 30) & u128(0x3ffffff, 0x3ffffff);
    v14 = v_lshr64x2(v_shuffle64x2(v6, v7, 1, 3), 40) | u128(0x1000000, 0x1000000);
    if (a2 >= 65) {
        v15 = *(uint128_u *)((void *)rdi + 64);
        v16 = *(uint128_u *)((void *)rdi + 80);
        v17 = v_shuffle32x4(v4, v4, 0, 1, 0, 1);
        v18 = *(uint128_u *)((void *)rdi + 96);
        v19 = *(uint128_u *)v5;
        v20 = *(uint128_u *)((void *)rdi + 128);
        v21 = *(uint128_u *)((void *)rdi + 144);
        v22 = *(uint128_u *)((void *)rdi + 160);
        v23 = *(uint128_u *)((void *)rdi + 176);
        for (;;) {
            v24 = v17 & u128(0xffffffff, 0xffffffff);
            v25 = v10 & u128(0xffffffff, 0xffffffff);
            v26 = v11 & u128(0xffffffff, 0xffffffff);
            v27 = v12 & u128(0xffffffff, 0xffffffff);
            v28 = v13 & u128(0xffffffff, 0xffffffff);
            v29 = v14 & u128(0xffffffff, 0xffffffff);
            v30 = v_shuffle32x4(v15, v15, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff);
            v31 = v_shuffle32x4(v18, v18, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff);
            v32 = v_shuffle32x4(v19, v19, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff);
            v33 = v_shuffle32x4(v20, v20, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff);
            v34 = v_shuffle32x4(v21, v21, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff);
            v35 = *(uint128_u *)v2;
            v36 = v_shuffle32x4(v23, v23, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff);
            v37 = *(uint128_u *)(v2 + 16);
            v38 = v_shuffle64x2(v35, v37, 1, 3);
            v39 = v_shuffle64x2(v35, v37, 0, 2);
            v40 = v_shuffle64x2(v_shuffle8x16(v35, v35, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), v_shuffle8x16(v37, v37, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), 0, 2);
            v41 = v1 - 64;
            v2 = v1 < 64 ? v2 + 32 : v2 + 64;
            v42 = v_shuffle32x4(v4, v4, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff);
            v43 = v_add64x2(v39 & u128(0x3ffffff, 0x3ffffff), a1) & u128(0xffffffff, 0xffffffff);
            v44 = v_add64x2(v_lshr64x2(v39, 26) & u128(0x3ffffff, 0x3ffffff), xmm1) & u128(0xffffffff, 0xffffffff);
            v45 = v_add64x2(v_lshr64x2(v40, 4) & u128(0x3ffffff, 0x3ffffff), a3) & u128(0xffffffff, 0xffffffff);
            v46 = v_add64x2(v_lshr64x2(v40, 30) & u128(0x3ffffff, 0x3ffffff), a4) & u128(0xffffffff, 0xffffffff);
            v47 = v_add64x2((v_shuffle8x16(v38, v38, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1) & u128(0xffffff, 0xffffff)) | u128(0x1000000, 0x1000000), xmm4) & u128(0xffffffff, 0xffffffff);
            v48 = v_shuffle32x4(v15, v15, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff);
            v49 = v_shuffle32x4(v18, v18, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff);
            v50 = v_shuffle32x4(v19, v19, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff);
            v51 = v_shuffle32x4(v20, v20, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff);
            v52 = v_shuffle32x4(v21, v21, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff);
            v53 = *(uint128_u *)(v2 + 32);
            v54 = *(uint128_u *)(v2 + 48);
            v55 = v_shuffle32x4(v23, v23, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff);
            v56 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v24, v28), v_mul64x2(v30, v27)), v_mul64x2(v31, v26)), v_mul64x2(v33, v25)), v_mul64x2(v36, v29)), v_mul64x2(v42, v46)), v_mul64x2(v48, v45)), v_mul64x2(v49, v44)), v_mul64x2(v51, v43)), v_mul64x2(v55, v47));
            v57 = v_shuffle64x2(v53, v54, 1, 3);
            v58 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v24, v25), v_mul64x2(v29, v_shuffle32x4(v16, v16, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff))), v_mul64x2(v32, v28)), v_mul64x2(v34, v27)), v_mul64x2(v36, v26)), v_mul64x2(v42, v43)), v_mul64x2(v47, v_shuffle32x4(v16, v16, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff))), v_mul64x2(v50, v46)), v_mul64x2(v52, v45)), v_mul64x2(v55, v44));
            v59 = v_shuffle64x2(v53, v54, 0, 2);
            v60 = v_shuffle64x2(v_shuffle8x16(v53, v53, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), v_shuffle8x16(v54, v54, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), 0, 2);
            v10 = v59 & u128(0x3ffffff, 0x3ffffff);
            v11 = v_lshr64x2(v59, 26) & u128(0x3ffffff, 0x3ffffff);
            v12 = v_lshr64x2(v60, 4) & u128(0x3ffffff, 0x3ffffff);
            v13 = v_lshr64x2(v60, 30) & u128(0x3ffffff, 0x3ffffff);
            v14 = (v_shuffle8x16(v57, v57, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1) & u128(0xffffff, 0xffffff)) | u128(0x1000000, 0x1000000);
            v61 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v24, v29), v_mul64x2(v30, v28)), v_mul64x2(v31, v27)), v_mul64x2(v33, v26)), v_mul64x2(v25, v_shuffle32x4(v22, v22, 0, 1, 0, 1) & u128(0xffffffff, 0xffffffff))), v_mul64x2(v42, v47)), v_mul64x2(v48, v46)), v_mul64x2(v49, v45)), v_mul64x2(v51, v44)), v_mul64x2(v43, v_shuffle32x4(v22, v22, 2, 3, 2, 3) & u128(0xffffffff, 0xffffffff))), v_lshr64x2(v56, 26));
            v62 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v24, v26), v_mul64x2(v30, v25)), v_mul64x2(v32, v29)), v_mul64x2(v34, v28)), v_mul64x2(v36, v27)), v_mul64x2(v42, v44)), v_mul64x2(v48, v43)), v_mul64x2(v50, v47)), v_mul64x2(v52, v46)), v_mul64x2(v55, v45)), v_lshr64x2(v58, 26));
            v63 = v_lshr64x2(v61, 26);
            v64 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v24, v27), v_mul64x2(v30, v26)), v_mul64x2(v31, v25)), v_mul64x2(v34, v29)), v_mul64x2(v36, v28)), v_mul64x2(v42, v45)), v_mul64x2(v48, v44)), v_mul64x2(v49, v43)), v_mul64x2(v52, v47)), v_mul64x2(v55, v46)), v_lshr64x2(v62, 26));
            v65 = v_add64x2(v_add64x2(v58 & u128(0x3ffffff, 0x3ffffff), v63), v_shl64x2(v63, 2));
            a3 = v64 & u128(0x3ffffff, 0x3ffffff);
            v66 = v_add64x2(v56 & u128(0x3ffffff, 0x3ffffff), v_lshr64x2(v64, 26));
            a1 = v65 & u128(0x3ffffff, 0x3ffffff);
            xmm1 = v_add64x2(v62 & u128(0x3ffffff, 0x3ffffff), v_lshr64x2(v65, 26));
            a4 = v66 & u128(0x3ffffff, 0x3ffffff);
            xmm4 = v_add64x2(v61 & u128(0x3ffffff, 0x3ffffff), v_lshr64x2(v66, 26));
            if (v1 > 64) {
                v1 = v41;
            } else {
                v4 = v17;
                v1 = v41;
                break;
            }
        }
    }
    if (v1 == -32) {
        v12 = v_add64x2(v12, a3);
        v10 = v_add64x2(v10, a1);
        v11 = v_add64x2(v11, xmm1);
        v13 = v_add64x2(v13, a4);
        v14 = v_add64x2(v14, xmm4);
    }
    v67 = v_shuffle32x4(v4, v4, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff);
    v68 = v12 & u128(0xffffffff, 0xffffffff);
    v69 = v10 & u128(0xffffffff, 0xffffffff);
    v70 = (void *)rdi + 64;
    v71 = *(uint128_u *)v70;
    v72 = v11 & u128(0xffffffff, 0xffffffff);
    v73 = v13 & u128(0xffffffff, 0xffffffff);
    v74 = v14 & u128(0xffffffff, 0xffffffff);
    v75 = v_shuffle32x4(v71, v71, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff);
    v76 = (void *)rdi + 80;
    v77 = *(uint128_u *)v76;
    v78 = (void *)rdi + 96;
    v79 = *(uint128_u *)v78;
    v80 = *(uint128_u *)v5;
    v81 = v_shuffle32x4(v79, v79, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff);
    v82 = (void *)rdi + 128;
    v83 = *(uint128_u *)v82;
    v84 = v_shuffle32x4(v80, v80, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff);
    v85 = (void *)rdi + 144;
    v86 = *(uint128_u *)v85;
    v87 = v_shuffle32x4(v83, v83, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff);
    v88 = (void *)rdi + 160;
    v89 = *(uint128_u *)v88;
    v90 = v_shuffle32x4(v86, v86, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff);
    v91 = (void *)rdi + 176;
    v92 = *(uint128_u *)v91;
    v93 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v67, v74), v_mul64x2(v75, v73)), v_mul64x2(v81, v68)), v_mul64x2(v87, v72)), v_mul64x2(v_shuffle32x4(v89, v89, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff), v69));
    v94 = v_shuffle32x4(v92, v92, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff);
    v95 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v67, v73), v_mul64x2(v75, v68)), v_mul64x2(v81, v72)), v_mul64x2(v87, v69)), v_mul64x2(v94, v74));
    v96 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v67, v68), v_mul64x2(v75, v72)), v_mul64x2(v81, v69)), v_mul64x2(v90, v74)), v_mul64x2(v94, v73));
    v97 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v67, v72), v_mul64x2(v75, v69)), v_mul64x2(v84, v74)), v_mul64x2(v90, v73)), v_mul64x2(v94, v68));
    v98 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_mul64x2(v67, v69), v_mul64x2(v_shuffle32x4(v77, v77, 0, 0, 1, 0) & u128(0xffffffff, 0xffffffff), v74)), v_mul64x2(v84, v73)), v_mul64x2(v90, v68)), v_mul64x2(v94, v72));
    if (v1 != -32) {
        v99 = *(uint128_u *)v2;
        v100 = *(uint128_u *)(v2 + 16);
        v101 = v_shuffle64x2(v99, v100, 0, 2);
        v102 = v_shuffle64x2(v_shuffle8x16(v99, v99, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), v_shuffle8x16(v100, v100, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1), 0, 2);
        v103 = *(uint128_u *)v3;
        v104 = v_shuffle32x4(v103, v103, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff);
        v105 = v_add64x2(v101 & u128(0x3ffffff, 0x3ffffff), a1) & u128(0xffffffff, 0xffffffff);
        v106 = v_add64x2(v_lshr64x2(v101, 26) & u128(0x3ffffff, 0x3ffffff), xmm1) & u128(0xffffffff, 0xffffffff);
        v107 = v_add64x2(v_lshr64x2(v102, 4) & u128(0x3ffffff, 0x3ffffff), a3) & u128(0xffffffff, 0xffffffff);
        v108 = *(uint128_u *)v70;
        v109 = v_add64x2(v_lshr64x2(v102, 30) & u128(0x3ffffff, 0x3ffffff), a4) & u128(0xffffffff, 0xffffffff);
        v110 = v_add64x2(v_lshr64x2(v_shuffle64x2(v99, v100, 1, 3), 40) | u128(0x1000000, 0x1000000), xmm4) & u128(0xffffffff, 0xffffffff);
        v111 = v_shuffle32x4(v108, v108, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff);
        v112 = *(uint128_u *)v76;
        v113 = *(uint128_u *)v78;
        v114 = *(uint128_u *)v5;
        v115 = v_shuffle32x4(v113, v113, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff);
        v116 = *(uint128_u *)v82;
        v117 = v_shuffle32x4(v114, v114, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff);
        v118 = *(uint128_u *)v85;
        v119 = v_shuffle32x4(v116, v116, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff);
        v120 = *(uint128_u *)v88;
        v121 = v_shuffle32x4(v118, v118, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff);
        v122 = *(uint128_u *)v91;
        v123 = v_shuffle32x4(v122, v122, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff);
        v93 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v93, v_mul64x2(v104, v110)), v_mul64x2(v111, v109)), v_mul64x2(v115, v107)), v_mul64x2(v119, v106)), v_mul64x2(v_shuffle32x4(v120, v120, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v105));
        v95 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v95, v_mul64x2(v104, v109)), v_mul64x2(v111, v107)), v_mul64x2(v115, v106)), v_mul64x2(v119, v105)), v_mul64x2(v123, v110));
        v97 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v97, v_mul64x2(v104, v106)), v_mul64x2(v111, v105)), v_mul64x2(v117, v110)), v_mul64x2(v121, v109)), v_mul64x2(v123, v107));
        v98 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v98, v_mul64x2(v104, v105)), v_mul64x2(v_shuffle32x4(v112, v112, 2, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v110)), v_mul64x2(v117, v109)), v_mul64x2(v121, v107)), v_mul64x2(v123, v106));
        v96 = v_add64x2(v_add64x2(v_add64x2(v_add64x2(v_add64x2(v96, v_mul64x2(v104, v107)), v_mul64x2(v111, v106)), v_mul64x2(v115, v105)), v_mul64x2(v121, v110)), v_mul64x2(v123, v109));
    }
    v124 = v_add64x2(v95, v_shuffle8x16(v95, v95, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
    v125 = v_add64x2(v98, v_shuffle8x16(v98, v98, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
    v126 = v_add64x2(v_add64x2(v93, v_shuffle8x16(v93, v93, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)), v_lshr64x2(v124, 26));
    v127 = v_add64x2(v_add64x2(v97, v_shuffle8x16(v97, v97, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)), v_lshr64x2(v125, 26));
    v128 = v_lshr64x2(v126, 26);
    v129 = v_add64x2(v_add64x2(v96, v_shuffle8x16(v96, v96, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)), v_lshr64x2(v127, 26));
    v130 = v_add64x2(v_add64x2(v125 & u128(0x3ffffff, 0x3ffffff), v128), v_shl64x2(v128, 2));
    v131 = v_add64x2(v124 & u128(0x3ffffff, 0x3ffffff), v_lshr64x2(v129, 26));
    rdi->f0x0_32 = (uint32_t)v130 & 0x3ffffff;
    rdi->f0x4_32 = v_add64x2(v127 & u128(0x3ffffff, 0x3ffffff), v_lshr64x2(v130, 26));
    rdi->f0x8_32 = (uint32_t)v129 & 0x3ffffff;
    rdi->f0xc_32 = (uint32_t)v131 & 0x3ffffff;
    rdi->f0x10_32 = v_add64x2(v126 & u128(0x3ffffff, 0x3ffffff), v_lshr64x2(v131, 26));
    return;
}
