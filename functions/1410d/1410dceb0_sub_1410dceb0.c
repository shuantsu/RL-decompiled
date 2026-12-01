/* sub_1410dceb0 @ 0x1410dceb0
 * 2482 bytes, 42 blocks, 567 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dcee8 sub_1410dd890
 *   0x1410dd04c sub_14170a563
 *   0x1410dd0f0 sub_14170a563
 *   0x1410dd135 sub_14170a520
 *   0x1410dd1d1 sub_14170a563
 *   0x1410dd225 sub_14170a563
 *   0x1410dd346 sub_14170a563
 *   0x1410dd398 sub_14170a563
 *   0x1410dd3ec sub_14170a563
 *   0x1410dd43c sub_14170a563
 *   0x1410dd49a sub_14170a563
 *   0x1410dd4ea sub_14170a563
 *   0x1410dd595 sub_14170a563
 *   0x1410dd5f7 sub_14170a563
 *   0x1410dd64f sub_14170a563
 *   0x1410dd722 sub_14170a520
 *   0x1410dd791 sub_14170a520
 * structure: 18 ifs, 1 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 19 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410dceb0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410dc970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410dceb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dceb0_0) == 52, "");

struct s_1410dceb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dceb0_32) == 8, "");

struct s_1410dceb0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dceb0_33) == 8, "");

// 0x1410dceb0 sub_1410dceb0 (2482 bytes)
// likely: the result (heuristic)
uint64_t sub_1410dceb0(struct s_1410dceb0_0 *a1, void *a2, int8_t a3)
{
    uint128_t xmm2; // = xmm2 at entry
    uint32_t v1, v2, v3, v8, v9, v10, v12, v13, v17, v18, v19, v24, v28, v29, v35, v43, v45, v46, v52,
        v60, v63, v64, v76, v91, v107, v137, v142;
    float v4, v20, v31, v32, v48, v49, v65, v69, v70, v71, v72, v92, v96, v97, v98, v99, v100, v101, v102,
        v103;
    uint64_t v5, v7, v15, v22, v30, v42, v47, v58, v66, v67, v68, v81, v87, v93, v94, v95, v125, v136,
        v139, v140;
    int64_t v6, v11;
    uint128_t v14, v23, v25, v34, v36, v38, v40, v51, v54, v57, v59, v74, v75, v80, v82, v86, v88, v105,
        v106, v111, v112, v116, v117, v121, v122, v127, v128, v132, v133, v138;
    struct s_1410dceb0_32 *v16;
    void *v21, *v26, *v27, *v33, *v37, *v39, *v41, *v44, *v50, *v53, *v55, *v56, *v61, *v62, *v73, *v77,
        *v78, *v79, *v83, *v84, *v85, *v89, *v90, *v104, *v108, *v109, *v110, *v113, *v114, *v115, *v118,
        *v119, *v120, *v123, *v124, *v126, *v129, *v130, *v131, *v134, *v135;
    struct s_1410dceb0_33 *v141;
    uint32_t local_f8;
    uint32_t local_f4;

    sub_1410dd890(a1->f0x0_64, a1, a2);
    v1 = a1->f0x2c_32 >> 1;
    v2 = a1->f0x30_32;
    local_f8 = 1;
    v3 = v2 != 1 ? a1->f0x2c_32 : v1;
    v4 = 6.2831855f / (float)(int64_t)(uint64_t)v3;
    if (a1->f0x28_32 == 0) {
        return v3;
    }
    v5 = 0;
    v6 = v3;
    v7 = 1;
    v8 = 1;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(a2 + (v5 << 2));
        if (v10 > 10) {
            v11 = (int32_t)v10;
            goto continue_b39;
        }
        switch ((int64_t)(int32_t)v10) {
        case 0:
            v12 = v3 / (uint32_t)v7;
            v6 = (uint32_t)v6 / v12;
            if (v3 == 0) {
                v11 = v6;
            } else {
                v13 = 0;
                do {
                    v14 = sub_14170a520((float)(int64_t)(uint64_t)v13 * v4, __noarg, xmm2, /*out rax*/ &v11, /*out rbx*/ &v15, /*out rsi*/ &v16);
                    v17 = (uint32_t)v15 + 1;
                    v16->f0x0_32 = v_shuffle32x4(v14, v14, 1, 0, 4, 4);
                    v16->f0x4_32 = v14 ^ 0x80000000;
                    v13 = v17;
                    xmm2 = __clobbered_xmm2;
                } while (v13 < v3);
                v5 = v9;
                xmm2 = __clobbered_xmm2;
            }
            v8 = (uint32_t)v7 * v12;
            local_f8 = v8;
            v7 = v8;
            break;
        case 1: case 5:
            v8 = v7 << 3;
            local_f8 = v8;
            v6 = (uint32_t)v6 >> 3;
            v7 = v8;
            v11 = (int32_t)v10;
            break;
        case 2: case 6:
            v18 = (uint32_t)v6 / 3;
            if ((uint32_t)v7 == 0) {
                v11 = (uint32_t)v6 * 0xaaaaaaab;
            } else {
                v19 = 0;
                do {
                    v20 = (float)(int64_t)(uint64_t)v19;
                    sub_14170a563(v20 * v4, v20 * (v4 + v4), /*out rsi*/ &v21, /*out rbx*/ &v22, /*out xmm0*/ &v23);
                    v24 = v22 << 1;
                    v25 = v_shuffle32x4(v23, v23, 2, 3, 4, 4);
                    v11 = v24 + 1;
                    v26 = v21 + ((uint64_t)v24 << 3);
                    *(uint32_u *)v26 = v_shuffle32x4(v23, v23, 1, 0, 4, 4);
                    *(uint32_u *)(v26 + 4) = (uint32_t)v23 ^ 0x80000000;
                    xmm2 = v25 ^ 0x80000000;
                    v27 = v21 + (v11 << 3);
                    *(uint32_u *)(v27 + 4) = xmm2;
                    *(uint32_u *)v27 = v_shuffle32x4(v25, v25, 1, 0, 4, 4);
                    v19 = v19 + v18;
                } while ((uint32_t)v22 + 1 < (uint32_t)v7);
                v5 = v9;
            }
            v8 = v7 * 3;
            local_f8 = v8;
            v6 = v18;
            v7 = v8;
            break;
        case 3: case 7:
            v28 = (uint32_t)v6 >> 2;
            if ((uint32_t)v7 == 0) {
                v11 = (int32_t)v10;
            } else {
                v29 = 0;
                v30 = 0;
                do {
                    v31 = (float)(int64_t)(uint64_t)v29;
                    v32 = v31 * v4;
                    sub_14170a563(v32, v31 * (v4 + v4), /*out rsi*/ &v33, /*out xmm0*/ &v34);
                    v35 = v30 * 3;
                    v36 = v_shuffle32x4(v34, v34, 2, 3, 4, 4);
                    v37 = v33 + ((uint64_t)v35 << 3);
                    *(uint32_u *)v37 = v_shuffle32x4(v34, v34, 1, 0, 4, 4);
                    *(uint32_u *)(v37 + 4) = (uint32_t)v34 ^ 0x80000000;
                    v38 = v36 ^ 0x80000000;
                    v39 = v33 + ((uint64_t)(v35 + 1) << 3);
                    *(uint32_u *)v39 = v_shuffle32x4(v36, v36, 1, 0, 4, 4);
                    *(uint32_u *)(v39 + 4) = v38;
                    v40 = sub_14170a520(v32 * 3.0f, __noarg, v38, /*out rsi*/ &v41, /*out rbx*/ &v42);
                    v11 = (uint32_t)(v42 + 2);
                    v43 = (uint32_t)v30 + 1;
                    v44 = v41 + (v11 << 3);
                    *(uint32_u *)(v44 + 4) = v40 ^ 0x80000000;
                    *(uint32_u *)v44 = v_shuffle32x4(v40, v40, 1, 0, 4, 4);
                    v29 = v29 + v28;
                    v30 = v43;
                } while (v43 < (uint32_t)v7);
                v5 = v9;
                xmm2 = __clobbered_xmm2;
            }
            v8 = v7 << 2;
            local_f8 = v8;
            v6 = v28;
            v7 = v8;
            break;
        case 4: case 8:
            v45 = (uint32_t)v6 / 5;
            if ((uint32_t)v7 == 0) {
                v11 = (uint32_t)v6 * 0xcccccccd;
            } else {
                v46 = 0;
                v47 = 0;
                do {
                    v48 = (float)(int64_t)(uint64_t)v46;
                    v49 = v48 * v4;
                    sub_14170a563(v49, v48 * (v4 + v4), /*out rsi*/ &v50, /*out xmm0*/ &v51);
                    v52 = v47 << 2;
                    v53 = v50 + ((uint64_t)v52 << 3);
                    *(uint32_u *)v53 = v_shuffle32x4(v51, v51, 1, 0, 4, 4);
                    v54 = v_shuffle32x4(v51, v51, 2, 3, 4, 4);
                    *(uint32_u *)(v53 + 4) = (uint32_t)v51 ^ 0x80000000;
                    v55 = v50 + ((uint64_t)(v52 + 1) << 3);
                    *(uint32_u *)v55 = v_shuffle32x4(v54, v54, 1, 0, 4, 4);
                    *(uint32_u *)(v55 + 4) = (uint32_t)v54 ^ 0x80000000;
                    sub_14170a563(v49 * 3.0f, v49 * 4.0f, /*out rsi*/ &v56, /*out xmm0*/ &v57, /*out rbx*/ &v58);
                    v59 = v_shuffle32x4(v57, v57, 2, 3, 4, 4);
                    v60 = (uint32_t)v47 + 1;
                    v61 = v56 + ((uint64_t)(uint32_t)(v58 + 2) << 3);
                    *(uint32_u *)v61 = v_shuffle32x4(v57, v57, 1, 0, 4, 4);
                    *(uint32_u *)(v61 + 4) = (uint32_t)v57 ^ 0x80000000;
                    v11 = (uint32_t)(v58 + 3);
                    xmm2 = v59 ^ 0x80000000;
                    v62 = v56 + (v11 << 3);
                    *(uint32_u *)(v62 + 4) = xmm2;
                    *(uint32_u *)v62 = v_shuffle32x4(v59, v59, 1, 0, 4, 4);
                    v46 = v46 + v45;
                    v47 = v60;
                } while (v60 < (uint32_t)v7);
                v5 = v9;
            }
            v8 = v7 * 5;
            local_f8 = v8;
            v6 = v45;
            v7 = v8;
            break;
        case 9:
            v63 = (uint32_t)v6 >> 2;
            if (a3 > -1) {
                v64 = (uint32_t)v7 >> 1;
                if (v64 == 0) {
                    v11 = (int32_t)v10;
                    v8 = v7 << 2;
                    local_f8 = v8;
                    v6 = v63;
                    v7 = v8;
                    break;
                }
                v65 = v4 + v4;
                v66 = 0;
                v67 = 0;
                v68 = v64;
                do {
                    v69 = (float)(int64_t)(uint64_t)(uint32_t)(v66 + 1);
                    v70 = (float)(int64_t)(uint64_t)(uint32_t)v66;
                    v71 = v69 * v4;
                    v72 = v70 * v4;
                    sub_14170a563(v72, v71, /*out rsi*/ &v73, /*out xmm0*/ &v74);
                    v75 = v_shuffle32x4(v74, v74, 2, 3, 4, 4);
                    v76 = (uint32_t)(v67 << 1) + (uint32_t)v67;
                    v77 = v73 + ((uint64_t)v76 << 3);
                    *(uint32_u *)(v77 + 4) = (uint32_t)v74 ^ 0x80000000;
                    *(uint32_u *)v77 = v_shuffle32x4(v74, v74, 1, 0, 4, 4);
                    v78 = v73 + ((uint64_t)(v76 + 1) << 3);
                    *(uint32_u *)v78 = v_shuffle32x4(v75, v75, 1, 0, 4, 4);
                    *(uint32_u *)(v78 + 4) = (uint32_t)v75 ^ 0x80000000;
                    sub_14170a563(v65 * v70, v65 * v69, /*out rsi*/ &v79, /*out xmm0*/ &v80, /*out rbx*/ &v81);
                    v82 = v_shuffle32x4(v80, v80, 2, 3, 4, 4);
                    v83 = v79 + ((uint64_t)(uint32_t)(v81 + 2) << 3);
                    *(uint32_u *)v83 = v_shuffle32x4(v80, v80, 1, 0, 4, 4);
                    *(uint32_u *)(v83 + 4) = (uint32_t)v80 ^ 0x80000000;
                    v84 = v79 + ((uint64_t)(uint32_t)(v81 + 3) << 3);
                    *(uint32_u *)v84 = v_shuffle32x4(v82, v82, 1, 0, 4, 4);
                    *(uint32_u *)(v84 + 4) = (uint32_t)v82 ^ 0x80000000;
                    sub_14170a563(v72 * 3.0f, v71 * 3.0f, /*out rsi*/ &v85, /*out xmm0*/ &v86, /*out rbx*/ &v87);
                    v88 = v_shuffle32x4(v86, v86, 2, 3, 4, 4);
                    v89 = v85 + ((uint64_t)(uint32_t)(v87 + 4) << 3);
                    *(uint32_u *)v89 = v_shuffle32x4(v86, v86, 1, 0, 4, 4);
                    *(uint32_u *)(v89 + 4) = (uint32_t)v86 ^ 0x80000000;
                    v11 = (uint32_t)(v87 + 5);
                    xmm2 = v88 ^ 0x80000000;
                    v90 = v85 + (v11 << 3);
                    *(uint32_u *)v90 = v_shuffle32x4(v88, v88, 1, 0, 4, 4);
                    *(uint32_u *)(v90 + 4) = xmm2;
                    v66 = (uint32_t)v66 + (v63 << 1);
                    v67 = (uint32_t)v67 + 2;
                    v68 = v68 - 1;
                } while (v68 != 0);
                v5 = v9;
            } else {
                v91 = (uint32_t)v7 >> 2;
                if (v91 != 0) {
                    v92 = v4 + v4;
                    local_f4 = as_u32(v92);
                    v93 = 2;
                    v94 = 0;
                    v95 = v91;
                    do {
                        v96 = (float)(int64_t)(uint64_t)(uint32_t)(v93 - 2);
                        v97 = (float)(int64_t)(uint64_t)(uint32_t)(v93 - 1);
                        v98 = (float)(int64_t)(uint64_t)(uint32_t)v93;
                        v99 = v96 * v4;
                        v100 = (float)(int64_t)(uint64_t)(uint32_t)(v93 + 1);
                        v101 = v97 * v4;
                        v102 = v98 * v4;
                        v103 = v100 * v4;
                        sub_14170a563(v99, v101, /*out rsi*/ &v104, /*out xmm0*/ &v105);
                        v106 = v_shuffle32x4(v105, v105, 2, 3, 4, 4);
                        v107 = (uint32_t)(v94 << 1) + (uint32_t)v94;
                        v108 = v104 + ((uint64_t)v107 << 3);
                        *(uint32_u *)(v108 + 4) = (uint32_t)v105 ^ 0x80000000;
                        *(uint32_u *)v108 = v_shuffle32x4(v105, v105, 1, 0, 4, 4);
                        v109 = v104 + ((uint64_t)(v107 + 1) << 3);
                        *(uint32_u *)v109 = v_shuffle32x4(v106, v106, 1, 0, 4, 4);
                        *(uint32_u *)(v109 + 4) = (uint32_t)v106 ^ 0x80000000;
                        sub_14170a563(v102, v103, /*out rsi*/ &v110, /*out xmm0*/ &v111);
                        v112 = v_shuffle32x4(v111, v111, 2, 3, 4, 4);
                        v113 = v110 + ((uint64_t)(v107 + 2) << 3);
                        *(uint32_u *)v113 = v_shuffle32x4(v111, v111, 1, 0, 4, 4);
                        *(uint32_u *)(v113 + 4) = (uint32_t)v111 ^ 0x80000000;
                        v114 = v110 + ((uint64_t)(v107 + 3) << 3);
                        *(uint32_u *)v114 = v_shuffle32x4(v112, v112, 1, 0, 4, 4);
                        *(uint32_u *)(v114 + 4) = (uint32_t)v112 ^ 0x80000000;
                        sub_14170a563(v96 * v92, v97 * v92, /*out rsi*/ &v115, /*out xmm0*/ &v116);
                        v117 = v_shuffle32x4(v116, v116, 2, 3, 4, 4);
                        v118 = v115 + ((uint64_t)(v107 + 4) << 3);
                        *(uint32_u *)v118 = v_shuffle32x4(v116, v116, 1, 0, 4, 4);
                        *(uint32_u *)(v118 + 4) = (uint32_t)v116 ^ 0x80000000;
                        v119 = v115 + ((uint64_t)(v107 + 5) << 3);
                        *(uint32_u *)v119 = v_shuffle32x4(v117, v117, 1, 0, 4, 4);
                        *(uint32_u *)(v119 + 4) = (uint32_t)v117 ^ 0x80000000;
                        sub_14170a563(v98 * v92, v100 * v92, /*out rsi*/ &v120, /*out xmm0*/ &v121);
                        v122 = v_shuffle32x4(v121, v121, 2, 3, 4, 4);
                        v123 = v120 + ((uint64_t)(((uint32_t)(v94 + 3) - 1) * 3) << 3);
                        *(uint32_u *)v123 = v_shuffle32x4(v121, v121, 1, 0, 4, 4);
                        *(uint32_u *)(v123 + 4) = (uint32_t)v121 ^ 0x80000000;
                        v124 = v120 + ((uint64_t)(v107 + 7) << 3);
                        *(uint32_u *)v124 = v_shuffle32x4(v122, v122, 1, 0, 4, 4);
                        *(uint32_u *)(v124 + 4) = (uint32_t)v122 ^ 0x80000000;
                        sub_14170a563(v99 * 3.0f, v101 * 3.0f, /*out rbx*/ &v125, /*out rsi*/ &v126, /*out xmm0*/ &v127);
                        v128 = v_shuffle32x4(v127, v127, 2, 3, 4, 4);
                        v129 = v126 + ((uint64_t)(v107 + 8) << 3);
                        *(uint32_u *)v129 = v_shuffle32x4(v127, v127, 1, 0, 4, 4);
                        *(uint32_u *)(v129 + 4) = (uint32_t)v127 ^ 0x80000000;
                        v130 = v126 + ((uint64_t)(uint32_t)(v125 * 3) << 3);
                        *(uint32_u *)v130 = v_shuffle32x4(v128, v128, 1, 0, 4, 4);
                        *(uint32_u *)(v130 + 4) = (uint32_t)v128 ^ 0x80000000;
                        sub_14170a563(v102 * 3.0f, v103 * 3.0f, /*out rsi*/ &v131, /*out xmm0*/ &v132);
                        v133 = v_shuffle32x4(v132, v132, 2, 3, 4, 4);
                        v134 = v131 + ((uint64_t)(v107 + 10) << 3);
                        *(uint32_u *)v134 = v_shuffle32x4(v132, v132, 1, 0, 4, 4);
                        *(uint32_u *)(v134 + 4) = (uint32_t)v132 ^ 0x80000000;
                        v11 = v107 + 11;
                        xmm2 = v133 ^ 0x80000000;
                        v135 = v131 + (v11 << 3);
                        *(uint32_u *)v135 = v_shuffle32x4(v133, v133, 1, 0, 4, 4);
                        *(uint32_u *)(v135 + 4) = xmm2;
                        v93 = (uint32_t)v93 + ((uint32_t)v6 & 0xfffffffc);
                        v94 = (uint32_t)v94 + 4;
                        v95 = v95 - 1;
                    } while (v95 != 0);
                    v136 = v8;
                    v5 = v9;
                    v8 = v136 << 2;
                    local_f8 = v8;
                    v6 = v63;
                    v7 = v8;
                    break;
                }
                v11 = v91;
            }
            v8 = v7 << 2;
            local_f8 = v8;
            v6 = v63;
            v7 = v8;
            break;
        case 10:
            v11 = a1->f0x2c_32;
            if (v3 == 0) break;
            v137 = 0;
            do {
                v138 = sub_14170a520((float)(int64_t)(uint64_t)v137 * (6.2831855f / (float)v11), __noarg, xmm2, /*out rax*/ &v139, /*out rbx*/ &v140, /*out rsi*/ &v141);
                v142 = (uint32_t)v140 + 1;
                v141->f0x0_f32 = as_f32((uint32_t)v_shuffle32x4(v138, v138, 1, 0, 4, 4)) * 0.5f;
                v141->f0x4_f32 = as_f32((uint32_t)v138) * -0.5f;
                v137 = v142;
                xmm2 = __clobbered_xmm2;
            } while (v137 < v3);
            v5 = v9;
            xmm2 = __clobbered_xmm2;
            v11 = v139;
            break;
        default:
            __unreachable();
        }
    continue_b39:
        v9 = (uint32_t)v5 + 1;
        v5 = v9;
    } while (v9 < a1->f0x28_32);
    return v11;
}
