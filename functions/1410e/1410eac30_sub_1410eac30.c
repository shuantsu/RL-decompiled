/* sub_1410eac30 @ 0x1410eac30
 * 5307 bytes, 111 blocks, 1194 instructions; found by UnwindHint (High confidence); state ok
 * structure: 51 ifs, 0 switches, 13 loops, 4 gotos, 4 labels
 * premises: P5 108 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410eac30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410eac30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410eac30_32) == 8, "");

// 0x1410eac30 sub_1410eac30 (5307 bytes)
// likely: the result (heuristic)
uint64_t sub_1410eac30(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v3, v4, v5, v6, v8, v11, v14, v15, v18, v19, v20, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v112, v113, v114, v115, v116, v117, v118, v119, v121, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v133, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145, v147,
        v148, v149, v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161, v162, v164, v165;
    struct s_1410eac30_32 *v2;
    uint64_t v7, v9, v10, v12, v13, v64, v166, v167, v170;
    uint128_t v16, v17, v22, v23, v25, v26, v27, v28, v29, v31, v32, v34, v35, v37, v38, v39, v40, v41,
        v42, v43, v45, v46, v47, v48, v50, v51, v52, v54, v55, v56, v58, v59, v60, v61, v62, v63, v66,
        v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111;
    bool v21;
    void *v24, *v30, *v33, *v36, *v44, *v49, *v53, *v57, *v65, *v85, *v92, *v99, *v122, *v134, *v146,
        *v168, *v169, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179;
    uint32_t v120, v132, v144, v154, v163;
    uint8_t local_e8[16];
    uint8_t local_d4[24];

    v1 = as_f32(a7);
    v2 = (struct s_1410eac30_32 *)a5;
    v3 = as_f32(a10);
    v4 = as_f32(a8);
    v5 = as_f32(a9);
    v6 = as_f32(a6);
    v7 = a4;
    v8 = v3 * v3;
    *(uint32_u *)local_e8 = 0;
    v9 = v7 << 2;
    v10 = (uint64_t)a2 + v9;
    v11 = v8 * v3;
    v12 = (v7 & 0xfffffffc) << 2;
    v13 = v12 + (uint64_t)a2;
    v14 = v2->f0x4_f32;
    v15 = v2->f0x0_f32;
    *(uint64_u *)&local_d4[16] = 0;
    v16 = ((uint128_t)as_u32(v14) << 96) | (((uint128_t)as_u32(v14) << 64) | (((uint64_t)as_u32(v14) << 32) | as_u32(v14)));
    v17 = ((uint128_t)(((uint64_t)as_u32(v11 * v3) << 32) | as_u32(v11)) << 64) | (((uint64_t)as_u32(v8) << 32) | as_u32(v3));
    v18 = 1.0f - v3;
    *(uint128_u *)local_d4 = 0;
    *(uint32_u *)&local_e8[8] = *(uint32_u *)&local_d4[4];
    *(float_u *)&local_d4[8] = v18;
    v19 = v18 * v3;
    *(float_u *)&local_e8[12] = v18;
    *(float_u *)&local_d4[12] = v19;
    v20 = v19 * v3;
    *(float_u *)&local_d4[16] = v20;
    *(float_u *)&local_d4[20] = v20 * v3;
    *(uint32_u *)&local_e8[4] = *(uint32_u *)local_d4;
    v21 = (uint64_t)a2 >= v13;
    if (!v21) {
        v22 = *(uint128_u *)&local_d4[8];
        v23 = *(uint128_u *)local_e8;
        if (v12 < 64) {
            v24 = a2;
        } else {
            v25 = *(uint128_u *)&local_d4[4];
            v26 = *(uint128_u *)local_d4;
            v24 = a2;
            do {
                v27 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v24);
                v28 = *(uint128_u *)local_e8;
                v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v23), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v26)), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v25)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v22)), v_fmul32x4(v17, v16));
                *(uint128_u *)v24 = v29;
                v30 = v24 + 16;
                v31 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v30);
                v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v28), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v26)), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v25)), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v22)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v17));
                *(uint128_u *)v30 = v32;
                v33 = v24 + 32;
                v34 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v33);
                v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v28), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v26)), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v25)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v22)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v17));
                *(uint128_u *)v33 = v35;
                v36 = v24 + 48;
                v37 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v36);
                v23 = *(uint128_u *)local_e8;
                v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v28), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v26)), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v25)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v22)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v17));
                *(uint128_u *)v36 = v38;
                v24 = v24 + 64;
                v16 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
            } while ((uint64_t)v24 < v13 - 48);
            if ((uint64_t)v24 >= v13) {
                v14 = as_f32((uint32_t)v16);
                goto L_b8;
            }
        }
        v39 = *(uint128_u *)&local_d4[4];
        v40 = *(uint128_u *)local_d4;
        do {
            v41 = v_fadd32x4(u128(0x15f7968815f79688, 0x15f7968815f79688), *(uint128_u *)v24);
            v42 = *(uint128_u *)local_e8;
            v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v23), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v22)), v_fmul32x4(v17, v16));
            *(uint128_u *)v24 = v43;
            v24 = v24 + 16;
            v16 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
            v23 = v42;
        } while ((uint64_t)v24 < v13);
        v14 = as_f32((uint32_t)v16);
    }
L_b8:
    if (!v21) {
        if (v12 < 64) {
            v44 = a2;
        } else {
            v45 = ((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6)));
            *(uint128_u *)local_e8 = v45;
            v44 = a2;
            do {
                v46 = *(uint128_u *)v44;
                v47 = v_add32x4(v46 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
                *(uint128_u *)v44 = v_fmax_x86_32x4(v_fsub32x4(v45, v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v47, v47), v47), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v48, v48), v48)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v46, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000))), 0);
                v49 = v44 + 16;
                v50 = *(uint128_u *)v49;
                v51 = v_add32x4(v50 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v52 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
                *(uint128_u *)v49 = v_fmax_x86_32x4(v_fsub32x4(v45, v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v51, v51), v51), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v52, v52), v52)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v50, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000))), 0);
                v53 = v44 + 32;
                v54 = *(uint128_u *)v53;
                v55 = v_add32x4(v54 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v56 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55);
                *(uint128_u *)v53 = v_fmax_x86_32x4(v_fsub32x4(v45, v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v55, v55), v55), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v56, v56), v56)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v54, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000))), 0);
                v57 = v44 + 48;
                v58 = *(uint128_u *)v57;
                v59 = v_add32x4(v58 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v60 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59);
                *(uint128_u *)v57 = v_fmax_x86_32x4(v_fsub32x4(v45, v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v59, v59), v59), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v60, v60), v60)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v58, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000))), 0);
                v44 = v44 + 64;
            } while ((uint64_t)v44 < v13 - 48);
            if ((uint64_t)v44 >= v13) goto L_b16;
        }
        do {
            v61 = *(uint128_u *)v44;
            v62 = v_add32x4(v61 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
            *(uint128_u *)v44 = v_fmax_x86_32x4(v_fsub32x4(((uint128_t)as_u32(v6) << 96) | (((uint128_t)as_u32(v6) << 64) | (((uint64_t)as_u32(v6) << 32) | as_u32(v6))), v_fmul32x4(v_fadd32x4(v_fdiv32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v_fmul32x4(v62, v62), v62), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f943d3b3f943d3b, 0x3f943d3b3f943d3b)), v_fmul32x4(v_fmul32x4(v63, v63), v63)), v_fmul32x4(v_fsub32x4(v_sitof32x4(v_lshr32x4(v_shl32x4(v61, 1), 24)), u128(0x42fe000042fe0000, 0x42fe000042fe0000)), u128(0x3e9a209b3e9a209b, 0x3e9a209b3e9a209b))), u128(0x4120000041200000, 0x4120000041200000))), 0);
            v44 = v44 + 16;
        } while ((uint64_t)v44 < v13);
        goto L_b17;
    }
L_b16:
    if (v21) {
        v64 = (uint64_t)a2;
    } else {
    L_b17:
        v65 = a2;
        do {
            v66 = *(uint128_u *)v65;
            if (!(v15 - as_f32((uint32_t)v66) >= 0.0f)) {
                v67 = v5;
            } else {
                v67 = v4;
            }
            v68 = (1.0f - v67) * as_f32((uint32_t)v66) + v67 * v15;
            v69 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 5, 5));
            if (!(v68 - v69 >= 0.0f)) {
                v70 = v5;
            } else {
                v70 = v4;
            }
            v71 = (1.0f - v70) * v69 + v70 * v68;
            v72 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 2, 2, 6, 6));
            if (!(v71 - v72 >= 0.0f)) {
                v73 = v5;
            } else {
                v73 = v4;
            }
            v74 = (1.0f - v73) * v72 + v73 * v71;
            v75 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 3, 3, 7, 7));
            if (!(v74 - v75 >= 0.0f)) {
                v76 = v5;
            } else {
                v76 = v4;
            }
            *(uint32_u *)v65 = as_u32(v68) ^ 0x80000000;
            *(uint32_u *)(v65 + 4) = as_u32(v71) ^ 0x80000000;
            *(uint32_u *)(v65 + 8) = as_u32(v74) ^ 0x80000000;
            v15 = (1.0f - v76) * v75 + v76 * v74;
            *(uint32_u *)(v65 + 12) = as_u32(v15) ^ 0x80000000;
            v65 = v65 + 16;
        } while ((uint64_t)v65 < v13);
        v77 = v1 * 0.05f;
        if (v12 < 64) {
            v64 = (uint64_t)a2;
        } else {
            v78 = ((uint128_t)as_u32(v77) << 96) | (((uint128_t)as_u32(v77) << 64) | (((uint64_t)as_u32(v77) << 32) | as_u32(v77)));
            v64 = (uint64_t)a2;
            do {
                v79 = v_fmul32x4(v78, *(uint128_u *)v64);
                v80 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v79) | v_fcmp_olt32x4(v79, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v81 = ~v80;
                v82 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v80 & u128(0xc2140000c2140000, 0xc2140000c2140000)) | (v81 & v79), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v83 = v_add32x4(v82 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v84 = v_fcmp_oeq32x4(0, v79);
                *(uint128_u *)v64 = (~v84 & (v81 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v83, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v83), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v82 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v84 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v85 = (void *)(v64 + 16);
                v86 = v_fmul32x4(v78, *(uint128_u *)v85);
                v87 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v86) | v_fcmp_olt32x4(v86, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v88 = ~v87;
                v89 = v_fcmp_oeq32x4(0, v86);
                v90 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v88 & v86) | (v87 & u128(0xc2140000c2140000, 0xc2140000c2140000)), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v91 = v_add32x4(v90 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_u *)v85 = (~v89 & (v88 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v91, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v91), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v90 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v89 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v92 = (void *)(v64 + 32);
                v93 = v_fmul32x4(*(uint128_u *)v92, v78);
                v94 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v93) | v_fcmp_olt32x4(v93, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v95 = ~v94;
                v96 = v_fcmp_oeq32x4(0, v93);
                v97 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v95 & v93) | (v94 & u128(0xc2140000c2140000, 0xc2140000c2140000)), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v98 = v_add32x4(v97 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_u *)v92 = (~v96 & (v95 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v98, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v98), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v97 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v96 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v99 = (void *)(v64 + 48);
                v100 = v_fmul32x4(v78, *(uint128_u *)v99);
                v101 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v100) | v_fcmp_olt32x4(v100, u128(0xc2140000c2140000, 0xc2140000c2140000));
                v102 = ~v101;
                v103 = v_fcmp_oeq32x4(0, v100);
                v104 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v102 & v100) | (v101 & u128(0xc2140000c2140000, 0xc2140000c2140000)), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
                v105 = v_add32x4(v104 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_u *)v99 = (~v103 & (v102 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v105, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v105), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v104 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v103 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v64 = v64 + 64;
            } while (v64 < v13 - 48);
        }
        while (v64 < v13) {
            v106 = v_fmul32x4(((uint128_t)as_u32(v77) << 96) | (((uint128_t)as_u32(v77) << 64) | (((uint64_t)as_u32(v77) << 32) | as_u32(v77))), *(uint128_u *)v64);
            v107 = v_fcmp_olt32x4(u128(0x4214000042140000, 0x4214000042140000), v106) | v_fcmp_olt32x4(v106, u128(0xc2140000c2140000, 0xc2140000c2140000));
            v108 = ~v107;
            v109 = v_ftosi_rne32x4(v_fadd32x4(v_fmul32x4((v107 & u128(0xc2140000c2140000, 0xc2140000c2140000)) | (v108 & v106), u128(0x4bd49a784bd49a78, 0x4bd49a784bd49a78)), u128(0x4e7e00004e7e0000, 0x4e7e00004e7e0000)));
            v110 = v_add32x4(v109 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v111 = v_fcmp_oeq32x4(0, v106);
            *(uint128_u *)v64 = (~v111 & (v108 & v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v110, u128(0x3ea67f463ea67f46, 0x3ea67f463ea67f46)), u128(0x3caa70de3caa70de, 0x3caa70de3caa70de)), v110), u128(0x3f272ddb3f272ddb, 0x3f272ddb3f272ddb)), v109 & u128(0xff800000ff800000, 0xff800000ff800000)))) | (v111 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v64 = v64 + 16;
        }
    }
    if (v13 < v10) {
        if (((v10 - v13 + 3) & 0xfffffffffffffffc) >= 16) {
            do {
                v112 = (*(float_u *)v13 + 1e-25f) * v18 + v14 * v3;
                v113 = as_f32((as_u32(v112) & 0x7fffff) + 0x3f800000);
                v114 = v113 + 1.0f;
                v115 = f32_max_x86(v6 - (11.581186f / (v114 * v114 * v114) * (v113 * v113 * v113 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v112) >> 23) - 127.0f) * 3.0103002f), 0.0f);
                if (!(v15 - v115 >= 0.0f)) {
                    v116 = v5;
                } else {
                    v116 = v4;
                }
                v117 = (1.0f - v116) * v115 + v116 * v15;
                v118 = v117 * v1 * -0.05f;
                if (!(v118 >= -37.0f) || v118 > 37.0f) {
                    v119 = 0.0f;
                } else if (f32_lessgreater(v118, 0.0f)) {
                    v120 = f32_to_i64_trunc(v118 * 27866352.0f + 1065353200.0f);
                    v121 = as_f32((v120 & 0x7fffff) + 0x3f800000);
                    v119 = ((v121 * 0.32518977f + 0.020805772f) * v121 + 0.65304345f) * as_f32(v120 & 0xff800000);
                } else {
                    v119 = 1.0f;
                }
                v122 = (void *)(v13 + 4);
                v123 = *(float_u *)v122 + 1e-25f;
                *(float_u *)v13 = v119;
                v124 = v123 * v18 + v112 * v3;
                v125 = as_f32((as_u32(v124) & 0x7fffff) + 0x3f800000);
                v126 = v125 + 1.0f;
                v127 = f32_max_x86(v6 - (11.581186f / (v126 * v126 * v126) * (v125 * v125 * v125 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v124) >> 23) - 127.0f) * 3.0103002f), 0.0f);
                if (!(v117 - v127 >= 0.0f)) {
                    v128 = v5;
                } else {
                    v128 = v4;
                }
                v129 = (1.0f - v128) * v127 + v128 * v117;
                v130 = v129 * v1 * -0.05f;
                if (!(v130 >= -37.0f) || v130 > 37.0f) {
                    v131 = 0.0f;
                } else if (f32_lessgreater(v130, 0.0f)) {
                    v132 = f32_to_i64_trunc(v130 * 27866352.0f + 1065353200.0f);
                    v133 = as_f32((v132 & 0x7fffff) + 0x3f800000);
                    v131 = ((v133 * 0.32518977f + 0.020805772f) * v133 + 0.65304345f) * as_f32(v132 & 0xff800000);
                } else {
                    v131 = 1.0f;
                }
                v134 = (void *)(v13 + 8);
                v135 = *(float_u *)v134 + 1e-25f;
                *(float_u *)v122 = v131;
                v136 = v135 * v18 + v124 * v3;
                v137 = as_f32((as_u32(v136) & 0x7fffff) + 0x3f800000);
                v138 = v137 + 1.0f;
                v139 = f32_max_x86(v6 - (11.581186f / (v138 * v138 * v138) * (v137 * v137 * v137 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v136) >> 23) - 127.0f) * 3.0103002f), 0.0f);
                if (!(v129 - v139 >= 0.0f)) {
                    v140 = v5;
                } else {
                    v140 = v4;
                }
                v141 = (1.0f - v140) * v139 + v140 * v129;
                v142 = v141 * v1 * -0.05f;
                if (!(v142 >= -37.0f) || v142 > 37.0f) {
                    v143 = 0.0f;
                } else if (f32_lessgreater(v142, 0.0f)) {
                    v144 = f32_to_i64_trunc(v142 * 27866352.0f + 1065353200.0f);
                    v145 = as_f32((v144 & 0x7fffff) + 0x3f800000);
                    v143 = ((v145 * 0.32518977f + 0.020805772f) * v145 + 0.65304345f) * as_f32(v144 & 0xff800000);
                } else {
                    v143 = 1.0f;
                }
                v146 = (void *)(v13 + 12);
                v147 = *(float_u *)v146 + 1e-25f;
                *(float_u *)v134 = v143;
                v14 = v147 * v18 + v136 * v3;
                v64 = as_u32(v14) >> 23;
                v148 = as_f32((as_u32(v14) & 0x7fffff) + 0x3f800000);
                v149 = v148 + 1.0f;
                v150 = f32_max_x86(v6 - (11.581186f / (v149 * v149 * v149) * (v148 * v148 * v148 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v14) >> 23) - 127.0f) * 3.0103002f), 0.0f);
                if (!(v141 - v150 >= 0.0f)) {
                    v151 = v5;
                } else {
                    v151 = v4;
                }
                v15 = (1.0f - v151) * v150 + v151 * v141;
                v152 = v15 * v1 * -0.05f;
                if (!(v152 >= -37.0f) || v152 > 37.0f) {
                    v153 = 0.0f;
                } else if (f32_lessgreater(v152, 0.0f)) {
                    v154 = f32_to_i64_trunc(v152 * 27866352.0f + 1065353200.0f);
                    v155 = as_f32(v154 & 0xff800000);
                    v156 = as_f32((v154 & 0x7fffff) + 0x3f800000);
                    v153 = ((v156 * 0.32518977f + 0.020805772f) * v156 + 0.65304345f) * v155;
                    v64 = (uint64_t)as_u32(v155);
                } else {
                    v153 = 1.0f;
                }
                *(float_u *)v146 = v153;
                v13 = v13 + 16;
            } while (v13 < v10 - 12);
            if (v13 >= v10) goto L_b91;
        }
        do {
            v14 = (*(float_u *)v13 + 1e-25f) * v18 + v14 * v3;
            v64 = as_u32(v14) >> 23;
            v157 = as_f32((as_u32(v14) & 0x7fffff) + 0x3f800000);
            v158 = v157 + 1.0f;
            v159 = f32_max_x86(v6 - (11.581186f / (v158 * v158 * v158) * (v157 * v157 * v157 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v14) >> 23) - 127.0f) * 3.0103002f), 0.0f);
            if (!(v15 - v159 >= 0.0f)) {
                v160 = v5;
            } else {
                v160 = v4;
            }
            v15 = (1.0f - v160) * v159 + v160 * v15;
            v161 = v15 * v1 * -0.05f;
            if (!(v161 >= -37.0f) || v161 > 37.0f) {
                v162 = 0.0f;
            } else if (f32_lessgreater(v161, 0.0f)) {
                v163 = f32_to_i64_trunc(v161 * 27866352.0f + 1065353200.0f);
                v164 = as_f32(v163 & 0xff800000);
                v165 = as_f32((v163 & 0x7fffff) + 0x3f800000);
                v162 = ((v165 * 0.32518977f + 0.020805772f) * v165 + 0.65304345f) * v164;
                v64 = (uint64_t)as_u32(v164);
            } else {
                v162 = 1.0f;
            }
            *(float_u *)v13 = v162;
            v13 = v13 + 4;
        } while (v13 < v10);
    }
L_b91:
    v2->f0x0_f32 = v15;
    v2->f0x4_f32 = v14;
    if (a3 == 0) {
        return v64;
    }
    v166 = (uint64_t)a2 > v10 ? 0 : (v9 + 3) >> 2;
    v167 = a3;
    do {
        v168 = *(ptr_u *)a1;
        if (v166 == 0) {
            v169 = a2;
        } else if (v166 < 16) {
            v169 = a2;
        } else {
            v64 = (uint64_t)a2 - 4 + (v166 << 2);
            if ((uint64_t)v168 > v64 || (uint64_t)v168 + ((v166 - 1) << 2) < (uint64_t)a2) {
                v64 = v166 & 0xfffffffffffffff0;
                v170 = 0;
                v171 = a2;
                do {
                    v170 = v170 + 16;
                    *(uint128_u *)v168 = v_fmul32x4(*(uint128_u *)v171, *(uint128_u *)v168);
                    v172 = v168 + 16;
                    *(uint128_u *)v172 = v_fmul32x4(*(uint128_u *)(v171 + 16), *(uint128_u *)v172);
                    v173 = v168 + 32;
                    *(uint128_u *)v173 = v_fmul32x4(*(uint128_u *)(v171 + 32), *(uint128_u *)v173);
                    v174 = v168 + 48;
                    v169 = v171 + 64;
                    *(uint128_u *)v174 = v_fmul32x4(*(uint128_u *)(v171 + 48), *(uint128_u *)v174);
                    v168 = v168 + 64;
                    v171 = v169;
                } while (v170 < v64);
            } else {
                v169 = a2;
            }
        }
        if ((uint64_t)v169 >= v10) goto continue_b106;
        v64 = (v10 - (uint64_t)v169 + 3) & 0xfffffffffffffffc;
        if (v64 >= 16) {
            do {
                *(float_u *)v168 = *(float_u *)v169 * *(float_u *)v168;
                v175 = v168 + 4;
                *(float_u *)v175 = *(float_u *)(v169 + 4) * *(float_u *)v175;
                v176 = v168 + 8;
                *(float_u *)v176 = *(float_u *)(v169 + 8) * *(float_u *)v176;
                v177 = v169 + 16;
                v178 = v168 + 12;
                *(float_u *)v178 = *(float_u *)(v169 + 12) * *(float_u *)v178;
                v168 = v168 + 16;
                v169 = v177;
            } while ((uint64_t)v169 < v10 - 12);
            if ((uint64_t)v177 >= v10) goto continue_b106;
            v169 = v177;
        }
        do {
            v179 = v169 + 4;
            *(float_u *)v168 = *(float_u *)v169 * *(float_u *)v168;
            v169 = v179;
            v168 = v168 + 4;
        } while ((uint64_t)v169 < v10);
    continue_b106:
        a1 = a1 + 8;
        v167 = v167 - 1;
    } while (v167 != 0);
    return v64;
}
