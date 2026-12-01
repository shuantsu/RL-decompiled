/* sub_1418f9330 @ 0x1418f9330
 * 4294 bytes, 125 blocks, 949 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f9672 sub_141771df0
 *   0x1418f9685 sub_141771df0
 *   0x1418f9699 sub_141779e20
 *   0x1418f96a7 sub_14178c850
 *   0x1418f9a4f sub_141771df0
 *   0x1418f9bcb sub_14177bcf0
 *   0x1418f9df4 sub_141771df0
 *   0x1418f9e05 sub_141771df0
 *   0x1418f9e17 sub_141779e20
 *   0x1418f9e25 sub_14178c850
 *   0x1418fa1c3 sub_141771df0
 *   0x1418fa348 sub_14177bcf0
 * structure: 72 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 21 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418f9330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418f9330_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_1418f9330_32 * */
            uint64_t f0x20_64; /* struct s_1418f9330_34 * */
            uint8_t _pad_0x28[24];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[24];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[4];
            uint64_t f0x84_64;
            uint8_t _pad1_0x8c[4];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f9330_0) == 156, "");

struct s_1418f9330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f9330_32) == 40, "");

struct s_1418f9330_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f9330_33) == 12, "");

struct s_1418f9330_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f9330_34) == 16, "");

struct s_1418f9330_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f9330_35) == 12, "");

// 0x1418f9330 sub_1418f9330 (4294 bytes)
// likely: that there is no result (heuristic)
void sub_1418f9330(struct s_1418f9330_0 *a1, void *a2, uint64_t a3)
{
    float v1, v3, v5, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v54,
        v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v72, v73, v75, v76, v77,
        v78, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v94, v95, v97, v98, v99, v100,
        v101, v102, v103, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145,
        v146, v147, v148, v149, v151, v152, v153, v154, v155, v157, v158, v159, v160, v161, v163, v164,
        v165, v166, v167, v168, v170, v171, v172, v173, v174, v176, v177, v178, v179, v180, v181, v183,
        v184, v185, v186, v187, v188, v190, v191, v193, v194, v195, v196, v197, v198, v199;
    uint32_t v2, v4, v6, v46, v53, v59, v66, v74, v79, v87, v96, v105, v106, v144, v150, v156, v162, v169,
        v175, v182, v192, v201;
    void *v7, *v10, *v13, *v15, *v16, *v108, *v111, *v113, *v114;
    int32_t v8;
    struct s_1418f9330_32 *v9, *v107;
    uint64_t v11, v12, v14, v109, v110, v112;
    struct s_1418f9330_33 *v33;
    uint128_t v71, v93, v189;
    struct s_1418f9330_34 *v104, *v200;
    struct s_1418f9330_35 *v131;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[12];
    uint8_t local_dc[20];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = *(float_u *)(a2 + 12) + a1->f0x54_f32;
        shadow_1 = as_u32(a1->f0x48_f32 - *(float_u *)a2);
        v2 = shadow_1 & 0x7fffffff;
        shadow_2 = as_u32(v1);
        if (v2 <= shadow_2) {
            v3 = *(float_u *)(a2 + 16) + a1->f0x58_f32;
            shadow_1 = as_u32(a1->f0x4c_f32 - *(float_u *)(a2 + 4));
            v4 = shadow_1 & 0x7fffffff;
            shadow_2 = as_u32(v3);
            if (v4 <= shadow_2) {
                v5 = *(float_u *)(a2 + 20) + a1->f0x5c_f32;
                shadow_1 = as_u32(a1->f0x50_f32 - *(float_u *)(a2 + 8));
                v6 = shadow_1 & 0x7fffffff;
                shadow_2 = as_u32(v5);
                if (v6 <= shadow_2) {
                    v7 = a2 + 24;
                    v8 = *(uint32_u *)v7;
                    if (v8 > -1) goto continue_b121;
                    v9 = (struct s_1418f9330_32 *)a1->f0x18_64;
                    v10 = (void *)v9->f0x20_64;
                    v11 = v9->f0x18_64 + (uint64_t)((uint32_t)v8 & 0x3fffffff) * 12;
                    v12 = *(uint32_u *)(v11 + 4);
                    v13 = v10 + (uint64_t)*(uint32_u *)v11 * 12;
                    v14 = *(uint32_u *)(v11 + 8);
                    a1->f0x78_64 = *(uint64_u *)v13;
                    a1->f0x80_32 = *(uint32_u *)(v13 + 8);
                    v15 = v10 + v12 * 12;
                    a1->f0x84_64 = *(uint64_u *)v15;
                    a1->f0x8c_32 = *(uint32_u *)(v15 + 8);
                    v16 = v10 + v14 * 12;
                    a1->f0x90_64 = *(uint64_u *)v16;
                    a1->f0x98_32 = *(uint32_u *)(v16 + 8);
                    a1->f0x44_32 = a1->f0x44_32 + 1;
                    v17 = a1->f0x48_f32;
                    v18 = a1->f0x84_f32 - v17;
                    v19 = a1->f0x78_f32 - v17;
                    v20 = a1->f0x54_f32;
                    v21 = a1->f0x90_f32 - v17;
                    shadow_3 = as_u32(v18);
                    shadow_1 = as_u32(v19);
                    local_168 = as_u32(v19);
                    local_1a8 = as_u32(v18);
                    shadow_2 = as_u32(v21);
                    local_178 = as_u32(v21);
                    if (!(f32_min_x86(f32_min_x86(v18, v19), v21) > v20)) {
                        if (f32_max_x86(f32_max_x86(v18, v19), v21) >= as_f32((uint32_t)((uint128_t)as_u32(v20) ^ 0x80000000))) {
                            v22 = a1->f0x4c_f32;
                            v23 = a1->f0x88_f32 - v22;
                            v24 = a1->f0x94_f32 - v22;
                            v25 = a1->f0x58_f32;
                            v26 = a1->f0x7c_f32 - v22;
                            local_1a4 = as_u32(v23);
                            local_174 = as_u32(v24);
                            local_164 = as_u32(v26);
                            if (!(f32_min_x86(v24, f32_min_x86(v23, v26)) > v25)) {
                                if (f32_max_x86(f32_max_x86(v23, v26), v24) >= as_f32((uint32_t)((uint128_t)as_u32(v25) ^ 0x80000000))) {
                                    v27 = a1->f0x50_f32;
                                    v28 = a1->f0x8c_f32 - v27;
                                    v29 = a1->f0x98_f32 - v27;
                                    v30 = a1->f0x5c_f32;
                                    v31 = a1->f0x80_f32 - v27;
                                    local_1d4 = as_u32(v28);
                                    local_1a0 = as_u32(v28);
                                    local_160 = as_u32(v31);
                                    local_170 = as_u32(v29);
                                    if (!(f32_min_x86(v29, f32_min_x86(v28, v31)) > v30)) {
                                        v32 = as_f32(as_u32(v30) ^ 0x80000000);
                                        if (f32_max_x86(f32_max_x86(v28, v31), v29) >= v32) {
                                            sub_141771df0(&local_1a8, &local_198, &local_168);
                                            sub_141771df0(&local_178, &local_188, &local_1a8);
                                            sub_141779e20(&local_198, &local_1b8, &local_188);
                                            v33 = (struct s_1418f9330_33 *)sub_14178c850(&local_1b8, local_e8);
                                            v34 = as_f32(local_1b8);
                                            v35 = v26 * v33->f0x4_f32 + v19 * v33->f0x0_f32 + v31 * v33->f0x8_f32;
                                            if (!(v34 > 0.0f)) {
                                                v36 = a1->f0x54_f32;
                                                v37 = as_f32(as_u32(v36) ^ 0x80000000);
                                            } else {
                                                v37 = a1->f0x54_f32;
                                                v36 = as_f32(as_u32(v37) ^ 0x80000000);
                                            }
                                            v38 = as_f32(local_1b4);
                                            if (!(v38 > 0.0f)) {
                                                v39 = a1->f0x58_f32;
                                                v40 = as_f32(as_u32(v39) ^ 0x80000000);
                                            } else {
                                                v40 = a1->f0x58_f32;
                                                v39 = as_f32(as_u32(v40) ^ 0x80000000);
                                            }
                                            v41 = as_f32(local_1b0);
                                            if (!(v41 > 0.0f)) {
                                                local_1d8 = as_u32(v30);
                                            } else {
                                                local_1d8 = as_u32(v32);
                                                v32 = v30;
                                            }
                                            if (!(v34 * v36 + v38 * v39 + v41 * as_f32(local_1d8) + v35 > 0.0f) && v37 * as_f32(local_1b8) + v40 * v38 + v32 * v41 + v35 >= 0.0f) {
                                                v42 = as_f32(local_194);
                                                v43 = as_f32(local_190);
                                                v44 = v43 * v26 - v42 * v31;
                                                v45 = v43 * v24 - v42 * v29;
                                                if (v44 > v45) {
                                                    v46 = as_u32(v45);
                                                    v45 = v44;
                                                    v44 = as_f32(v46);
                                                }
                                                v47 = as_f32(as_u32(v42) & 0x7fffffff);
                                                v48 = as_f32(as_u32(v43) & 0x7fffffff);
                                                v49 = v30 * v47 + a1->f0x58_f32 * v48;
                                                if (!(v44 > v49) && v45 >= as_f32(as_u32(v49) ^ 0x80000000)) {
                                                    v50 = as_f32(local_198);
                                                    v51 = v50 * v31 - v43 * as_f32(shadow_1);
                                                    v52 = v50 * v29 - v43 * as_f32(shadow_2);
                                                    if (v51 > v52) {
                                                        v53 = as_u32(v52);
                                                        v52 = v51;
                                                        v51 = as_f32(v53);
                                                    }
                                                    v54 = a1->f0x54_f32;
                                                    v55 = as_f32(as_u32(v50) & 0x7fffffff);
                                                    v56 = v30 * v55 + v48 * v54;
                                                    if (!(v51 > v56)) {
                                                        if (v52 >= as_f32((uint32_t)((uint128_t)as_u32(v56) ^ 0x80000000))) {
                                                            v57 = v42 * as_f32(shadow_3) - v50 * v23;
                                                            v58 = v42 * as_f32(shadow_2) - v50 * v24;
                                                            if (v57 > v58) {
                                                                v59 = as_u32(v58);
                                                                v58 = v57;
                                                                v57 = as_f32(v59);
                                                            }
                                                            v60 = a1->f0x58_f32;
                                                            v61 = v55 * v60 + v47 * v54;
                                                            if (!(v57 > v61) && v58 >= as_f32(as_u32(v61) ^ 0x80000000)) {
                                                                v62 = as_f32(local_184);
                                                                v63 = as_f32(local_180);
                                                                v64 = v63 * v26 - v62 * v31;
                                                                v65 = v63 * v24 - v62 * v29;
                                                                if (v64 > v65) {
                                                                    v66 = as_u32(v65);
                                                                    v65 = v64;
                                                                    v64 = as_f32(v66);
                                                                }
                                                                v67 = as_f32(as_u32(v62) & 0x7fffffff);
                                                                v68 = as_f32((uint32_t)((uint128_t)as_u32(v63) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                                v69 = v67 * v30 + v68 * v60;
                                                                if (!(v64 > v69) && v65 >= as_f32(as_u32(v69) ^ 0x80000000)) {
                                                                    v70 = as_f32(local_188);
                                                                    v71 = (uint128_t)as_u32(v70) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                                                    v72 = v70 * v31 - v63 * as_f32(shadow_1);
                                                                    v73 = v70 * v29 - v63 * as_f32(shadow_2);
                                                                    if (v72 > v73) {
                                                                        v74 = as_u32(v73);
                                                                        v73 = v72;
                                                                        v72 = as_f32(v74);
                                                                    }
                                                                    v75 = a1->f0x54_f32;
                                                                    v76 = as_f32((uint32_t)v71) * v30 + v68 * v75;
                                                                    if (!(v72 > v76)) {
                                                                        if (v73 >= as_f32((uint32_t)(insert128(v71, as_u32(v76), 0, 32) ^ 0x80000000))) {
                                                                            v77 = v62 * as_f32(shadow_1) - v70 * v26;
                                                                            v78 = v62 * as_f32(shadow_3) - v70 * v23;
                                                                            if (v77 > v78) {
                                                                                v79 = as_u32(v78);
                                                                                v78 = v77;
                                                                                v77 = as_f32(v79);
                                                                            }
                                                                            v80 = a1->f0x58_f32;
                                                                            v81 = as_f32((uint32_t)v71) * v80 + v67 * v75;
                                                                            if (!(v77 > v81) && v78 >= as_f32(as_u32(v81) ^ 0x80000000)) {
                                                                                sub_141771df0(&local_168, &local_108, &local_178);
                                                                                v82 = as_f32(local_104);
                                                                                v83 = as_f32(local_100);
                                                                                v84 = as_f32(local_1d4);
                                                                                v85 = v83 * v26 - v82 * v31;
                                                                                v86 = v83 * v23 - v82 * v84;
                                                                                if (v85 > v86) {
                                                                                    v87 = as_u32(v86);
                                                                                    v86 = v85;
                                                                                    v85 = as_f32(v87);
                                                                                }
                                                                                v88 = as_f32(as_u32(v82) & 0x7fffffff);
                                                                                v89 = as_f32((uint32_t)((uint128_t)as_u32(v83) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                                                v90 = v88 * v30 + v89 * v80;
                                                                                if (!(v85 > v90) && v86 >= as_f32(as_u32(v90) ^ 0x80000000)) {
                                                                                    v91 = as_f32(local_108);
                                                                                    v92 = as_f32(shadow_3);
                                                                                    v93 = (uint128_t)as_u32(v91) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                                                                    v94 = v91 * v31 - v83 * as_f32(shadow_1);
                                                                                    v95 = v91 * v84 - v83 * v92;
                                                                                    if (v94 > v95) {
                                                                                        v96 = as_u32(v95);
                                                                                        v95 = v94;
                                                                                        v94 = as_f32(v96);
                                                                                    }
                                                                                    v97 = a1->f0x54_f32;
                                                                                    v98 = as_f32((uint32_t)v93) * v30 + v89 * v97;
                                                                                    if (!(v94 > v98)) {
                                                                                        if (v95 >= as_f32((uint32_t)(insert128(v93, as_u32(v98), 0, 32) ^ 0x80000000))) {
                                                                                            v99 = v82 * v92 - v91 * v23;
                                                                                            v100 = v82 * as_f32(shadow_2) - v91 * v24;
                                                                                            if (!(v99 > v100)) {
                                                                                                v101 = v99;
                                                                                                v102 = v100;
                                                                                            } else {
                                                                                                v101 = v100;
                                                                                                v102 = v99;
                                                                                            }
                                                                                            v103 = as_f32((uint32_t)v93) * v80 + v88 * v97;
                                                                                            if (!(v101 > v103) && v102 >= as_f32(as_u32(v103) ^ 0x80000000)) {
                                                                                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                                                v104 = (struct s_1418f9330_34 *)a1->f0x20_64;
                                                                                                v105 = *(uint32_u *)v7 & 0x3fffffff;
                                                                                                if (v104->f0x4_32 == v104->f0x0_32) {
                                                                                                    sub_14177bcf0(v104, 1);
                                                                                                }
                                                                                                *(uint32_u *)(v104->f0x8_64 + ((uint64_t)v104->f0x4_32 << 2)) = v105;
                                                                                                v104->f0x4_32 = v104->f0x4_32 + 1;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v106 = *(uint32_u *)v7;
                    if (!((v106 >> 30) & 1)) goto continue_b121;
                    v107 = (struct s_1418f9330_32 *)a1->f0x18_64;
                    v108 = (void *)v107->f0x20_64;
                    v109 = v107->f0x18_64 + (uint64_t)((v106 & 0x3fffffff) + 1) * 12;
                    v110 = *(uint32_u *)(v109 + 4);
                    v111 = v108 + (uint64_t)*(uint32_u *)v109 * 12;
                    v112 = *(uint32_u *)(v109 + 8);
                    a1->f0x78_64 = *(uint64_u *)v111;
                    a1->f0x80_32 = *(uint32_u *)(v111 + 8);
                    v113 = v108 + v110 * 12;
                    a1->f0x84_64 = *(uint64_u *)v113;
                    a1->f0x8c_32 = *(uint32_u *)(v113 + 8);
                    v114 = v108 + v112 * 12;
                    a1->f0x90_64 = *(uint64_u *)v114;
                    a1->f0x98_32 = *(uint32_u *)(v114 + 8);
                    a1->f0x44_32 = a1->f0x44_32 + 1;
                    v115 = a1->f0x48_f32;
                    v116 = a1->f0x84_f32 - v115;
                    v117 = a1->f0x78_f32 - v115;
                    v118 = a1->f0x54_f32;
                    v119 = a1->f0x90_f32 - v115;
                    shadow_3 = as_u32(v116);
                    shadow_1 = as_u32(v117);
                    local_118 = as_u32(v117);
                    local_158 = as_u32(v116);
                    shadow_2 = as_u32(v119);
                    local_128 = as_u32(v119);
                    if (f32_min_x86(f32_min_x86(v116, v117), v119) > v118) goto continue_b121;
                    if (!(f32_max_x86(f32_max_x86(v116, v117), v119) >= as_f32((uint32_t)((uint128_t)as_u32(v118) ^ 0x80000000)))) goto continue_b121;
                    v120 = a1->f0x4c_f32;
                    v121 = a1->f0x88_f32 - v120;
                    v122 = a1->f0x94_f32 - v120;
                    v123 = a1->f0x58_f32;
                    v124 = a1->f0x7c_f32 - v120;
                    local_154 = as_u32(v121);
                    local_124 = as_u32(v122);
                    local_114 = as_u32(v124);
                    if (f32_min_x86(v122, f32_min_x86(v121, v124)) > v123) goto continue_b121;
                    if (!(f32_max_x86(f32_max_x86(v121, v124), v122) >= as_f32((uint32_t)((uint128_t)as_u32(v123) ^ 0x80000000)))) goto continue_b121;
                    v125 = a1->f0x50_f32;
                    v126 = a1->f0x8c_f32 - v125;
                    v127 = a1->f0x98_f32 - v125;
                    v128 = a1->f0x5c_f32;
                    v129 = a1->f0x80_f32 - v125;
                    local_1c0 = as_u32(v126);
                    local_150 = as_u32(v126);
                    local_110 = as_u32(v129);
                    local_120 = as_u32(v127);
                    if (f32_min_x86(v127, f32_min_x86(v126, v129)) > v128) goto continue_b121;
                    v130 = as_f32(as_u32(v128) ^ 0x80000000);
                    if (!(f32_max_x86(f32_max_x86(v126, v129), v127) >= v130)) goto continue_b121;
                    sub_141771df0(&local_158, &local_148, &local_118);
                    sub_141771df0(&local_128, &local_138, &local_158);
                    sub_141779e20(&local_148, &local_1d0, &local_138);
                    v131 = (struct s_1418f9330_35 *)sub_14178c850(&local_1d0, local_dc);
                    v132 = as_f32(local_1d0);
                    v133 = v124 * v131->f0x4_f32 + v117 * v131->f0x0_f32 + v129 * v131->f0x8_f32;
                    if (!(v132 > 0.0f)) {
                        v134 = a1->f0x54_f32;
                        v135 = as_f32(as_u32(v134) ^ 0x80000000);
                    } else {
                        v135 = a1->f0x54_f32;
                        v134 = as_f32(as_u32(v135) ^ 0x80000000);
                    }
                    if (!(as_f32(local_1cc) > 0.0f)) {
                        v136 = a1->f0x58_f32;
                        v137 = as_f32(as_u32(v136) ^ 0x80000000);
                    } else {
                        v137 = a1->f0x58_f32;
                        v136 = as_f32(as_u32(v137) ^ 0x80000000);
                    }
                    v138 = as_f32(local_1c8);
                    if (!(v138 > 0.0f)) {
                        local_1d8 = as_u32(v128);
                    } else {
                        local_1d8 = as_u32(v130);
                        v130 = v128;
                    }
                    if (v132 * v134 + as_f32(local_1cc) * v136 + v138 * as_f32(local_1d8) + v133 > 0.0f || !(v135 * as_f32(local_1d0) + v137 * as_f32(local_1cc) + v130 * v138 + v133 >= 0.0f)) goto continue_b121;
                    v139 = as_f32(local_144);
                    v140 = as_f32(local_140);
                    v141 = v140 * v124 - v139 * v129;
                    v142 = as_f32(as_u32(v139) & 0x7fffffff);
                    local_1d4 = as_u32(v142);
                    v143 = v140 * v122 - v139 * v127;
                    if (v141 > v143) {
                        v144 = as_u32(v143);
                        v143 = v141;
                        v141 = as_f32(v144);
                    }
                    v145 = as_f32(as_u32(v140) & 0x7fffffff);
                    v146 = v145 * v123 + v128 * v142;
                    if (v141 > v146 || !(v143 >= as_f32(as_u32(v146) ^ 0x80000000))) goto continue_b121;
                    v147 = as_f32(local_148);
                    v148 = v147 * v129 - v140 * as_f32(shadow_1);
                    v149 = v147 * v127 - v140 * as_f32(shadow_2);
                    if (v148 > v149) {
                        v150 = as_u32(v149);
                        v149 = v148;
                        v148 = as_f32(v150);
                    }
                    v151 = a1->f0x54_f32;
                    v152 = as_f32(as_u32(v147) & 0x7fffffff);
                    v153 = v128 * v152 + v145 * v151;
                    if (v148 > v153) goto continue_b121;
                    if (!(v149 >= as_f32((uint32_t)((uint128_t)as_u32(v153) ^ 0x80000000)))) goto continue_b121;
                    v154 = v139 * as_f32(shadow_3) - v147 * v121;
                    v155 = v139 * as_f32(shadow_2) - v147 * v122;
                    if (v154 > v155) {
                        v156 = as_u32(v155);
                        v155 = v154;
                        v154 = as_f32(v156);
                    }
                    v157 = v152 * v123 + v151 * as_f32(local_1d4);
                    if (v154 > v157 || !(v155 >= as_f32(as_u32(v157) ^ 0x80000000))) goto continue_b121;
                    v158 = as_f32(local_134);
                    v159 = as_f32(local_130);
                    v160 = v159 * v124 - v158 * v129;
                    v161 = v159 * v122 - v158 * v127;
                    if (v160 > v161) {
                        v162 = as_u32(v161);
                        v161 = v160;
                        v160 = as_f32(v162);
                    }
                    v163 = as_f32((uint32_t)((uint128_t)as_u32(v159) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v164 = as_f32(as_u32(v158) & 0x7fffffff);
                    v165 = v128 * v164 + v163 * a1->f0x58_f32;
                    if (v160 > v165 || !(v161 >= as_f32(as_u32(v165) ^ 0x80000000))) goto continue_b121;
                    v166 = as_f32(local_138);
                    v167 = v166 * v129 - v159 * as_f32(shadow_1);
                    v168 = v166 * v127 - v159 * as_f32(shadow_2);
                    if (v167 > v168) {
                        v169 = as_u32(v168);
                        v168 = v167;
                        v167 = as_f32(v169);
                    }
                    v170 = a1->f0x54_f32;
                    v171 = as_f32(as_u32(v166) & 0x7fffffff);
                    v172 = v128 * v171 + v163 * v170;
                    if (v167 > v172) goto continue_b121;
                    if (!(v168 >= as_f32((uint32_t)((uint128_t)as_u32(v172) ^ 0x80000000)))) goto continue_b121;
                    v173 = v158 * as_f32(shadow_1) - v166 * v124;
                    v174 = v158 * as_f32(shadow_3) - v166 * v121;
                    if (v173 > v174) {
                        v175 = as_u32(v174);
                        v174 = v173;
                        v173 = as_f32(v175);
                    }
                    v176 = v171 * a1->f0x58_f32 + v164 * v170;
                    if (v173 > v176 || !(v174 >= as_f32(as_u32(v176) ^ 0x80000000))) goto continue_b121;
                    sub_141771df0(&local_118, &local_f8, &local_128);
                    v177 = as_f32(local_f4);
                    v178 = as_f32(local_f0);
                    v179 = as_f32(local_1c0);
                    v180 = v178 * v124 - v177 * v129;
                    v181 = v178 * v121 - v177 * v179;
                    if (v180 > v181) {
                        v182 = as_u32(v181);
                        v181 = v180;
                        v180 = as_f32(v182);
                    }
                    v183 = a1->f0x58_f32;
                    v184 = as_f32(as_u32(v178) & 0x7fffffff);
                    v185 = as_f32((uint32_t)((uint128_t)as_u32(v177) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v186 = v184 * v183 + v185 * v128;
                    if (v180 > v186 || !(v181 >= as_f32(as_u32(v186) ^ 0x80000000))) goto continue_b121;
                    v187 = as_f32(local_f8);
                    v188 = as_f32(shadow_3);
                    v189 = (uint128_t)as_u32(v187) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v190 = v187 * v179 - v178 * v188;
                    v191 = v187 * v129 - v178 * as_f32(shadow_1);
                    if (v191 > v190) {
                        v192 = as_u32(v190);
                        v190 = v191;
                        v191 = as_f32(v192);
                    }
                    v193 = a1->f0x54_f32;
                    v194 = as_f32((uint32_t)v189) * v128 + v184 * v193;
                    if (v191 > v194) goto continue_b121;
                    if (!(v190 >= as_f32((uint32_t)(insert128(v189, as_u32(v194), 0, 32) ^ 0x80000000)))) goto continue_b121;
                    v195 = v177 * v188 - v187 * v121;
                    v196 = v177 * as_f32(shadow_2) - v187 * v122;
                    if (!(v195 > v196)) {
                        v197 = v195;
                        v198 = v196;
                    } else {
                        v197 = v196;
                        v198 = v195;
                    }
                    v199 = as_f32((uint32_t)v189) * v183 + v185 * v193;
                    if (v197 > v199 || !(v198 >= as_f32(as_u32(v199) ^ 0x80000000))) goto continue_b121;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v200 = (struct s_1418f9330_34 *)a1->f0x20_64;
                    v201 = (*(uint32_u *)v7 & 0x3fffffff) + 1;
                    if (v200->f0x4_32 == v200->f0x0_32) {
                        sub_14177bcf0(v200, 1);
                    }
                    *(uint32_u *)(v200->f0x8_64 + ((uint64_t)v200->f0x4_32 << 2)) = v201;
                    v200->f0x4_32 = v200->f0x4_32 + 1;
                    goto continue_b121;
                }
            }
        }
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b121:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
