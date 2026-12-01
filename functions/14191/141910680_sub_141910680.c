/* sub_141910680 @ 0x141910680
 * 3192 bytes, 54 blocks, 652 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419106d5 powf (import)
 *   0x1419106f1 powf (import)
 *   0x141911098 sub_14190dcc0
 *   0x141911128 sub_14190dcc0
 *   0x1419112d9 __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423ad374 g_1423ad374 addr
 * interface:
 *   signature: i64@rax sub_141910680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141910680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[44];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[44];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[484];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[184];
    uint64_t f0x338_64; /* pointer */
    uint64_t f0x340_64;
    uint8_t _pad_0x348[32];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910680_0) == 888, "");

// 0x141910680 sub_141910680 (3192 bytes)
// likely: the result (heuristic)
uint64_t sub_141910680(struct s_141910680_0 *a1)
{
    uint32_t v1, v31, v34, v37, v38, v39, v102, v103, v134, v136, v138, v140, v141, v142, v144, v145,
        v148, v150, v151, v153, v154;
    uint128_t v2, v3, v4, v9, v10, v21;
    float v5, v16, v17, v18, v19, v23, v24, v25, v26, v32, v33, v40, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v97, v108, v110, v112, v114, v115, v118, v120, v122, v124, v125,
        v126, v127, v128, v129, v130, v131;
    int64_t v6, v156;
    uint64_t v7, v8, v11, v12, v14, v20, v22, v27, v28, v29, v35, v36, v94, v96, v98, v99, v100, v106,
        v107, v109, v111, v113, v116, v119, v121, v123, v135, v137, v139, v143, v146, v147, v149, v152,
        v155;
    void *v13, *v15, *v30, *v41, *v95, *v101, *v104;
    bool v42;
    uint16_t v105, v117, v132, v133;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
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
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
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
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = a1->f0x78_32;
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = insert128(0x3f800000, as_u32(1.0f / (float)(int64_t)(uint64_t)v1), 0, 32);
    }
    v3 = powf(insert128(0x3f800000, as_u32(1.0f - a1->f0x10_f32), 0, 32), v2) /* likely */;
    v4 = insert128(0x3f800000, as_u32(1.0f - a1->f0x18_f32), 0, 32);
    local_170 = as_u32(1.0f - as_f32((uint32_t)v3));
    v5 = 1.0f - as_f32((uint32_t)powf(v4, v2) /* likely */);
    v6 = a1->f0x340_64 - a1->f0x338_64;
    local_1a4 = 0;
    local_178 = as_u32(v5);
    if ((uint32_t)(v6 / 48) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v6, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
    }
    v7 = 0;
    do {
        v8 = a1->f0x338_64 + v7 * 48;
        v9 = *(uint128_u *)v8;
        v10 = *(uint128_u *)(v8 + 32);
        local_138 = *(uint128_u *)(v8 + 16);
        v11 = (uint32_t)v9;
        v12 = v11 << 4;
        local_168 = v12;
        v13 = (void *)a1->f0x260_64;
        v14 = (uint64_t)v9 >> 32;
        local_148 = v9;
        v15 = v13 + v12;
        v16 = *(float_u *)v15;
        v17 = *(float_u *)(v15 + 4);
        v18 = *(float_u *)(v15 + 8);
        v19 = *(float_u *)(v15 + 12);
        v20 = v14 << 4;
        v21 = v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        local_160 = v20;
        local_180 = as_u32(v16);
        v22 = v20 + (uint64_t)v13;
        v23 = *(float_u *)v22;
        v24 = *(float_u *)(v22 + 4);
        v25 = *(float_u *)(v22 + 8);
        v26 = *(float_u *)(v22 + 12);
        v27 = (uint32_t)v21;
        v28 = v27 << 4;
        v29 = (uint64_t)v21 >> 32;
        local_158 = v28;
        local_118 = as_u32(v16);
        v30 = v13 + v28;
        v31 = *(uint32_u *)(v30 + 4);
        v32 = *(float_u *)v30;
        v33 = *(float_u *)(v30 + 12);
        local_1c8 = v31;
        local_f4 = v31;
        v34 = *(uint32_u *)(v30 + 8);
        v35 = v29 << 4;
        local_1c4 = v34;
        local_f0 = v34;
        local_17c = as_u32(v17);
        v36 = v35 + (uint64_t)v13;
        v37 = *(uint32_u *)v36;
        local_1c0 = v37;
        local_e8 = v37;
        v38 = *(uint32_u *)(v36 + 4);
        local_1bc = v38;
        local_e4 = v38;
        v39 = *(uint32_u *)(v36 + 8);
        local_1d8 = v39;
        local_e0 = v39;
        v40 = *(float_u *)(v36 + 12);
        local_114 = as_u32(v17);
        *(float_u *)local_1a0 = v18;
        local_110 = as_u32(v18);
        local_1d4 = as_u32(v19);
        local_10c = as_u32(v19);
        local_1b0 = as_u32(v23);
        local_108 = as_u32(v23);
        local_1ac = as_u32(v24);
        local_104 = as_u32(v24);
        local_1a8 = as_u32(v25);
        local_100 = as_u32(v25);
        local_1d0 = as_u32(v26);
        local_fc = as_u32(v26);
        local_1cc = as_u32(v32);
        local_f8 = as_u32(v32);
        local_1b8 = as_u32(v33);
        local_ec = as_u32(v33);
        local_1b4 = as_u32(v40);
        local_dc = as_u32(v40);
        *(uint128_u *)local_128 = v10;
        local_150 = v35;
        if (((uint8_t)(v10 >> 96) & 1) == 0) {
            v41 = (void *)a1->f0x278_64;
            v42 = (*(uint16_u *)(v41 + (v11 << 1)) & 0x2000) != 0;
            if (v42 || (*(uint16_u *)(v41 + (v14 << 1)) & 0x2000) != 0 || (*(uint16_u *)(v41 + (v27 << 1)) & 0x2000) != 0 || (*(uint16_u *)(v41 + (v29 << 1)) & 0x2000) != 0) {
                if (!v42) {
                    v19 = v19 * 0.01f;
                    local_1d4 = as_u32(v19);
                    local_10c = as_u32(v19);
                }
                if ((*(uint16_u *)(v41 + (v14 << 1)) & 0x2000) == 0) {
                    v26 = v26 * 0.01f;
                    local_1d0 = as_u32(v26);
                    local_fc = as_u32(v26);
                }
                if ((*(uint16_u *)(v41 + (v27 << 1)) & 0x2000) == 0) {
                    v33 = v33 * 0.01f;
                    local_1b8 = as_u32(v33);
                    local_ec = as_u32(v33);
                }
                if ((*(uint16_u *)(v41 + (v29 << 1)) & 0x2000) == 0) {
                    v40 = v40 * 0.01f;
                    local_1b4 = as_u32(v40);
                    local_dc = as_u32(v40);
                }
            }
            if ((a1->f0xc_8 & 0x40) != 0 && f32_lessgreater(v26 + v19 + v33 + v40, 0.0f)) {
                v43 = as_f32(local_1c8);
                v44 = v32 - v16;
                v45 = as_f32(local_1c0);
                v46 = as_f32(local_1bc);
                v47 = v43 - as_f32(local_1ac);
                v48 = as_f32(local_1cc) - as_f32(local_1b0);
                v49 = as_f32(local_1c0) - as_f32(local_1cc);
                local_1e8 = as_u32(v43 - v17);
                v50 = v23 - v16;
                v51 = as_f32(local_1c4);
                v52 = v24 - v17;
                v53 = v51 - as_f32(local_1a8);
                v54 = v51 - v18;
                v55 = v25 - v18;
                v56 = v45 - v16;
                v57 = v46 - as_f32(local_1ac);
                v58 = as_f32(local_1bc);
                local_1e0 = as_u32(v45 - as_f32(local_1b0));
                v59 = v58 - v17;
                v60 = as_f32(local_1d8) - v18;
                local_1e4 = as_u32(as_f32(local_1d8) - as_f32(local_1a8));
                v61 = as_f32(local_1d8) - as_f32(local_1c4);
                local_1dc = as_u32(v46 - as_f32(local_1c8));
                v62 = as_f32(local_1e0) * v53;
                v63 = v61 * as_f32(local_1e8);
                local_18c = as_u32(v57 * v53 - as_f32(local_1e4) * v47);
                v64 = as_f32(local_1dc);
                local_190 = as_u32(as_f32(local_1e4) * v48 - v62);
                v65 = v49 * as_f32(local_1e8);
                v66 = as_f32(local_1e0) * v47 - v57 * v48;
                v67 = v49 * v54 - v61 * v44;
                v68 = as_f32(local_1e4);
                *(float_u *)local_198 = v67;
                v69 = v64 * v44 - v65;
                local_174 = as_u32(v63 - v64 * v54);
                local_1dc = as_u32(v69);
                local_188 = as_u32(v57 * v60 - v68 * v59);
                v70 = as_f32(local_1e0);
                local_1e0 = as_u32(v70 * v59 - v57 * v56);
                local_1e4 = as_u32(v68 * v56 - v70 * v60);
                v71 = as_f32(local_1e8);
                v72 = as_f32(local_174);
                v73 = v44 * v55 - v54 * v50;
                v74 = as_f32(local_188);
                v75 = v54 * v52 - v71 * v55;
                v76 = as_f32(local_1b8);
                v77 = as_f32(local_190);
                v78 = v71 * v50 - v44 * v52;
                v79 = as_f32(local_1e0);
                v80 = as_f32(local_1e4);
                local_184 = as_u32(v75);
                v81 = as_f32(local_18c);
                v82 = as_f32(local_184);
                v83 = as_f32(local_1b4);
                v84 = as_f32(local_1dc);
                v85 = as_f32(as_u32((v73 * v59 + v75 * v56 + v78 * v60 - *(float_u *)&local_128[8]) * as_f32(local_178) / ((v67 * v67 + v72 * v72 + v69 * v69) * as_f32(local_1d0) + (v77 * v77 + v81 * v81 + v66 * v66) * as_f32(local_1d4) + (v80 * v80 + v74 * v74 + v79 * v79) * v76 + (v73 * v73 + v82 * v82 + v78 * v78) * v83)) ^ 0x80000000);
                v86 = as_f32(local_1d4) * v85;
                v87 = v76 * v85;
                v88 = v83 * v85;
                v89 = as_f32(local_17c) + v77 * v86;
                local_118 = as_u32(as_f32(local_180) + v81 * v86);
                v90 = *(float_u *)local_1a0 + v66 * v86;
                local_114 = as_u32(v89);
                v91 = *(float_u *)local_198;
                local_110 = as_u32(v90);
                v92 = as_f32(local_1d0) * v85;
                local_108 = as_u32(as_f32(local_1b0) + v72 * v92);
                v93 = as_f32(local_1a8) + v84 * v92;
                local_104 = as_u32(as_f32(local_1ac) + v91 * v92);
                local_100 = as_u32(v93);
                local_f8 = as_u32(as_f32(local_1cc) + v74 * v87);
                local_f4 = as_u32(as_f32(local_1c8) + v80 * v87);
                local_f0 = as_u32(as_f32(local_1c4) + v79 * v87);
                local_e8 = as_u32(as_f32(local_1c0) + v82 * v88);
                local_e4 = as_u32(as_f32(local_1bc) + v73 * v88);
                local_e0 = as_u32(as_f32(local_1d8) + v78 * v88);
            }
        }
        *(ptr_u *)local_198 = &local_138;
        *(uint64_u *)local_1a0 = 6;
        v94 = (uint64_t)&local_138;
        v95 = (void *)&g_1423ad374;
        v96 = 6;
        do {
            v97 = *(float_u *)v94;
            if (!(v97 >= 0.0f)) {
                v98 = v96;
                goto continue_b49;
            }
            v99 = *(uint32_u *)(v95 - 4);
            v100 = *(uint32_u *)v95;
            v101 = (void *)a1->f0x278_64;
            v102 = *(uint32_u *)((void *)&local_108 + (v99 << 2) - 64);
            v103 = *(uint32_u *)((void *)&local_108 + (v100 << 2) - 64);
            v104 = v101 + ((uint64_t)v102 << 1);
            v105 = *(uint16_u *)v104;
            v106 = (uint64_t)&local_108 + (v100 << 4);
            v107 = v106 - 16;
            v108 = *(float_u *)v107;
            v109 = (uint64_t)&local_108 + (v99 << 4);
            v110 = *(float_u *)(v109 - 4);
            v111 = v106 - 12;
            v112 = *(float_u *)v111;
            v113 = v106 - 8;
            v114 = *(float_u *)v113;
            v115 = *(float_u *)(v106 - 4);
            v116 = (uint64_t)v103 << 1;
            v117 = *(uint16_u *)(v101 + v116);
            if ((v105 & 0x2000) != 0) {
                if ((v117 & 0x2000) == 0) {
                    v115 = v115 * 0.01f;
                }
            } else if ((v117 & 0x2000) != 0) {
                v110 = v110 * 0.01f;
            }
            v118 = v115 + v110;
            if (!f32_lessgreater(v118, 0.0f)) {
                v98 = v96;
                goto continue_b49;
            }
            v119 = v109 - 16;
            v120 = v108 - *(float_u *)v119;
            v121 = v109 - 12;
            v122 = v112 - *(float_u *)v121;
            v123 = v109 - 8;
            v124 = v114 - *(float_u *)v123;
            v125 = f32_sqrt(v122 * v122 + v120 * v120 + v124 * v124);
            v126 = v125 - v97;
            if (as_f32(as_u32(v126) & 0x7fffffff) > 1.1920929e-7f) {
                v127 = f32_max_x86(v125 - (v97 + v97), v126 * as_f32(local_170)) / (v125 * v118);
                v128 = v127 * v115;
                v129 = v127 * v110;
                v130 = v122 * v129 + *(float_u *)v121;
                v131 = v124 * v129 + *(float_u *)v123;
                *(float_u *)v119 = v120 * v129 + *(float_u *)v119;
                *(float_u *)v121 = v130;
                *(float_u *)v123 = v131;
                *(float_u *)v107 = v108 - v120 * v128;
                *(float_u *)v111 = v112 - v122 * v128;
                *(float_u *)v113 = v114 - v124 * v128;
            }
            v132 = v117 & 0x101;
            v133 = v105 & 0x101;
            if ((v133 == 257 || v132 == 257) && !(v125 > v97 * a1->f0x48_f32)) {
                if (v133 == 257) {
                    *(uint16_u *)v104 = v105 & 0xfefc;
                    v134 = (int64_t)(a1->f0x370_64 - a1->f0x368_64) / 40;
                    if (v134 != 0) {
                        v135 = 0;
                        do {
                            if (*(uint32_u *)(a1->f0x368_64 + v135 * 40 + 12) == v102) {
                                sub_14190dcc0(a1, (uint32_t)v135);
                                v135 = v134;
                            }
                            v136 = (uint32_t)v135 + 1;
                            v135 = v136;
                        } while (v136 < v134);
                        v94 = *(uint64_u *)local_198;
                        v96 = *(uint64_u *)local_1a0;
                    }
                }
                if (v132 == 257) {
                    v137 = a1->f0x278_64 + v116;
                    *(uint16_u *)v137 = *(uint16_u *)v137 & 0xfefc;
                    v138 = (int64_t)(a1->f0x370_64 - a1->f0x368_64) / 40;
                    if (v138 != 0) {
                        v139 = 0;
                        do {
                            if (*(uint32_u *)(a1->f0x368_64 + v139 * 40 + 12) == v103) {
                                sub_14190dcc0(a1, (uint32_t)v139);
                                v139 = v138;
                            }
                            v140 = (uint32_t)v139 + 1;
                            v139 = v140;
                        } while (v140 < v138);
                        v94 = *(uint64_u *)local_198;
                        v96 = *(uint64_u *)local_1a0;
                    }
                }
            }
            v98 = v96;
        continue_b49:
            v94 = v94 + 4;
            *(uint64_u *)local_198 = v94;
            v96 = v98 - 1;
            *(uint64_u *)local_1a0 = v96;
            v95 = v95 + 8;
        } while (v98 != 1);
        v141 = local_114;
        v142 = local_1a4;
        v143 = local_168 + a1->f0x260_64;
        *(uint32_u *)v143 = local_118;
        v144 = v142 + 1;
        *(uint32_u *)(v143 + 8) = local_110;
        v145 = local_108;
        *(uint32_u *)(v143 + 4) = v141;
        v146 = a1->f0x260_64;
        v147 = local_160;
        v148 = local_104;
        local_1a4 = v144;
        v149 = v147 + v146;
        *(uint32_u *)v149 = v145;
        *(uint32_u *)(v149 + 8) = local_100;
        v150 = local_f8;
        *(uint32_u *)(v149 + 4) = v148;
        v151 = local_f4;
        v152 = local_158 + a1->f0x260_64;
        *(uint32_u *)v152 = v150;
        *(uint32_u *)(v152 + 8) = local_f0;
        v153 = local_e8;
        *(uint32_u *)(v152 + 4) = v151;
        v154 = local_e4;
        v155 = local_150 + a1->f0x260_64;
        *(uint32_u *)v155 = v153;
        *(uint32_u *)(v155 + 8) = local_e0;
        *(uint32_u *)(v155 + 4) = v154;
        v156 = a1->f0x340_64 - a1->f0x338_64;
        v7 = v144;
    } while (v144 < (uint32_t)(v156 / 48));
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v156, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
}
