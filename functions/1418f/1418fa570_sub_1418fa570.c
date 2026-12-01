/* sub_1418fa570 @ 0x1418fa570
 * 4451 bytes, 125 blocks, 985 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fa908 sub_141771df0
 *   0x1418fa91b sub_141771df0
 *   0x1418fa92f sub_141779e20
 *   0x1418fa93d sub_14178c850
 *   0x1418facf9 sub_141771df0
 *   0x1418fae75 sub_14177bcf0
 *   0x1418fb09e sub_141771df0
 *   0x1418fb0af sub_141771df0
 *   0x1418fb0c1 sub_141779e20
 *   0x1418fb0cf sub_14178c850
 *   0x1418fb4a0 sub_141771df0
 *   0x1418fb622 sub_14177bcf0
 * structure: 66 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418fa570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418fa570_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa570_1) == 20, "");

struct s_1418fa570_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_1418fa570_32 * */
            uint64_t f0x20_64; /* struct s_1418fa570_34 * */
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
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
_Static_assert(sizeof(struct s_1418fa570_0) == 156, "");

struct s_1418fa570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa570_32) == 40, "");

struct s_1418fa570_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa570_33) == 12, "");

struct s_1418fa570_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa570_34) == 16, "");

struct s_1418fa570_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa570_35) == 12, "");

// 0x1418fa570 sub_1418fa570 (4451 bytes)
// likely: that there is no result (heuristic)
void sub_1418fa570(struct s_1418fa570_0 *a1, struct s_1418fa570_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v11, v12, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53,
        v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v74, v75,
        v76, v77, v78, v79, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97,
        v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v154, v155, v156, v158, v159, v160,
        v161, v162, v164, v165, v166, v167, v168, v169, v170, v172, v173, v174, v175, v176, v178, v179,
        v180, v181, v182, v184, v185, v186, v187, v188, v189, v190, v192, v193, v194, v195, v196, v197,
        v198, v199, v201, v202, v203, v204, v205, v206, v207, v208;
    uint128_t v4;
    uint16_t v5;
    uint32_t v10, v52, v59, v66, v73, v80, v86, v94, v102, v112, v113, v151, v157, v163, v171, v177, v183,
        v191, v200, v210;
    int32_t v13;
    struct s_1418fa570_32 *v14, *v114;
    void *v15, *v18, *v20, *v21, *v115, *v118, *v120, *v121;
    uint64_t v16, v17, v19, v116, v117, v119;
    struct s_1418fa570_33 *v38;
    struct s_1418fa570_34 *v111, *v209;
    struct s_1418fa570_35 *v138;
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
        v1 = a1->f0x48_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v7 = v6 + a1->f0x54_f32;
        v8 = as_f32((uint32_t)v_sitof32x4(v4)) * a1->f0x38_f32;
        shadow_1 = as_u32(v1);
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x3c_f32;
        v10 = shadow_1 & 0x7fffffff;
        shadow_2 = as_u32(v7);
        if (v10 <= shadow_2) {
            v11 = a1->f0x4c_f32 - v2;
            shadow_2 = as_u32(v8 + a1->f0x58_f32);
            shadow_1 = as_u32(v11);
            if ((shadow_1 & 0x7fffffff) <= shadow_2) {
                v12 = a1->f0x50_f32 - v3;
                shadow_2 = as_u32(v9 + a1->f0x5c_f32);
                shadow_1 = as_u32(v12);
                if ((shadow_1 & 0x7fffffff) <= shadow_2) {
                    v13 = a2->f0xc_32;
                    if (v13 > -1) goto continue_b121;
                    v14 = (struct s_1418fa570_32 *)a1->f0x18_64;
                    v15 = (void *)v14->f0x20_64;
                    v16 = v14->f0x18_64 + (uint64_t)((uint32_t)v13 & 0x3fffffff) * 12;
                    v17 = *(uint32_u *)(v16 + 4);
                    v18 = v15 + (uint64_t)*(uint32_u *)v16 * 12;
                    v19 = *(uint32_u *)(v16 + 8);
                    a1->f0x78_64 = *(uint64_u *)v18;
                    a1->f0x80_32 = *(uint32_u *)(v18 + 8);
                    v20 = v15 + v17 * 12;
                    a1->f0x84_64 = *(uint64_u *)v20;
                    a1->f0x8c_32 = *(uint32_u *)(v20 + 8);
                    v21 = v15 + v19 * 12;
                    a1->f0x90_64 = *(uint64_u *)v21;
                    a1->f0x98_32 = *(uint32_u *)(v21 + 8);
                    a1->f0x44_32 = a1->f0x44_32 + 1;
                    v22 = a1->f0x48_f32;
                    v23 = a1->f0x84_f32 - v22;
                    v24 = a1->f0x78_f32 - v22;
                    v25 = a1->f0x54_f32;
                    v26 = a1->f0x90_f32 - v22;
                    shadow_3 = as_u32(v23);
                    shadow_1 = as_u32(v24);
                    local_168 = as_u32(v24);
                    local_1a8 = as_u32(v23);
                    shadow_2 = as_u32(v26);
                    local_178 = as_u32(v26);
                    if (!(f32_min_x86(f32_min_x86(v23, v24), v26) > v25)) {
                        if (f32_max_x86(f32_max_x86(v23, v24), v26) >= as_f32((uint32_t)((uint128_t)as_u32(v25) ^ 0x80000000))) {
                            v27 = a1->f0x4c_f32;
                            v28 = a1->f0x88_f32 - v27;
                            v29 = a1->f0x94_f32 - v27;
                            v30 = a1->f0x58_f32;
                            v31 = a1->f0x7c_f32 - v27;
                            local_1a4 = as_u32(v28);
                            local_1d8 = as_u32(v29);
                            local_164 = as_u32(v31);
                            local_174 = as_u32(v29);
                            if (!(f32_min_x86(v29, f32_min_x86(v28, v31)) > v30)) {
                                if (f32_max_x86(f32_max_x86(v28, v31), v29) >= as_f32((uint32_t)((uint128_t)as_u32(v30) ^ 0x80000000))) {
                                    v32 = a1->f0x50_f32;
                                    v33 = a1->f0x8c_f32 - v32;
                                    v34 = a1->f0x98_f32 - v32;
                                    v35 = a1->f0x5c_f32;
                                    v36 = a1->f0x80_f32 - v32;
                                    local_1d4 = as_u32(v33);
                                    local_1a0 = as_u32(v33);
                                    local_160 = as_u32(v36);
                                    local_170 = as_u32(v34);
                                    if (!(f32_min_x86(v34, f32_min_x86(v33, v36)) > v35)) {
                                        v37 = as_f32(as_u32(v35) ^ 0x80000000);
                                        if (f32_max_x86(f32_max_x86(v33, v36), v34) >= v37) {
                                            sub_141771df0(&local_1a8, &local_198, &local_168);
                                            sub_141771df0(&local_178, &local_188, &local_1a8);
                                            sub_141779e20(&local_198, &local_1b8, &local_188);
                                            v38 = (struct s_1418fa570_33 *)sub_14178c850(&local_1b8, local_e8);
                                            v39 = as_f32(local_1b8);
                                            v40 = v31 * v38->f0x4_f32 + v24 * v38->f0x0_f32 + v36 * v38->f0x8_f32;
                                            if (!(v39 > 0.0f)) {
                                                v41 = a1->f0x54_f32;
                                                v42 = as_f32(as_u32(v41) ^ 0x80000000);
                                            } else {
                                                v42 = a1->f0x54_f32;
                                                v41 = as_f32(as_u32(v42) ^ 0x80000000);
                                            }
                                            v43 = as_f32(local_1b4);
                                            if (!(v43 > 0.0f)) {
                                                v44 = a1->f0x58_f32;
                                                v45 = as_f32(as_u32(v44) ^ 0x80000000);
                                            } else {
                                                v45 = a1->f0x58_f32;
                                                v44 = as_f32(as_u32(v45) ^ 0x80000000);
                                            }
                                            v46 = as_f32(local_1b0);
                                            if (!(v46 > 0.0f)) {
                                                v47 = v37;
                                                v37 = v35;
                                            } else {
                                                v47 = v35;
                                            }
                                            if (!(v39 * v41 + v43 * v44 + v46 * v37 + v40 > 0.0f) && v42 * as_f32(local_1b8) + v45 * v43 + v47 * v46 + v40 >= 0.0f) {
                                                v48 = as_f32(local_194);
                                                v49 = as_f32(local_190);
                                                v50 = v49 * v31 - v48 * v36;
                                                v51 = v49 * as_f32(local_1d8) - v48 * v34;
                                                if (v50 > v51) {
                                                    v52 = as_u32(v51);
                                                    v51 = v50;
                                                    v50 = as_f32(v52);
                                                }
                                                v53 = as_f32(as_u32(v49) & 0x7fffffff);
                                                v54 = as_f32(as_u32(v48) & 0x7fffffff);
                                                v55 = a1->f0x58_f32 * v53 + v35 * v54;
                                                if (!(v50 > v55) && v51 >= as_f32(as_u32(v55) ^ 0x80000000)) {
                                                    v56 = as_f32(local_198);
                                                    v57 = v56 * v36 - v49 * as_f32(shadow_1);
                                                    v58 = v56 * v34 - v49 * as_f32(shadow_2);
                                                    if (v57 > v58) {
                                                        v59 = as_u32(v58);
                                                        v58 = v57;
                                                        v57 = as_f32(v59);
                                                    }
                                                    v60 = a1->f0x54_f32;
                                                    v61 = as_f32(as_u32(v56) & 0x7fffffff);
                                                    v62 = v35 * v61 + v60 * v53;
                                                    if (!(v57 > v62) && v58 >= as_f32(as_u32(v62) ^ 0x80000000)) {
                                                        v63 = as_f32(local_1d8);
                                                        v64 = v48 * as_f32(shadow_3) - v56 * v28;
                                                        v65 = v48 * as_f32(shadow_2) - v56 * v63;
                                                        if (v64 > v65) {
                                                            v66 = as_u32(v65);
                                                            v65 = v64;
                                                            v64 = as_f32(v66);
                                                        }
                                                        v67 = a1->f0x58_f32;
                                                        v68 = v67 * v61 + v60 * v54;
                                                        if (!(v64 > v68) && v65 >= as_f32(as_u32(v68) ^ 0x80000000)) {
                                                            v69 = as_f32(local_184);
                                                            v70 = as_f32(local_180);
                                                            v71 = v70 * v31 - v69 * v36;
                                                            v72 = v70 * v63 - v69 * v34;
                                                            if (v71 > v72) {
                                                                v73 = as_u32(v72);
                                                                v72 = v71;
                                                                v71 = as_f32(v73);
                                                            }
                                                            v74 = as_f32(as_u32(v69) & 0x7fffffff);
                                                            v75 = as_f32(as_u32(v70) & 0x7fffffff);
                                                            v76 = v35 * v74 + v67 * v75;
                                                            if (!(v71 > v76) && v72 >= as_f32(as_u32(v76) ^ 0x80000000)) {
                                                                v77 = as_f32(local_188);
                                                                v78 = v77 * v36 - v70 * as_f32(shadow_1);
                                                                v79 = v77 * v34 - v70 * as_f32(shadow_2);
                                                                if (v78 > v79) {
                                                                    v80 = as_u32(v79);
                                                                    v79 = v78;
                                                                    v78 = as_f32(v80);
                                                                }
                                                                v81 = a1->f0x54_f32;
                                                                v82 = as_f32(as_u32(v77) & 0x7fffffff);
                                                                v83 = v35 * v82 + v81 * v75;
                                                                if (!(v78 > v83) && v79 >= as_f32(as_u32(v83) ^ 0x80000000)) {
                                                                    v84 = v69 * as_f32(shadow_1) - v77 * v31;
                                                                    v85 = v69 * as_f32(shadow_3) - v77 * v28;
                                                                    if (v84 > v85) {
                                                                        v86 = as_u32(v85);
                                                                        v85 = v84;
                                                                        v84 = as_f32(v86);
                                                                    }
                                                                    v87 = a1->f0x58_f32;
                                                                    v88 = v87 * v82 + v81 * v74;
                                                                    if (!(v84 > v88) && v85 >= as_f32(as_u32(v88) ^ 0x80000000)) {
                                                                        sub_141771df0(&local_168, &local_108, &local_178);
                                                                        v89 = as_f32(local_104);
                                                                        v90 = as_f32(local_100);
                                                                        v91 = as_f32(local_1d4);
                                                                        v92 = v90 * v31 - v89 * v36;
                                                                        v93 = v90 * v28 - v89 * v91;
                                                                        if (v92 > v93) {
                                                                            v94 = as_u32(v93);
                                                                            v93 = v92;
                                                                            v92 = as_f32(v94);
                                                                        }
                                                                        v95 = as_f32(as_u32(v90) & 0x7fffffff);
                                                                        v96 = as_f32(as_u32(v89) & 0x7fffffff);
                                                                        v97 = v95 * v87 + v35 * v96;
                                                                        if (!(v92 > v97) && v93 >= as_f32(as_u32(v97) ^ 0x80000000)) {
                                                                            v98 = as_f32(local_108);
                                                                            v99 = as_f32(shadow_3);
                                                                            v100 = v98 * v36 - v90 * as_f32(shadow_1);
                                                                            v101 = v98 * v91 - v90 * v99;
                                                                            if (v100 > v101) {
                                                                                v102 = as_u32(v101);
                                                                                v101 = v100;
                                                                                v100 = as_f32(v102);
                                                                            }
                                                                            v103 = a1->f0x54_f32;
                                                                            v104 = as_f32((uint32_t)((uint128_t)as_u32(v98) & 0x7fffffff));
                                                                            v105 = v95 * v103 + v104 * v35;
                                                                            if (!(v100 > v105) && v101 >= as_f32(as_u32(v105) ^ 0x80000000)) {
                                                                                v106 = v89 * as_f32(shadow_2) - v98 * as_f32(local_1d8);
                                                                                v107 = v89 * v99 - v98 * v28;
                                                                                if (!(v107 > v106)) {
                                                                                    v108 = v107;
                                                                                    v109 = v106;
                                                                                } else {
                                                                                    v108 = v106;
                                                                                    v109 = v107;
                                                                                }
                                                                                v110 = v104 * v87 + v96 * v103;
                                                                                if (!(v108 > v110) && v109 >= as_f32(as_u32(v110) ^ 0x80000000)) {
                                                                                    a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                                    v111 = (struct s_1418fa570_34 *)a1->f0x20_64;
                                                                                    v112 = a2->f0xc_32 & 0x3fffffff;
                                                                                    if (v111->f0x4_32 == v111->f0x0_32) {
                                                                                        sub_14177bcf0(v111, 1);
                                                                                    }
                                                                                    *(uint32_u *)(v111->f0x8_64 + ((uint64_t)v111->f0x4_32 << 2)) = v112;
                                                                                    v111->f0x4_32 = v111->f0x4_32 + 1;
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
                    v113 = a2->f0xc_32;
                    if (!((v113 >> 30) & 1)) goto continue_b121;
                    v114 = (struct s_1418fa570_32 *)a1->f0x18_64;
                    v115 = (void *)v114->f0x20_64;
                    v116 = v114->f0x18_64 + (uint64_t)((v113 & 0x3fffffff) + 1) * 12;
                    v117 = *(uint32_u *)(v116 + 4);
                    v118 = v115 + (uint64_t)*(uint32_u *)v116 * 12;
                    v119 = *(uint32_u *)(v116 + 8);
                    a1->f0x78_64 = *(uint64_u *)v118;
                    a1->f0x80_32 = *(uint32_u *)(v118 + 8);
                    v120 = v115 + v117 * 12;
                    a1->f0x84_64 = *(uint64_u *)v120;
                    a1->f0x8c_32 = *(uint32_u *)(v120 + 8);
                    v121 = v115 + v119 * 12;
                    a1->f0x90_64 = *(uint64_u *)v121;
                    a1->f0x98_32 = *(uint32_u *)(v121 + 8);
                    a1->f0x44_32 = a1->f0x44_32 + 1;
                    v122 = a1->f0x48_f32;
                    v123 = a1->f0x84_f32 - v122;
                    v124 = a1->f0x78_f32 - v122;
                    v125 = a1->f0x54_f32;
                    v126 = a1->f0x90_f32 - v122;
                    shadow_2 = as_u32(v123);
                    shadow_1 = as_u32(v124);
                    local_118 = as_u32(v124);
                    local_158 = as_u32(v123);
                    shadow_3 = as_u32(v126);
                    local_128 = as_u32(v126);
                    if (f32_min_x86(f32_min_x86(v123, v124), v126) > v125) goto continue_b121;
                    if (!(f32_max_x86(f32_max_x86(v123, v124), v126) >= as_f32((uint32_t)((uint128_t)as_u32(v125) ^ 0x80000000)))) goto continue_b121;
                    v127 = a1->f0x4c_f32;
                    v128 = a1->f0x88_f32 - v127;
                    v129 = a1->f0x94_f32 - v127;
                    v130 = a1->f0x58_f32;
                    v131 = a1->f0x7c_f32 - v127;
                    local_154 = as_u32(v128);
                    local_124 = as_u32(v129);
                    local_114 = as_u32(v131);
                    if (f32_min_x86(v129, f32_min_x86(v128, v131)) > v130) goto continue_b121;
                    if (!(f32_max_x86(f32_max_x86(v128, v131), v129) >= as_f32((uint32_t)((uint128_t)as_u32(v130) ^ 0x80000000)))) goto continue_b121;
                    v132 = a1->f0x50_f32;
                    v133 = a1->f0x8c_f32 - v132;
                    v134 = a1->f0x98_f32 - v132;
                    v135 = a1->f0x5c_f32;
                    v136 = a1->f0x80_f32 - v132;
                    local_1c0 = as_u32(v133);
                    local_150 = as_u32(v133);
                    local_110 = as_u32(v136);
                    local_120 = as_u32(v134);
                    if (f32_min_x86(v134, f32_min_x86(v133, v136)) > v135) goto continue_b121;
                    v137 = as_f32(as_u32(v135) ^ 0x80000000);
                    if (!(f32_max_x86(f32_max_x86(v133, v136), v134) >= v137)) goto continue_b121;
                    sub_141771df0(&local_158, &local_148, &local_118);
                    sub_141771df0(&local_128, &local_138, &local_158);
                    sub_141779e20(&local_148, &local_1d0, &local_138);
                    v138 = (struct s_1418fa570_35 *)sub_14178c850(&local_1d0, local_dc);
                    v139 = as_f32(local_1d0);
                    v140 = v131 * v138->f0x4_f32 + v124 * v138->f0x0_f32 + v136 * v138->f0x8_f32;
                    if (!(v139 > 0.0f)) {
                        v141 = a1->f0x54_f32;
                        v142 = as_f32(as_u32(v141) ^ 0x80000000);
                    } else {
                        v142 = a1->f0x54_f32;
                        v141 = as_f32(as_u32(v142) ^ 0x80000000);
                    }
                    if (!(as_f32(local_1cc) > 0.0f)) {
                        v143 = a1->f0x58_f32;
                        v144 = as_f32(as_u32(v143) ^ 0x80000000);
                    } else {
                        v144 = a1->f0x58_f32;
                        v143 = as_f32(as_u32(v144) ^ 0x80000000);
                    }
                    v145 = as_f32(local_1c8);
                    if (!(v145 > 0.0f)) {
                        local_1d8 = as_u32(v135);
                    } else {
                        local_1d8 = as_u32(v137);
                        v137 = v135;
                    }
                    if (v139 * v141 + as_f32(local_1cc) * v143 + v145 * as_f32(local_1d8) + v140 > 0.0f || !(v142 * as_f32(local_1d0) + v144 * as_f32(local_1cc) + v137 * v145 + v140 >= 0.0f)) goto continue_b121;
                    v146 = as_f32(local_144);
                    v147 = as_f32(local_140);
                    v148 = v147 * v131 - v146 * v136;
                    v149 = as_f32(as_u32(v146) & 0x7fffffff);
                    local_1d4 = as_u32(v149);
                    v150 = v147 * v129 - v146 * v134;
                    if (v148 > v150) {
                        v151 = as_u32(v150);
                        v150 = v148;
                        v148 = as_f32(v151);
                    }
                    v152 = as_f32(as_u32(v147) & 0x7fffffff);
                    v153 = v135 * v149 + v130 * v152;
                    if (v148 > v153 || !(v150 >= as_f32(as_u32(v153) ^ 0x80000000))) goto continue_b121;
                    v154 = as_f32(local_148);
                    v155 = v154 * v136 - v147 * as_f32(shadow_1);
                    v156 = v154 * v134 - v147 * as_f32(shadow_3);
                    if (v155 > v156) {
                        v157 = as_u32(v156);
                        v156 = v155;
                        v155 = as_f32(v157);
                    }
                    v158 = a1->f0x54_f32;
                    v159 = as_f32(as_u32(v154) & 0x7fffffff);
                    v160 = v135 * v159 + v158 * v152;
                    if (v155 > v160 || !(v156 >= as_f32(as_u32(v160) ^ 0x80000000))) goto continue_b121;
                    v161 = v146 * as_f32(shadow_2) - v154 * v128;
                    v162 = v146 * as_f32(shadow_3) - v154 * v129;
                    if (v161 > v162) {
                        v163 = as_u32(v162);
                        v162 = v161;
                        v161 = as_f32(v163);
                    }
                    v164 = a1->f0x58_f32;
                    v165 = v164 * v159 + v158 * as_f32(local_1d4);
                    if (v161 > v165 || !(v162 >= as_f32(as_u32(v165) ^ 0x80000000))) goto continue_b121;
                    v166 = as_f32(local_134);
                    v167 = as_f32(local_130);
                    v168 = v167 * v131 - v166 * v136;
                    v169 = as_f32(as_u32(v166) & 0x7fffffff);
                    local_1d4 = as_u32(v169);
                    v170 = v167 * v129 - v166 * v134;
                    if (v168 > v170) {
                        v171 = as_u32(v170);
                        v170 = v168;
                        v168 = as_f32(v171);
                    }
                    v172 = as_f32(as_u32(v167) & 0x7fffffff);
                    v173 = v135 * v169 + v164 * v172;
                    if (v168 > v173 || !(v170 >= as_f32(as_u32(v173) ^ 0x80000000))) goto continue_b121;
                    v174 = as_f32(local_138);
                    v175 = v174 * v136 - v167 * as_f32(shadow_1);
                    v176 = v174 * v134 - v167 * as_f32(shadow_3);
                    if (v175 > v176) {
                        v177 = as_u32(v176);
                        v176 = v175;
                        v175 = as_f32(v177);
                    }
                    v178 = a1->f0x54_f32;
                    v179 = as_f32(as_u32(v174) & 0x7fffffff);
                    v180 = v135 * v179 + v178 * v172;
                    if (v175 > v180 || !(v176 >= as_f32(as_u32(v180) ^ 0x80000000))) goto continue_b121;
                    v181 = v166 * as_f32(shadow_1) - v174 * v131;
                    v182 = v166 * as_f32(shadow_2) - v174 * v128;
                    if (v181 > v182) {
                        v183 = as_u32(v182);
                        v182 = v181;
                        v181 = as_f32(v183);
                    }
                    v184 = a1->f0x58_f32;
                    v185 = v184 * v179 + v178 * as_f32(local_1d4);
                    if (v181 > v185 || !(v182 >= as_f32(as_u32(v185) ^ 0x80000000))) goto continue_b121;
                    sub_141771df0(&local_118, &local_f8, &local_128);
                    v186 = as_f32(local_f4);
                    v187 = as_f32(local_f0);
                    v188 = as_f32(local_1c0);
                    v189 = v187 * v131 - v186 * v136;
                    v190 = v187 * v128 - v186 * v188;
                    if (v189 > v190) {
                        v191 = as_u32(v190);
                        v190 = v189;
                        v189 = as_f32(v191);
                    }
                    v192 = as_f32(as_u32(v186) & 0x7fffffff);
                    v193 = as_f32((uint32_t)((uint128_t)as_u32(v187) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v194 = v135 * v192 + v193 * v184;
                    if (v189 > v194 || !(v190 >= as_f32(as_u32(v194) ^ 0x80000000))) goto continue_b121;
                    v195 = as_f32(local_f8);
                    v196 = v195 * v136 - v187 * as_f32(shadow_1);
                    v197 = as_f32(shadow_2);
                    v198 = v195 * v188 - v187 * v197;
                    if (!(v196 > v198)) {
                        v199 = v197;
                    } else {
                        v199 = as_f32(shadow_2);
                        v200 = as_u32(v198);
                        v198 = v196;
                        v196 = as_f32(v200);
                    }
                    v201 = a1->f0x54_f32;
                    v202 = as_f32(as_u32(v195) & 0x7fffffff);
                    v203 = v135 * v202 + v193 * v201;
                    if (v196 > v203 || !(v198 >= as_f32(as_u32(v203) ^ 0x80000000))) goto continue_b121;
                    v204 = v186 * v199 - v195 * v128;
                    v205 = v186 * as_f32(shadow_3) - v195 * v129;
                    if (!(v204 > v205)) {
                        v206 = v204;
                        v207 = v205;
                    } else {
                        v206 = v205;
                        v207 = v204;
                    }
                    v208 = v202 * v184 + v192 * v201;
                    if (v206 > v208 || !(v207 >= as_f32(as_u32(v208) ^ 0x80000000))) goto continue_b121;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v209 = (struct s_1418fa570_34 *)a1->f0x20_64;
                    v210 = (a2->f0xc_32 & 0x3fffffff) + 1;
                    if (v209->f0x4_32 == v209->f0x0_32) {
                        sub_14177bcf0(v209, 1);
                    }
                    *(uint32_u *)(v209->f0x8_64 + ((uint64_t)v209->f0x4_32 << 2)) = v210;
                    v209->f0x4_32 = v209->f0x4_32 + 1;
                    goto continue_b121;
                }
            }
        }
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b121:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
