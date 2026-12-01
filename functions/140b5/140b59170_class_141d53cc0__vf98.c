/* class_141d53cc0::vf98 @ 0x140b59170
 * name: class_141d53cc0::vf98 (vtable); C name class_141d53cc0__vf98
 * 3188 bytes, 17 blocks, 657 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b59568 sub_1403775a0
 *   0x140b59616 sqrt (import)
 *   0x140b59d07 sub_140375a70
 *   0x140b59d92 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * class: class_141d53cc0 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: v128@xmm0 class_141d53cc0__vf98(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, … (22 in all) */

struct s_140b59170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b59170_32) == 144, "");

// 0x140b59170 class_141d53cc0__vf98 (3188 bytes)
// likely: the result (heuristic)
uint128_t class_141d53cc0__vf98(struct class_141d53cc0 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v168, v171;
    uint128_t v60, v61, v167, v169, v170, v172, v173, v174;
    struct s_140b59170_32 *v63;
    uint32_t v87;
    bool v116;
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
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_10c;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f4;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_dc;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c4;
    uint32_t local_bc;

    v1 = this->f0x2fc_f32 * 0.5f;
    v2 = this->f0x2f8_f32 * 0.5f;
    v3 = this->f0xd0_f32;
    v4 = this->f0xd4_f32;
    v5 = this->f0xd8_f32;
    v6 = this->f0xe4_f32;
    v7 = this->f0xe0_f32;
    v8 = this->f0x108_f32;
    local_19c = as_u32(v2);
    v9 = as_f32(as_u32(v2) ^ 0x80000000);
    v10 = v4 * v9;
    v11 = v3 * v9;
    local_1b0 = as_u32(v10);
    local_1ac = as_u32(v1);
    v12 = this->f0xf0_f32;
    local_1a8 = as_u32(v11);
    v13 = v12 * 10.0f;
    v14 = as_f32(as_u32(v1) ^ 0x80000000);
    v15 = v6 * v14;
    local_1b8 = as_u32(v13);
    v16 = v7 * v14;
    local_1a0 = as_u32(v14);
    v17 = v15 + v10;
    local_190 = as_u32(v9);
    v18 = v11 + v16;
    local_1b4 = as_u32(this->f0xf4_f32 * 10.0f);
    v19 = v5 * v9;
    v20 = this->f0xe8_f32;
    local_194 = as_u32(v19);
    v21 = v20 * v14;
    v22 = v21 + v19;
    v23 = v17 - as_f32(local_1b4);
    local_1a4 = as_u32(this->f0xf8_f32 * 10.0f);
    v24 = v22 - as_f32(local_1a4) + v8;
    local_118 = ((uint64_t)as_u32(v23 + this->f0x104_f32) << 32) | as_u32(v18 - v13 + this->f0x100_f32);
    v25 = as_f32(local_19c);
    v26 = v3 * v25;
    v27 = v4 * v25;
    v28 = v5 * v25;
    v29 = v16 + v26;
    local_110 = as_u32(v24);
    v30 = v15 + v27;
    v31 = v21 + v28;
    local_198 = as_u32(v29);
    v32 = v31 - as_f32(local_1a4) + v8;
    local_10c = ((uint64_t)as_u32(v30 - as_f32(local_1b4) + this->f0x104_f32) << 32) | as_u32(v29 - as_f32(local_1b8) + this->f0x100_f32);
    v33 = as_f32(local_1ac);
    v34 = v6 * v33;
    v35 = v20 * v33;
    v36 = v7 * v33;
    local_104 = as_u32(v32);
    v37 = v36 + v26;
    v38 = v34 + v27;
    v39 = v35 + v28;
    v40 = as_f32(local_1a4);
    local_100 = ((uint64_t)as_u32(v38 - as_f32(local_1b4) + this->f0x104_f32) << 32) | as_u32(v37 - as_f32(local_1b8) + this->f0x100_f32);
    v41 = as_f32(local_1a8) + v36;
    local_f8 = as_u32(v39 - v40 + v8);
    v42 = as_f32(local_1b4);
    v43 = as_f32(local_1b0) + v34;
    v44 = as_f32(local_194) + v35;
    v45 = this->f0x104_f32;
    local_1a8 = as_u32(v41);
    v46 = v41 - as_f32(local_1b8);
    local_1b0 = as_u32(v43);
    local_f4 = ((uint64_t)as_u32(v43 - v42 + v45) << 32) | as_u32(v46 + this->f0x100_f32);
    v47 = as_f32(local_1b8) + v18;
    local_ec = as_u32(v44 - v40 + v8);
    v48 = this->f0x100_f32;
    v49 = as_f32(local_1b8);
    local_e8 = ((uint64_t)as_u32(v42 + v17 + v45) << 32) | as_u32(v47 + v48);
    local_e0 = as_u32(v40 + v22 + v8);
    local_dc = ((uint64_t)as_u32(v42 + v30 + v45) << 32) | as_u32(v49 + as_f32(local_198) + v48);
    local_d4 = as_u32(v40 + v31 + v8);
    v50 = v49 + as_f32(local_1a8);
    v51 = v42 + as_f32(local_1b0);
    local_c8 = as_u32(v40 + v39 + v8);
    local_d0 = ((uint64_t)as_u32(v42 + v38 + v45) << 32) | as_u32(v49 + v37 + v48);
    local_c4 = ((uint64_t)as_u32(v51 + v45) << 32) | as_u32(v50 + v48);
    local_bc = as_u32(v40 + v44 + v8);
    sub_1403775a0(&local_180, &local_118, 8);
    v52 = as_f32(local_17c);
    v53 = as_f32(local_178);
    v54 = as_f32(local_180);
    v55 = (as_f32(local_170) - v52) * 0.5f;
    v56 = (as_f32(local_174) - v54) * 0.5f;
    v57 = (as_f32(local_16c) - v53) * 0.5f;
    v58 = v54 + v56;
    this->f0xa4_f32 = v58;
    this->f0xa8_f32 = v52 + v55;
    this->f0xac_f32 = v53 + v57;
    this->f0xb0_f32 = v56;
    this->f0xb4_f32 = v55;
    this->f0xb8_f32 = v57;
    v59 = v57 * v57;
    v60 = v_fconvert32to64x2((uint64_t)as_u32(v55 * v55 + v56 * v56 + v59));
    if (0.0 > as_f64((uint64_t)v60)) {
        v61 = sqrt(&local_180, v60, v58, v59) /* likely */;
    } else {
        v61 = v_fsqrt64x2(v60);
    }
    v62 = (float)as_f64((uint64_t)v61);
    this->f0xbc_f32 = v62;
    v63 = (struct s_140b59170_32 *)this->f0x350_64;
    if (v63 == NULL) {
        return insert128(v61, as_u32(v62), 0, 32);
    }
    v64 = as_f32(local_1a0);
    v65 = as_f32(local_190);
    v66 = this->f0xe0_f32;
    v67 = this->f0x100_f32;
    v68 = this->f0xd0_f32;
    v69 = this->f0xe4_f32;
    v70 = this->f0xd4_f32;
    v71 = this->f0xf0_f32;
    v72 = this->f0x104_f32;
    v73 = this->f0xf4_f32;
    v74 = this->f0xe8_f32;
    v75 = v66 * as_f32(local_1ac);
    v76 = v69 * as_f32(local_1ac);
    v77 = v68 * v65;
    v78 = v66 * v64;
    local_198 = as_u32(v77);
    v79 = v69 * v64;
    v80 = v71 * 0.0f;
    v81 = v73 * 0.0f;
    local_1b4 = as_u32(v77 + v78 + v80 + v67);
    v82 = v70 * v65;
    local_194 = as_u32(v82);
    local_1b0 = as_u32(v79 + v82 + v81 + v72);
    v83 = this->f0xd8_f32;
    v84 = this->f0x108_f32;
    local_1a0 = as_u32(v83 * v65);
    v85 = v74 * v64;
    v86 = this->f0xf8_f32 * 0.0f;
    v87 = local_1b0;
    local_1b8 = as_u32(v85);
    local_1a4 = as_u32(v85 + as_f32(local_1a0) + v86 + v84);
    v88 = as_f32(local_1a4);
    local_118 = ((uint64_t)v87 << 32) | local_1b4;
    v89 = as_f32(local_19c);
    v90 = v68 * v89;
    v91 = v70 * v89;
    v92 = v83 * v89;
    v93 = as_f32(local_1b8);
    local_110 = as_u32(v88);
    v94 = v78 + v90 + v80 + v67;
    v95 = v79 + v91 + v81 + v72;
    local_184 = as_u32(v95);
    local_1b8 = as_u32(v93 + v92 + v86 + v84);
    local_10c = ((uint64_t)as_u32(v95) << 32) | as_u32(v94);
    local_104 = local_1b8;
    v96 = v75 + v90 + v80 + v67;
    local_1a8 = as_u32(v96);
    v97 = v74 * as_f32(local_1ac);
    v98 = v76 + v91 + v81 + v72;
    v99 = v97 + v92 + v86 + v84;
    v100 = as_f32(local_194) + v76 + v81 + v72;
    v101 = v98 - as_f32(local_1b0);
    local_100 = ((uint64_t)as_u32(v98) << 32) | as_u32(v96);
    v102 = as_f32(local_198);
    local_1ac = as_u32(v99);
    local_f8 = as_u32(v99);
    v103 = as_f32(local_1a0) + v97;
    local_194 = as_u32(v100);
    v104 = as_f32(local_1b8);
    local_19c = as_u32(v98);
    v105 = v104 - v88;
    v106 = v95 - as_f32(local_1b0);
    v107 = v102 + v75 + v80 + v67;
    local_190 = as_u32(v105);
    v108 = v103 + v86 + v84;
    v109 = v94 - as_f32(local_1b4);
    local_198 = as_u32(v107);
    v110 = as_f32(local_1ac) - v88;
    local_f4 = ((uint64_t)as_u32(v100) << 32) | as_u32(v107);
    local_1a0 = as_u32(v108);
    local_ec = as_u32(v108);
    v111 = as_f32(local_1a8) - as_f32(local_1b4);
    v112 = v111 * v105 - v110 * v109;
    v113 = v110 * v106 - v101 * v105;
    local_18c = as_u32(v109);
    v114 = v101 * v109 - v111 * v106;
    local_188 = as_u32(v106);
    v115 = v112 * v112 + v113 * v113 + v114 * v114;
    v116 = f32_unordered(v115, 1.0f);
    if (v116 || f32_lessgreater(v115, 1.0f)) {
        if (!(1e-8f > v115)) {
            v117 = 1.0f / f32_sqrt(v115);
            v118 = v114 * v117;
            v119 = v112 * v117;
            v120 = v113 * v117;
        } else {
            v118 = 0.0f;
            v119 = 0.0f;
            v120 = 0.0f;
        }
    } else {
        v118 = v114;
        v119 = v112;
        v120 = v113;
    }
    if (v116 || f32_lessgreater(v115, 1.0f)) {
        if (!(1e-8f > v115)) {
            v121 = 1.0f / f32_sqrt(v115);
            v112 = v121 * v112;
            v113 = v121 * v113;
            v114 = v121 * v114;
        } else {
            v112 = 0.0f;
            v113 = 0.0f;
            v114 = 0.0f;
        }
    }
    v122 = v118 * v106 - v119 * as_f32(local_190);
    v123 = v120 * as_f32(local_190) - v118 * as_f32(local_18c);
    v124 = v119 * as_f32(local_18c) - as_f32(local_188) * v120;
    v125 = 1.0f / f32_sqrt(v123 * v123 + v122 * v122 + v124 * v124);
    v126 = v125 * v122;
    v127 = v125 * v123;
    v128 = as_f32(local_1a8) - v94;
    v129 = as_f32(local_1ac) - as_f32(local_1b8);
    v130 = v127 * as_f32(local_1b0);
    *(uint64_u *)local_158 = v_shuffle32x4(insert128(0x3f800000, as_u32(v126), 0, 32), insert128(0x3f800000, as_u32(v127), 0, 32), 0, 4, 1, 5);
    v131 = as_f32(local_19c) - as_f32(local_184);
    v132 = as_f32(local_1b4) * v126 + v130;
    v133 = v125 * v124;
    *(float_u *)&local_158[8] = v133;
    *(float_u *)&local_158[12] = v132 + v133 * as_f32(local_1a4);
    v134 = v131 * v118 - v129 * v119;
    v135 = v129 * v120 - v128 * v118;
    v136 = v128 * v119 - v131 * v120;
    v137 = 1.0f / f32_sqrt(v135 * v135 + v134 * v134 + v136 * v136);
    v138 = v137 * v134;
    v139 = v137 * v135;
    v140 = v137 * v136;
    *(uint64_u *)local_148 = v_shuffle32x4(insert128(0x3f800000, as_u32(v138), 0, 32), insert128(0x3f800000, as_u32(v139), 0, 32), 0, 4, 1, 5);
    v141 = v139 * as_f32(local_184);
    v142 = as_f32(local_1a0) - as_f32(local_1ac);
    v143 = as_f32(local_194);
    v144 = v143 - as_f32(local_19c);
    *(float_u *)&local_148[8] = v140;
    *(float_u *)&local_148[12] = v94 * v138 + v141 + v140 * as_f32(local_1b8);
    v145 = as_f32(local_198);
    v146 = v144 * v118 - v142 * v119;
    v147 = v145 - as_f32(local_1a8);
    v148 = v147 * v119 - v144 * v120;
    v149 = v142 * v120 - v147 * v118;
    v150 = 1.0f / f32_sqrt(v149 * v149 + v146 * v146 + v148 * v148);
    v151 = v150 * v146;
    v152 = as_f32(local_1a4);
    v153 = v150 * v149;
    v154 = v151 * as_f32(local_1a8);
    v155 = as_f32(local_1b4) - v145;
    v156 = v153 * as_f32(local_19c);
    *(uint64_u *)local_138 = v_shuffle32x4(insert128(0x3f800000, as_u32(v151), 0, 32), insert128(0x3f800000, as_u32(v153), 0, 32), 0, 4, 1, 5);
    v157 = v150 * v148;
    v158 = as_f32(local_1a0);
    v159 = as_f32(local_1b0);
    v160 = v152 - v158;
    *(float_u *)&local_138[8] = v157;
    v161 = v159 - v143;
    *(float_u *)&local_138[12] = v154 + v156 + v157 * as_f32(local_1ac);
    v162 = v161 * v118 - v160 * v119;
    v163 = v160 * v120 - v155 * v118;
    v164 = v155 * v119 - v161 * v120;
    v165 = 1.0f / f32_sqrt(v163 * v163 + v162 * v162 + v164 * v164);
    v166 = v165 * v162;
    v167 = *(uint128_u *)&this->f0x100_32;
    v168 = v165 * v163;
    v169 = *(uint128_u *)&this->f0xf0_32;
    v170 = *(uint128_u *)&this->f0xe0_32;
    v171 = v165 * v164;
    *(uint64_u *)local_128 = v_shuffle32x4(insert128(0x3f800000, as_u32(v166), 0, 32), insert128(0x3f800000, as_u32(v168), 0, 32), 0, 4, 1, 5);
    *(float_u *)&local_128[8] = v171;
    *(float_u *)&local_128[12] = v143 * v168 + v145 * v166 + v158 * v171;
    *(uint128_u *)((void *)v63 + 64) = sub_140375a70(0, v170, v169, v167);
    *(uint128_u *)((void *)v63 + 80) = __clobbered_xmm1;
    *(uint128_u *)((void *)v63 + 96) = __clobbered_xmm2;
    *(uint128_u *)((void *)v63 + 112) = __clobbered_xmm3;
    v63->f0x80_f32 = v120;
    v63->f0x84_f32 = v119;
    v63->f0x88_f32 = v118;
    v63->f0x8c_f32 = v112 * as_f32(local_1b0) + v113 * as_f32(local_1b4) + v114 * as_f32(local_1a4);
    v172 = *(uint128_u *)local_148;
    *(uint128_u *)((void *)v63 + 144) = *(uint128_u *)local_158;
    v173 = *(uint128_u *)local_138;
    *(uint128_u *)((void *)v63 + 160) = v172;
    v174 = *(uint128_u *)local_128;
    *(uint128_u *)((void *)v63 + 176) = v173;
    *(uint128_u *)((void *)v63 + 192) = v174;
    return v173;
}
