/* sub_1418c16b0 @ 0x1418c16b0
 * 3264 bytes, 68 blocks, 726 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c1d43 sub_1417ef9e0
 *   0x1418c1daa sub_14188ea40
 *   0x1418c1e45 sub_1418c26a0
 *   0x1418c21df sub_14188e7c0
 *   0x1418c2316 __security_check_cookie
 * structure: 37 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x14209a6d0 g_14209a6d0 read|addr|indexed 1
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1418c16b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c16b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c16b0_1) == 60, "");

struct s_1418c16b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418c16b0_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[12];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c16b0_0) == 512, "");

struct s_1418c16b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c16b0_32) == 48, "");

// 0x1418c16b0 sub_1418c16b0 (3264 bytes)
// likely: the result (heuristic)
int8_t sub_1418c16b0(struct s_1418c16b0_0 *a1, struct s_1418c16b0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v86, v87, v88, v89, v92, v93, v94, v107, v108, v109, v110, v111, v112,
        v113, v117, v119, v120, v121, v122, v123, v124, v125, v128, v129, v130, v133, v134, v139, v147,
        v155, v163, v166, v167, v168, v169;
    struct s_1418c16b0_32 *v7, *v90;
    uint64_t v84, v95, v97, v98, v100, v101;
    uint32_t v85, v96, v99, v102, v103, v126, v137, v144, v146, v154, v161, v164, v165, v170, v171;
    uint128_t v91, v104, v105, v106, v114, v115, v116, v118, v131, v135, v140, v142, v148, v151, v156,
        v159;
    int32_t v127, v132, v136, v138, v141, v143, v145, v149, v150, v152, v153, v157, v158, v160;
    int64_t v162;
    uint8_t local_1e8[32];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];

    v1 = a2->f0x14_f32;
    v2 = a2->f0x10_f32;
    v3 = a2->f0xc_f32;
    v4 = a2->f0x8_f32;
    v5 = a2->f0x0_f32;
    v6 = a2->f0x4_f32;
    v7 = (struct s_1418c16b0_32 *)a1->f0x1d8_64;
    v8 = v3 * -1.0f;
    v9 = v1 * -1.0f;
    v10 = v2 * -1.0f;
    v11 = v8 * a2->f0x30_f32;
    v12 = v9 * a2->f0x20_f32;
    v13 = v8 * a2->f0x24_f32;
    v14 = v8 * a2->f0x24_f32;
    v15 = v10 * a2->f0x1c_f32 + v8 * a2->f0x18_f32;
    local_1c8 = as_u32(v2);
    v16 = v15 + v12 + v5;
    v17 = v11 + v10 * a2->f0x34_f32;
    v18 = v8 * a2->f0x18_f32;
    v19 = v13 + v10 * a2->f0x28_f32 + v9 * a2->f0x2c_f32;
    local_1ac = as_u32(v16);
    v20 = v9 * a2->f0x38_f32;
    local_148 = as_u32(v16);
    v21 = v8 * a2->f0x30_f32;
    v22 = v19 + v6;
    v23 = v1 * a2->f0x20_f32;
    local_144 = as_u32(v22);
    v24 = v17 + v20 + v4;
    local_190 = as_u32(v24);
    local_140 = as_u32(v24);
    v25 = v1 * a2->f0x38_f32;
    v26 = v10 * a2->f0x1c_f32 + v18 + v23 + v5;
    v27 = v21 + v10 * a2->f0x34_f32;
    v28 = v14 + v10 * a2->f0x28_f32 + v1 * a2->f0x2c_f32 + v6;
    local_1a8 = as_u32(v26);
    local_13c = as_u32(v26);
    local_138 = as_u32(v28);
    v29 = v27 + v25 + v4;
    local_1b4 = as_u32(v29);
    local_134 = as_u32(v29);
    v30 = v2 * a2->f0x1c_f32 + v8 * a2->f0x18_f32 + v9 * a2->f0x20_f32 + v5;
    v31 = v8 * a2->f0x30_f32 + v2 * a2->f0x34_f32;
    v32 = v8 * a2->f0x18_f32;
    v33 = v8 * a2->f0x24_f32 + v2 * a2->f0x28_f32 + v9 * a2->f0x2c_f32;
    local_1a4 = as_u32(v30);
    v34 = v9 * a2->f0x38_f32;
    local_130 = as_u32(v30);
    v35 = v8 * a2->f0x30_f32;
    v36 = v33 + v6;
    v37 = v8 * a2->f0x24_f32;
    v38 = v1 * a2->f0x20_f32;
    v39 = v31 + v34 + v4;
    local_12c = as_u32(v36);
    local_1b0 = as_u32(v39);
    local_128 = as_u32(v39);
    v40 = v3 * a2->f0x30_f32;
    v41 = v2 * a2->f0x1c_f32 + v32 + v38 + v5;
    v42 = v37 + v2 * a2->f0x28_f32 + v1 * a2->f0x2c_f32;
    v43 = v1 * a2->f0x38_f32;
    v44 = v35 + v2 * a2->f0x34_f32;
    local_1a0 = as_u32(v41);
    v45 = v3 * a2->f0x18_f32;
    local_124 = as_u32(v41);
    v46 = v42 + v6;
    v47 = v3 * a2->f0x24_f32;
    v48 = v9 * a2->f0x20_f32;
    v49 = v44 + v43 + v4;
    local_120 = as_u32(v46);
    local_18c = as_u32(v49);
    local_11c = as_u32(v49);
    v50 = v10 * a2->f0x1c_f32 + v45 + v48 + v5;
    v51 = v47 + v10 * a2->f0x28_f32 + v9 * a2->f0x2c_f32 + v6;
    v52 = v9 * a2->f0x38_f32;
    v53 = v40 + v10 * a2->f0x34_f32;
    local_19c = as_u32(v50);
    local_118 = as_u32(v50);
    v54 = v3 * a2->f0x18_f32;
    v55 = v3 * a2->f0x24_f32;
    local_114 = as_u32(v51);
    v56 = v1 * a2->f0x20_f32;
    v57 = v53 + v52 + v4;
    local_1c0 = as_u32(v57);
    local_110 = as_u32(v57);
    v58 = v1 * a2->f0x38_f32;
    v59 = v10 * a2->f0x1c_f32 + v54 + v56 + v5;
    v60 = v3 * a2->f0x30_f32 + v10 * a2->f0x34_f32;
    v61 = v3 * a2->f0x24_f32;
    v62 = v55 + v10 * a2->f0x28_f32 + v1 * a2->f0x2c_f32 + v6;
    local_198 = as_u32(v59);
    local_10c = as_u32(v59);
    v63 = as_f32(local_1c8) * a2->f0x1c_f32;
    v64 = v3 * a2->f0x18_f32;
    v65 = v60 + v58 + v4;
    local_108 = as_u32(v62);
    v66 = as_f32(local_1c8) * a2->f0x28_f32;
    local_1bc = as_u32(v65);
    local_104 = as_u32(v65);
    v67 = v63 + v64 + v9 * a2->f0x20_f32;
    v68 = v9 * a2->f0x2c_f32;
    v69 = v9 * a2->f0x38_f32;
    local_1c4 = as_u32(v3 * a2->f0x30_f32);
    v70 = v67 + v5;
    v71 = as_f32(local_1c4);
    v72 = as_f32(local_1c8) * a2->f0x34_f32;
    v73 = v61 + v66 + v68 + v6;
    local_1b8 = as_u32(v70);
    v74 = v71 + v72;
    local_100 = as_u32(v70);
    local_fc = as_u32(v73);
    local_1c4 = as_u32(v74);
    v75 = v74 + v69 + v4;
    local_1c4 = as_u32(v75);
    local_f8 = as_u32(v75);
    v76 = as_f32(local_1c8) * a2->f0x28_f32 + v3 * a2->f0x24_f32;
    v77 = v1 * a2->f0x38_f32;
    v78 = as_f32(local_1c8) * a2->f0x1c_f32 + v3 * a2->f0x18_f32 + v1 * a2->f0x20_f32 + v5;
    v79 = v1 * a2->f0x2c_f32;
    v80 = as_f32(local_1c8) * a2->f0x34_f32 + v3 * a2->f0x30_f32;
    local_194 = as_u32(v78);
    local_f4 = as_u32(v78);
    v81 = v76 + v79 + v6;
    v82 = v80 + v77 + v4;
    local_f0 = as_u32(v81);
    local_1c8 = as_u32(v82);
    local_ec = as_u32(v82);
    v83 = v7->f0x28_f32;
    if (v83 >= 0.0f) {
        if (v83 > 0.0f && f32_min_x86(v81, f32_min_x86(v73, f32_min_x86(v62, f32_min_x86(v51, f32_min_x86(v46, f32_min_x86(v36, f32_min_x86(v22, v28))))))) > v83) {
            return 0;
        }
    } else if (!(f32_max_x86(v81, f32_max_x86(v73, f32_max_x86(v62, f32_max_x86(v51, f32_max_x86(v46, f32_max_x86(v36, f32_max_x86(v22, v28))))))) >= v83)) {
        return 0;
    }
    v84 = (uint64_t)&local_140;
    v85 = 0;
    for (;;) {
        v86 = *(float_u *)(v84 - 8);
        v87 = *(float_u *)v84;
        v88 = v86 * a1->f0x1f8_f32;
        v89 = v87 * a1->f0x1fc_f32;
        if (!(v88 >= 0.0f) || !(v89 >= 0.0f)) goto continue_1418c1db8;
        v90 = (struct s_1418c16b0_32 *)a1->f0x1d8_64;
        if (v88 >= (float)(int64_t)(uint64_t)(v90->f0x10_32 - 1) || v89 >= (float)(int64_t)(uint64_t)(v90->f0x14_32 - 1)) goto continue_1418c1db8;
        v91 = sub_1417ef9e0(v90, v88, v89);
        v92 = v7->f0x2c_f32;
        v93 = *(float_u *)(v84 - 4) - as_f32((uint32_t)v91) * a1->f0x1e0_f32;
        if (!f32_lessgreater(v92, 0.0f)) {
            v94 = v7->f0x28_f32;
            if (!(v94 > 0.0f)) {
                if (!(v93 > 0.0f)) goto L_1418c1daa;
                if (!(v94 > 0.0f)) goto continue_1418c1db8;
            }
            if (!(v93 > -0.0f)) goto continue_1418c1db8;
        } else {
            if (!(v92 > 0.0f)) {
                if (!(v93 > 0.0f) && v93 >= v92) goto L_1418c1daa;
                if (!(v92 > 0.0f)) goto continue_1418c1db8;
            }
            if (!(v93 > -0.0f) || v93 >= v92) goto continue_1418c1db8;
        }
    L_1418c1daa:
        v95 = sub_14188ea40(a1, v86, v87);
        if ((uint32_t)v95 == -1) goto continue_1418c1db8;
        return 1;
    continue_1418c1db8:
        v96 = v85 + 1;
        if (v96 >= 8) {
            v97 = 0;
            do {
                *(uint8_t *)&local_168[12] = 0;
                v98 = (uint64_t)local_e8 + (int64_t)*(int8_t *)(g_14209a6d0 + (uint32_t)v97) * 12;
                v99 = *(uint32_u *)(v98 - 92);
                v100 = *(int8_t *)(g_14209a6d0 + (uint32_t)(v97 + 1));
                *(uint32_u *)local_188 = *(uint32_u *)(v98 - 96);
                *(uint32_u *)&local_188[8] = *(uint32_u *)(v98 - 88);
                *(uint32_u *)&local_188[4] = v99;
                v101 = (uint64_t)local_e8 + v100 * 12;
                v102 = *(uint32_u *)(v101 - 92);
                *(uint32_u *)local_178 = *(uint32_u *)(v101 - 96);
                *(uint32_u *)&local_178[8] = *(uint32_u *)(v101 - 88);
                *(uint32_u *)&local_178[4] = v102;
                sub_1418c26a0(a1, local_188, local_178, local_168, /*out rax*/ &v95);
                if (*(uint8_t *)&local_168[12] != 0) {
                    return 1;
                }
                v103 = (uint32_t)v97 + 2;
                v97 = v103;
            } while (v103 < 24);
            v104 = *(uint128_u *)&a2->f0x18_32;
            v105 = *(uint128_u *)&a2->f0x28_32;
            local_128 = a2->f0x38_32;
            v106 = (uint128_t)a2->f0x0_32 ^ 0x80000000;
            v107 = as_f32(local_1ac);
            v108 = as_f32(local_1a8);
            v109 = as_f32(local_194);
            v110 = as_f32((uint32_t)v_shuffle32x4(v104, v104, 1, 1, 5, 5));
            v111 = as_f32(a2->f0x4_32 ^ 0x80000000);
            v112 = as_f32((uint32_t)v_shuffle32x4(v105, v105, 3, 3, 7, 7));
            v113 = as_f32(a2->f0x8_32 ^ 0x80000000);
            v114 = v_shuffle32x4(v104, v104, 3, 3, 7, 7);
            v115 = v_shuffle32x4(v105, v105, 1, 1, 5, 5);
            *(uint128_u *)local_178 = v115;
            *(uint128_u *)local_188 = v114;
            v116 = v_shuffle32x4(v104, v104, 2, 2, 6, 6);
            *(uint128_u *)local_158 = v116;
            v117 = v111 * as_f32((uint32_t)v115) + as_f32((uint32_t)v106) * as_f32((uint32_t)v116) + v113 * as_f32(local_128);
            v118 = v_shuffle32x4(v105, v105, 2, 2, 6, 6);
            *(uint128_u *)local_168 = v118;
            v119 = as_f32(local_1a4);
            v120 = as_f32(local_1a0);
            v121 = as_f32(local_19c);
            v122 = as_f32(local_198);
            v123 = as_f32(local_1b8);
            local_1b8 = as_u32(f32_max_x86(v123, f32_max_x86(v122, f32_max_x86(v121, f32_max_x86(v120, f32_max_x86(v119, f32_max_x86(v108, f32_max_x86(v107, -3.4028235e38f))))))));
            v124 = as_f32(local_190);
            v125 = 1.0f / a1->f0x1e4_f32;
            v126 = v7->f0x10_32;
            v127 = v126 - 2;
            v128 = f32_max_x86(v109, as_f32(local_1b8));
            v129 = 1.0f / a1->f0x1e8_f32;
            v130 = v125 * f32_min_x86(v109, f32_min_x86(v123, f32_min_x86(v122, f32_min_x86(v121, f32_min_x86(v120, f32_min_x86(v119, f32_min_x86(v108, f32_min_x86(v107, 3.4028235e38f))))))));
            v131 = insert128(0x3f800000, as_u32(v130), 0, 32);
            v132 = f32_to_i32_trunc(v130);
            v133 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v124, 3.4028235e38f), as_f32(local_1b4)), as_f32(local_1b0)), as_f32(local_18c)), as_f32(local_1c0)), as_f32(local_1bc)), as_f32(local_1c4)), as_f32(local_1c8));
            v134 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v124, -3.4028235e38f), as_f32(local_1b4)), as_f32(local_1b0)), as_f32(local_18c)), as_f32(local_1c0)), as_f32(local_1bc)), as_f32(local_1c4)), as_f32(local_1c8));
            if (v132 != INT32_MIN) {
                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v132)), v130)) {
                    v135 = v_shuffle32x4(v131, v131, 0, 4, 1, 5);
                    v130 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v132 - ((uint32_t)(((uint8_t)((int128_t)v135 < 0) << 3) | (((uint8_t)((v135 >> 95) & 1) << 2) | (((uint8_t)((v135 >> 63) & 1) << 1) | ((v135 >> 31) & 1)))) & 1))));
                }
            }
            v136 = f32_to_i32_trunc(v130);
            if (v136 > v127) {
                v137 = v127;
            } else {
                v137 = v136 < 0 ? 0 : v136;
            }
            v138 = v126 - 1;
            v139 = v125 * v128;
            v140 = insert128(0x3f800000, as_u32(v139), 0, 32);
            local_1c0 = v138;
            v141 = f32_to_i32_trunc(v139);
            if (v141 != INT32_MIN) {
                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v141)), v139)) {
                    v142 = v_shuffle32x4(v140, v140, 0, 4, 1, 5);
                    v139 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v141 + (((uint32_t)(((uint8_t)((int128_t)v142 < 0) << 3) | (((uint8_t)((v142 >> 95) & 1) << 2) | (((uint8_t)((v142 >> 63) & 1) << 1) | ((v142 >> 31) & 1)))) & 1) ^ 1))));
                }
            }
            v143 = f32_to_i32_trunc(v139);
            if (v143 > v138) {
                v144 = v138;
            } else {
                v145 = v143 < 0 ? 0 : v143;
                local_1c0 = v145;
                v144 = v145;
            }
            v146 = v7->f0x14_32;
            v147 = v129 * v133;
            v148 = insert128(0x3f800000, as_u32(v147), 0, 32);
            v149 = v146 - 2;
            v150 = f32_to_i32_trunc(v147);
            local_1bc = v149;
            if (v150 != INT32_MIN) {
                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v150)), v147)) {
                    v151 = v_shuffle32x4(v148, v148, 0, 4, 1, 5);
                    v147 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v150 - ((uint32_t)(((uint8_t)((int128_t)v151 < 0) << 3) | (((uint8_t)((v151 >> 95) & 1) << 2) | (((uint8_t)((v151 >> 63) & 1) << 1) | ((v151 >> 31) & 1)))) & 1))));
                }
            }
            v152 = f32_to_i32_trunc(v147);
            if (v152 <= v149) {
                v153 = v152 < 0 ? 0 : v152;
                local_1bc = v153;
                v154 = v153;
            } else {
                v154 = v149;
            }
            v155 = v129 * v134;
            v156 = insert128(0x3f800000, as_u32(v155), 0, 32);
            v157 = v146 - 1;
            v158 = f32_to_i32_trunc(v155);
            if (v158 != INT32_MIN) {
                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v158)), v155)) {
                    v159 = v_shuffle32x4(v156, v156, 0, 4, 1, 5);
                    v155 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v158 + (((uint32_t)(((uint8_t)((int128_t)v159 < 0) << 3) | (((uint8_t)((v159 >> 95) & 1) << 2) | (((uint8_t)((v159 >> 63) & 1) << 1) | ((v159 >> 31) & 1)))) & 1) ^ 1))));
                }
            }
            v160 = f32_to_i32_trunc(v155);
            if (v160 > v157) {
                v161 = v157;
            } else {
                v161 = v160 < 0 ? 0 : v160;
            }
            if (v137 > v144) {
                v162 = (uint32_t)v160;
                return 0;
            }
            v163 = as_f32((uint32_t)v114);
            v162 = (uint32_t)v160;
            do {
                if (v154 > v161) goto continue_b58;
                v164 = v154;
                do {
                    v165 = v7->f0x14_32 * v137 + v164;
                    v162 = sub_14188e7c0(a1, v165);
                    if ((uint8_t)v162 == 0) goto continue_b56;
                    v162 = v164;
                    v166 = (float)(int64_t)(uint64_t)v137 * a1->f0x1e4_f32;
                    v167 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7->f0x1c_32 * v165 + v7->f0x20_64))) * a1->f0x1e0_f32;
                    v168 = (float)v162 * a1->f0x1e8_f32;
                    v169 = v167 * *(float_u *)local_178 + v166 * *(float_u *)local_158 + v168 * as_f32(local_128) + v117;
                    if (!(as_f32((uint32_t)(insert128(v106, as_u32(as_f32((uint32_t)v106) * as_f32((uint32_t)v104) + v111 * as_f32((uint32_t)v114) + v113 * as_f32((uint32_t)v118) + (v166 * as_f32((uint32_t)v104) + v167 * v163 + v168 * *(float_u *)local_168)), 0, 32) & 0x7fffffff)) - a2->f0xc_f32 >= 0.0f)) {
                        if (!(as_f32(as_u32(v167 * as_f32((uint32_t)v105) + v166 * v110 + v168 * v112 + (v111 * as_f32((uint32_t)v105) + as_f32((uint32_t)v106) * v110 + v113 * v112)) & 0x7fffffff) - a2->f0x10_f32 >= 0.0f) && !(as_f32(as_u32(v169) & 0x7fffffff) - a2->f0x14_f32 >= 0.0f)) {
                            return 1;
                        }
                    }
                    v163 = as_f32((uint32_t)*(uint128_u *)local_188);
                continue_b56:
                    v170 = v164 + 1;
                    v164 = v170;
                } while (v164 <= v161);
                v144 = local_1c0;
                v154 = local_1bc;
            continue_b58:
                v171 = v137 + 1;
                v137 = v171;
            } while (v137 <= v144);
            return 0;
        }
        v84 = v84 + 12;
        v85 = v96;
    }
}
