/* sub_1410bd490 @ 0x1410bd490
 * 5339 bytes, 113 blocks, 1188 instructions; found by UnwindHint (High confidence); state ok
 * structure: 51 ifs, 0 switches, 13 loops, 4 gotos, 4 labels
 * premises: P5 119 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410bd490(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bd490_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd490_32) == 8, "");

// 0x1410bd490 sub_1410bd490 (5339 bytes)
// likely: the result (heuristic)
uint64_t sub_1410bd490(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    struct s_1410bd490_32 *v1;
    float v2, v3, v4, v5, v6, v8, v11, v14, v15, v17, v20, v21, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v82, v117, v118, v119, v120, v121, v122, v123, v124, v126, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v138, v140, v141, v142, v143, v144, v145, v146, v147, v148, v150, v152,
        v153, v154, v155, v156, v157, v158, v160, v161, v162, v163, v164, v165, v166, v167, v169, v170;
    uint64_t v7, v9, v10, v12, v13, v67, v171, v172, v175;
    uint128_t v16, v18, v23, v25, v26, v27, v28, v29, v30, v32, v33, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v52, v53, v54, v56, v57, v58, v60, v61, v62, v63, v64, v65,
        v68, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v98, v99,
        v100, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116;
    uint32_t v19, v125, v137, v149, v159, v168;
    bool v22;
    void *v24, *v31, *v34, *v37, *v46, *v51, *v55, *v59, *v66, *v90, *v97, *v104, *v127, *v139, *v151,
        *v173, *v174, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184;
    uint8_t local_f8[16];
    uint8_t local_d4[24];

    v1 = (struct s_1410bd490_32 *)a5;
    v2 = as_f32(a7);
    v3 = as_f32(a10);
    v4 = as_f32(a8);
    v5 = as_f32(a9);
    v6 = as_f32(a6);
    v7 = a4;
    v8 = v3 * v3;
    v9 = v7 << 2;
    v10 = (uint64_t)a2 + v9;
    v11 = v8 * v3;
    v12 = (v7 & 0xfffffffc) << 2;
    v13 = v12 + (uint64_t)a2;
    v14 = v1->f0x4_f32;
    v15 = v1->f0x0_f32;
    *(uint64_u *)&local_d4[16] = 0;
    v16 = ((uint128_t)(((uint64_t)as_u32(v11 * v3) << 32) | as_u32(v11)) << 64) | (((uint64_t)as_u32(v8) << 32) | as_u32(v3));
    *(uint32_u *)local_f8 = 0;
    v17 = 1.0f - v3;
    v18 = ((uint128_t)as_u32(v14) << 96) | (((uint128_t)as_u32(v14) << 64) | (((uint64_t)as_u32(v14) << 32) | as_u32(v14)));
    *(uint128_u *)local_d4 = 0;
    v19 = *(uint32_u *)&local_d4[4];
    v20 = v17 * v3;
    *(float_u *)&local_d4[8] = v17;
    *(uint32_u *)&local_f8[8] = v19;
    *(float_u *)&local_d4[12] = v20;
    v21 = v20 * v3;
    *(float_u *)&local_f8[12] = v17;
    *(float_u *)&local_d4[16] = v21;
    *(float_u *)&local_d4[20] = v21 * v3;
    *(uint32_u *)&local_f8[4] = *(uint32_u *)local_d4;
    v22 = (uint64_t)a2 >= v13;
    if (!v22) {
        v23 = *(uint128_u *)local_f8;
        if (v12 < 64) {
            v24 = a2;
        } else {
            v25 = *(uint128_u *)&local_d4[8];
            v26 = *(uint128_u *)&local_d4[4];
            v27 = *(uint128_u *)local_d4;
            v24 = a2;
            do {
                v28 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v24);
                v29 = *(uint128_u *)local_f8;
                v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v23), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v27)), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v26)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v25)), v_fmul32x4(v16, v18));
                *(uint128_u *)v24 = v30;
                v31 = v24 + 16;
                v32 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v31);
                v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v29), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v27)), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v26)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v16));
                *(uint128_u *)v31 = v33;
                v34 = v24 + 32;
                v35 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v34);
                v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v29), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v27)), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v26)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v16));
                *(uint128_u *)v34 = v36;
                v37 = v24 + 48;
                v38 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v37);
                v23 = *(uint128_u *)local_f8;
                v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v27), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v29)), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v26)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v16));
                *(uint128_u *)v37 = v39;
                v24 = v24 + 64;
                v18 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
            } while ((uint64_t)v24 < v13 - 48);
            if ((uint64_t)v24 >= v13) {
                v14 = as_f32((uint32_t)v18);
                goto L_b9;
            }
        }
        v40 = *(uint128_u *)&local_d4[8];
        v41 = *(uint128_u *)&local_d4[4];
        v42 = *(uint128_u *)local_d4;
        do {
            v43 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v24);
            v44 = *(uint128_u *)local_f8;
            v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v23), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v42)), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v41)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v40)), v_fmul32x4(v16, v18));
            *(uint128_u *)v24 = v45;
            v24 = v24 + 16;
            v18 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
            v23 = v44;
        } while ((uint64_t)v24 < v13);
        v14 = as_f32((uint32_t)v18);
    }
L_b9:
    if (!v22) {
        if (v12 < 64) {
            v46 = a2;
        } else {
            v47 = ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)));
            v46 = a2;
            do {
                v48 = *(uint128_u *)v46;
                v49 = v_add32x4(v48 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v50 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
                *(uint128_u *)v46 = v_fmax_x86_32x4(v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v49, v49), v49), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v50, v50), v50)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v48, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000)), v47), 0);
                v51 = v46 + 16;
                v52 = *(uint128_u *)v51;
                v53 = v_add32x4(v52 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v54 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
                *(uint128_u *)v51 = v_fmax_x86_32x4(v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v53, v53), v53), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v54, v54), v54)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v52, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000)), v47), 0);
                v55 = v46 + 32;
                v56 = *(uint128_u *)v55;
                v57 = v_add32x4(v56 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v58 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
                *(uint128_u *)v55 = v_fmax_x86_32x4(v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v57, v57), v57), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v58, v58), v58)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v56, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000)), v47), 0);
                v59 = v46 + 48;
                v60 = *(uint128_u *)v59;
                v61 = v_add32x4(v60 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v62 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61);
                *(uint128_u *)v59 = v_fmax_x86_32x4(v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v61, v61), v61), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v62, v62), v62)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v60, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000)), v47), 0);
                v46 = v46 + 64;
            } while ((uint64_t)v46 < v13 - 48);
            if ((uint64_t)v46 >= v13) goto L_b17;
        }
        do {
            v63 = *(uint128_u *)v46;
            v64 = v_add32x4(v63 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v65 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64);
            *(uint128_u *)v46 = v_fmax_x86_32x4(v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v64, v64), v64), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v65, v65), v65)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v63, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000)), ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)))), 0);
            v46 = v46 + 16;
        } while ((uint64_t)v46 < v13);
        v66 = a2;
        goto L_b19;
    }
L_b17:
    if (v22) {
        v67 = (uint64_t)a2;
    } else {
        v66 = a2;
        do {
        L_b19:
            v68 = *(uint128_u *)v66;
            if (!(v15 - as_f32((uint32_t)v68) >= 0.0f)) {
                v69 = v4;
            } else {
                v69 = v5;
            }
            v70 = (1.0f - v69) * as_f32((uint32_t)v68) + v69 * v15;
            v71 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 5, 5));
            if (!(v70 - v71 >= 0.0f)) {
                v72 = v4;
            } else {
                v72 = v5;
            }
            v73 = (1.0f - v72) * v71 + v72 * v70;
            v74 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 2, 2, 6, 6));
            if (!(v73 - v74 >= 0.0f)) {
                v75 = v4;
            } else {
                v75 = v5;
            }
            v76 = (1.0f - v75) * v74 + v75 * v73;
            v77 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 3, 3, 7, 7));
            if (!(v76 - v77 >= 0.0f)) {
                v78 = v4;
            } else {
                v78 = v5;
            }
            *(float_u *)v66 = v70;
            *(float_u *)(v66 + 4) = v73;
            *(float_u *)(v66 + 8) = v76;
            v15 = (1.0f - v78) * v77 + v78 * v76;
            *(float_u *)(v66 + 12) = v15;
            v66 = v66 + 16;
        } while ((uint64_t)v66 < v13);
        if (v12 < 64) {
            v67 = (uint64_t)a2;
            v79 = (uint128_t)as_u32(v2 * 0.05f);
            v80 = u128(0xc2140000c2140000, 0xc2140000c2140000);
            v81 = u128(0x7fffff007fffff, 0x7fffff007fffff);
        } else {
            v82 = v2 * 0.05f;
            v83 = ((uint128_t)as_u32(v82) << 96) | (((uint128_t)as_u32(v82) << 64) | (((uint64_t)as_u32(v82) << 32) | as_u32(v82)));
            v67 = (uint64_t)a2;
            do {
                v84 = v_fmul32x4(v83, *(uint128_u *)v67);
                v85 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v84) | v_fcmp_olt32x4(v84, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v86 = ~v85;
                v87 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v85 & u128(0xc2140000c2140000, 0xc2140000c2140000)) | (v86 & v84), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v88 = v_add32x4(v87 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v89 = v_fcmp_oeq32x4(0, v84);
                *(uint128_u *)v67 = (~v89 & (v86 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v88, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v88), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v87 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v89 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v90 = (void *)(v67 + 16);
                v91 = v_fmul32x4(v83, *(uint128_u *)v90);
                v92 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v91) | v_fcmp_olt32x4(v91, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v93 = ~v92;
                v94 = v_fcmp_oeq32x4(0, v91);
                v95 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v92 & u128(0xc2140000c2140000, 0xc2140000c2140000)) | (v93 & v91), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v96 = v_add32x4(v95 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_u *)v90 = (~v94 & (v93 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v96, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v96), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v95 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v94 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v97 = (void *)(v67 + 32);
                v98 = v_fmul32x4(*(uint128_u *)v97, v83);
                v99 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v98) | v_fcmp_olt32x4(v98, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v100 = ~v99;
                v101 = v_fcmp_oeq32x4(0, v98);
                v102 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v100 & v98) | (v99 & u128(0xc2140000c2140000, 0xc2140000c2140000)), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v103 = v_add32x4(v102 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_u *)v97 = (~v101 & (v100 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v103, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v103), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v102 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v101 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v104 = (void *)(v67 + 48);
                v105 = v_fmul32x4(v83, *(uint128_u *)v104);
                v106 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v105) | v_fcmp_olt32x4(v105, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v107 = ~v106;
                v108 = v_fcmp_oeq32x4(0, v105);
                v109 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v106 & u128(0xc2140000c2140000, 0xc2140000c2140000)) | (v107 & v105), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v110 = v_add32x4(v109 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_u *)v104 = (~v108 & (v107 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v110, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v110), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v109 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v108 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v67 = v67 + 64;
            } while (v67 < v13 - 48);
            v79 = (uint128_t)as_u32(v82);
            v80 = u128(0xc2140000c2140000, 0xc2140000c2140000);
            v81 = u128(0x7fffff007fffff, 0x7fffff007fffff);
        }
        while (v67 < v13) {
            v111 = v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 4, 4), *(uint128_u *)v67);
            v112 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v111) | v_fcmp_olt32x4(v111, v80);
            v113 = ~v112;
            v114 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v112 & v80) | (v113 & v111), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
            v115 = v_add32x4(v81 & v114, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v116 = v_fcmp_oeq32x4(0, v111);
            *(uint128_u *)v67 = (~v116 & (v113 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v115, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v115), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v114 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v116 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v67 = v67 + 16;
        }
    }
    if (v13 < v10) {
        if (((v10 - v13 + 3) & 0xfffffffffffffffc) >= 16) {
            do {
                v117 = (*(float_u *)v13 + 1e-25f) * v17 + v14 * v3;
                v118 = as_f32((as_u32(v117) & 0x7fffff) + 0x3f800000);
                v119 = v118 + 1.0f;
                v120 = f32_max_x86(11.581186f / (v119 * v119 * v119) * (v118 * v118 * v118 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v117) >> 23) - 127.0f) * 3.0103002f - v6, 0.0f);
                if (!(v15 - v120 >= 0.0f)) {
                    v121 = v4;
                } else {
                    v121 = v5;
                }
                v122 = (1.0f - v121) * v120 + v121 * v15;
                v123 = v122 * v2 * 0.05f;
                if (!(v123 >= -37.0f) || v123 > 37.0f) {
                    v124 = 0.0f;
                } else if (f32_lessgreater(v123, 0.0f)) {
                    v125 = f32_to_i64_trunc(v123 * 27866352.0f + 1065353200.0f);
                    v126 = as_f32((v125 & 0x7fffff) + 0x3f800000);
                    v124 = ((v126 * 0.32518977f + 0.020805772f) * v126 + 0.65304345f) * as_f32(v125 & 0xff800000);
                } else {
                    v124 = 1.0f;
                }
                v127 = (void *)(v13 + 4);
                v128 = *(float_u *)v127 + 1e-25f;
                *(float_u *)v13 = v124;
                v129 = v128 * v17 + v117 * v3;
                v130 = as_f32((as_u32(v129) & 0x7fffff) + 0x3f800000);
                v131 = v130 + 1.0f;
                v132 = f32_max_x86(11.581186f / (v131 * v131 * v131) * (v130 * v130 * v130 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v129) >> 23) - 127.0f) * 3.0103002f - v6, 0.0f);
                if (!(v122 - v132 >= 0.0f)) {
                    v133 = v4;
                } else {
                    v133 = v5;
                }
                v134 = (1.0f - v133) * v132 + v133 * v122;
                v135 = v134 * v2 * 0.05f;
                if (!(v135 >= -37.0f) || v135 > 37.0f) {
                    v136 = 0.0f;
                } else if (f32_lessgreater(v135, 0.0f)) {
                    v137 = f32_to_i64_trunc(v135 * 27866352.0f + 1065353200.0f);
                    v138 = as_f32((v137 & 0x7fffff) + 0x3f800000);
                    v136 = ((v138 * 0.32518977f + 0.020805772f) * v138 + 0.65304345f) * as_f32(v137 & 0xff800000);
                } else {
                    v136 = 1.0f;
                }
                v139 = (void *)(v13 + 8);
                v140 = *(float_u *)v139 + 1e-25f;
                *(float_u *)v127 = v136;
                v141 = v140 * v17 + v129 * v3;
                v142 = as_f32((as_u32(v141) & 0x7fffff) + 0x3f800000);
                v143 = v142 + 1.0f;
                v144 = f32_max_x86(11.581186f / (v143 * v143 * v143) * (v142 * v142 * v142 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v141) >> 23) - 127.0f) * 3.0103002f - v6, 0.0f);
                if (!(v134 - v144 >= 0.0f)) {
                    v145 = v4;
                } else {
                    v145 = v5;
                }
                v146 = (1.0f - v145) * v144 + v145 * v134;
                v147 = v146 * v2 * 0.05f;
                if (!(v147 >= -37.0f) || v147 > 37.0f) {
                    v148 = 0.0f;
                } else if (f32_lessgreater(v147, 0.0f)) {
                    v149 = f32_to_i64_trunc(v147 * 27866352.0f + 1065353200.0f);
                    v150 = as_f32((v149 & 0x7fffff) + 0x3f800000);
                    v148 = ((v150 * 0.32518977f + 0.020805772f) * v150 + 0.65304345f) * as_f32(v149 & 0xff800000);
                } else {
                    v148 = 1.0f;
                }
                v151 = (void *)(v13 + 12);
                v152 = *(float_u *)v151 + 1e-25f;
                *(float_u *)v139 = v148;
                v14 = v152 * v17 + v141 * v3;
                v67 = as_u32(v14) >> 23;
                v153 = as_f32((as_u32(v14) & 0x7fffff) + 0x3f800000);
                v154 = v153 + 1.0f;
                v155 = f32_max_x86(11.581186f / (v154 * v154 * v154) * (v153 * v153 * v153 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v14) >> 23) - 127.0f) * 3.0103002f - v6, 0.0f);
                if (!(v146 - v155 >= 0.0f)) {
                    v156 = v4;
                } else {
                    v156 = v5;
                }
                v15 = (1.0f - v156) * v155 + v156 * v146;
                v157 = v15 * v2 * 0.05f;
                if (!(v157 >= -37.0f) || v157 > 37.0f) {
                    v158 = 0.0f;
                } else if (f32_lessgreater(v157, 0.0f)) {
                    v159 = f32_to_i64_trunc(v157 * 27866352.0f + 1065353200.0f);
                    v160 = as_f32(v159 & 0xff800000);
                    v161 = as_f32((v159 & 0x7fffff) + 0x3f800000);
                    v158 = ((v161 * 0.32518977f + 0.020805772f) * v161 + 0.65304345f) * v160;
                    v67 = (uint64_t)as_u32(v160);
                } else {
                    v158 = 1.0f;
                }
                *(float_u *)v151 = v158;
                v13 = v13 + 16;
            } while (v13 < v10 - 12);
            if (v13 >= v10) goto L_b93;
        }
        do {
            v14 = (*(float_u *)v13 + 1e-25f) * v17 + v14 * v3;
            v67 = as_u32(v14) >> 23;
            v162 = as_f32((as_u32(v14) & 0x7fffff) + 0x3f800000);
            v163 = v162 + 1.0f;
            v164 = f32_max_x86(11.581186f / (v163 * v163 * v163) * (v162 * v162 * v162 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v14) >> 23) - 127.0f) * 3.0103002f - v6, 0.0f);
            if (!(v15 - v164 >= 0.0f)) {
                v165 = v4;
            } else {
                v165 = v5;
            }
            v15 = (1.0f - v165) * v164 + v165 * v15;
            v166 = v15 * v2 * 0.05f;
            if (!(v166 >= -37.0f) || v166 > 37.0f) {
                v167 = 0.0f;
            } else if (f32_lessgreater(v166, 0.0f)) {
                v168 = f32_to_i64_trunc(v166 * 27866352.0f + 1065353200.0f);
                v169 = as_f32(v168 & 0xff800000);
                v170 = as_f32((v168 & 0x7fffff) + 0x3f800000);
                v167 = ((v170 * 0.32518977f + 0.020805772f) * v170 + 0.65304345f) * v169;
                v67 = (uint64_t)as_u32(v169);
            } else {
                v167 = 1.0f;
            }
            *(float_u *)v13 = v167;
            v13 = v13 + 4;
        } while (v13 < v10);
    }
L_b93:
    v1->f0x0_f32 = v15;
    v1->f0x4_f32 = v14;
    if (a3 == 0) {
        return v67;
    }
    v171 = (uint64_t)a2 > v10 ? 0 : (v9 + 3) >> 2;
    v172 = a3;
    do {
        v173 = *(ptr_u *)a1;
        if (v171 == 0) {
            v174 = a2;
        } else if (v171 < 16) {
            v174 = a2;
        } else {
            v67 = (uint64_t)a2 - 4 + (v171 << 2);
            if ((uint64_t)v173 > v67 || (uint64_t)v173 + ((v171 - 1) << 2) < (uint64_t)a2) {
                v67 = v171 & 0xfffffffffffffff0;
                v175 = 0;
                v176 = a2;
                do {
                    v175 = v175 + 16;
                    *(uint128_u *)v173 = v_fmul32x4(*(uint128_u *)v176, *(uint128_u *)v173);
                    v177 = v173 + 16;
                    *(uint128_u *)v177 = v_fmul32x4(*(uint128_u *)(v176 + 16), *(uint128_u *)v177);
                    v178 = v173 + 32;
                    *(uint128_u *)v178 = v_fmul32x4(*(uint128_u *)(v176 + 32), *(uint128_u *)v178);
                    v179 = v173 + 48;
                    v174 = v176 + 64;
                    *(uint128_u *)v179 = v_fmul32x4(*(uint128_u *)(v176 + 48), *(uint128_u *)v179);
                    v173 = v173 + 64;
                    v176 = v174;
                } while (v175 < v67);
            } else {
                v174 = a2;
            }
        }
        if ((uint64_t)v174 >= v10) goto continue_b108;
        v67 = (v10 - (uint64_t)v174 + 3) & 0xfffffffffffffffc;
        if (v67 >= 16) {
            do {
                *(float_u *)v173 = *(float_u *)v174 * *(float_u *)v173;
                v180 = v173 + 4;
                *(float_u *)v180 = *(float_u *)(v174 + 4) * *(float_u *)v180;
                v181 = v173 + 8;
                *(float_u *)v181 = *(float_u *)(v174 + 8) * *(float_u *)v181;
                v182 = v174 + 16;
                v183 = v173 + 12;
                *(float_u *)v183 = *(float_u *)(v174 + 12) * *(float_u *)v183;
                v173 = v173 + 16;
                v174 = v182;
            } while ((uint64_t)v174 < v10 - 12);
            if ((uint64_t)v182 >= v10) goto continue_b108;
            v174 = v182;
        }
        do {
            v184 = v174 + 4;
            *(float_u *)v173 = *(float_u *)v174 * *(float_u *)v173;
            v174 = v184;
            v173 = v173 + 4;
        } while ((uint64_t)v174 < v10);
    continue_b108:
        a1 = a1 + 8;
        v172 = v172 - 1;
    } while (v172 != 0);
    return v67;
}
