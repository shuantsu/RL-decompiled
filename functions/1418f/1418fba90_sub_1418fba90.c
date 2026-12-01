/* sub_1418fba90 @ 0x1418fba90
 * 4615 bytes, 142 blocks, 1038 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fbd3f sub_141771df0
 *   0x1418fbd52 sub_141771df0
 *   0x1418fbd66 sub_141779e20
 *   0x1418fbd75 sub_14178c850
 *   0x1418fc159 sub_141771df0
 *   0x1418fc2c7 sub_14177bcf0
 *   0x1418fc51c sub_141771df0
 *   0x1418fc530 sub_141771df0
 *   0x1418fc543 sub_141779e20
 *   0x1418fc552 sub_14178c850
 *   0x1418fc934 sub_141771df0
 *   0x1418fcaa2 sub_14177bcf0
 *   0x1418fcc14 sub_141771df0
 *   0x1418fcc34 sub_14177ad10
 * structure: 72 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1418fba90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418fba90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_1418fba90_32 * */
            uint64_t f0x18_64; /* struct s_1418fba90_34 * */
            uint64_t f0x20_64; /* struct s_1418fba90_33 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint64_t f0x6c_64;
            uint32_t f0x74_32;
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
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[56];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[16];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[24];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[4];
            uint64_t f0x84_64;
            uint8_t _pad1_0x8c[4];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_0) == 156, "");

struct s_1418fba90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_2) == 24, "");

struct s_1418fba90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1418fba90_33 * */
            uint64_t f0x8_64; /* struct s_1418fba90_32 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_1) == 44, "");

struct s_1418fba90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_32) == 17, "");

struct s_1418fba90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_33) == 16, "");

struct s_1418fba90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1418fba90_35 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_34) == 40, "");

struct s_1418fba90_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_35) == 12, "");

struct s_1418fba90_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_36) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fba90_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_37) == 12, "");

struct s_1418fba90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_38) == 12, "");

struct s_1418fba90_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fba90_39) == 12, "");

// 0x1418fba90 sub_1418fba90 (4615 bytes)
// likely: the result (heuristic)
int32_t sub_1418fba90(struct s_1418fba90_0 *a1, struct s_1418fba90_1 *a2, struct s_1418fba90_2 *a3)
{
    uint32_t v1, v40, v46, v51, v58, v64, v69, v75, v106, v143, v149, v154, v161, v167, v172, v178;
    struct s_1418fba90_32 *v2;
    struct s_1418fba90_33 *v3, *v89, *v192;
    struct s_1418fba90_34 *v4, *v107;
    void *v5, *v9, *v10, *v11, *v108, *v112, *v113, *v114, *v193;
    struct s_1418fba90_35 *v6;
    uint64_t v7, v8, v102, v109, v110, v111;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v47, v48, v49, v50, v52, v53,
        v54, v55, v56, v57, v59, v60, v61, v62, v63, v65, v66, v67, v68, v70, v71, v72, v73, v74, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v103, v104, v105, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v144, v145, v146, v147, v148, v150, v151, v152, v153, v155, v156, v157, v158, v159,
        v160, v162, v163, v164, v165, v166, v168, v169, v170, v171, v173, v174, v175, v176, v177, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191;
    struct s_1418fba90_36 *v29;
    struct s_1418fba90_37 *v132;
    struct s_1418fba90_38 *v194;
    struct s_1418fba90_39 *v195;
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
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x40_64 = 0;
    v1 = a1->f0x8_32 & 0xfffffff3;
    a1->f0x8_32 = v1;
    *(uint128_u *)&a1->f0x48_32 = *(uint128_u *)a3;
    v2 = (struct s_1418fba90_32 *)a1->f0x10_64;
    a1->f0x58_64 = a3->f0x10_64;
    v3 = (struct s_1418fba90_33 *)a2->f0x0_64;
    a1->f0x20_64 = (uint64_t)v3;
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 4) != 0 && ((uint8_t)v1 & 0x10) == 0) {
            if (v3->f0x4_32 != 0) {
                v3->f0x4_32 = 0;
            }
            v4 = (struct s_1418fba90_34 *)a1->f0x18_64;
            v5 = (void *)v4->f0x20_64;
            v6 = (struct s_1418fba90_35 *)v4->f0x18_64;
            v7 = v6->f0x4_32;
            v8 = v6->f0x8_32;
            v9 = v5 + (uint64_t)v6->f0x0_32 * 12;
            a1->f0x78_64 = *(uint64_u *)v9;
            a1->f0x80_32 = *(uint32_u *)(v9 + 8);
            v10 = v5 + v7 * 12;
            a1->f0x84_64 = *(uint64_u *)v10;
            a1->f0x8c_32 = *(uint32_u *)(v10 + 8);
            v11 = v5 + v8 * 12;
            a1->f0x90_64 = *(uint64_u *)v11;
            a1->f0x98_32 = *(uint32_u *)(v11 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v12 = a1->f0x48_f32;
            v13 = a1->f0x84_f32 - v12;
            v14 = a1->f0x78_f32 - v12;
            v15 = a1->f0x54_f32;
            v16 = a1->f0x90_f32 - v12;
            shadow_2 = as_u32(v13);
            shadow_0 = as_u32(v14);
            local_128 = as_u32(v14);
            local_148 = as_u32(v13);
            shadow_1 = as_u32(v16);
            local_e8 = as_u32(v16);
            if (f32_min_x86(f32_min_x86(v13, v14), v16) > v15) {
                return 1;
            }
            v17 = as_f32((uint32_t)((uint128_t)as_u32(v15) ^ 0x80000000));
            if (!(f32_max_x86(f32_max_x86(v13, v14), v16) >= v17)) {
                return 1;
            }
            v18 = a1->f0x4c_f32;
            v19 = a1->f0x88_f32 - v18;
            v20 = a1->f0x94_f32 - v18;
            v21 = a1->f0x58_f32;
            v22 = a1->f0x7c_f32 - v18;
            local_144 = as_u32(v19);
            local_e4 = as_u32(v20);
            local_124 = as_u32(v22);
            if (f32_min_x86(v20, f32_min_x86(v19, v22)) > v21) {
                return 1;
            }
            if (!(f32_max_x86(f32_max_x86(v19, v22), v20) >= as_f32((uint32_t)((uint128_t)as_u32(v21) ^ 0x80000000)))) {
                return 1;
            }
            v23 = a1->f0x50_f32;
            v24 = a1->f0x8c_f32 - v23;
            v25 = a1->f0x98_f32 - v23;
            v26 = a1->f0x5c_f32;
            v27 = a1->f0x80_f32 - v23;
            local_130 = as_u32(v24);
            local_140 = as_u32(v24);
            local_120 = as_u32(v27);
            local_e0 = as_u32(v25);
            if (f32_min_x86(v25, f32_min_x86(v24, v27)) > v26) {
                return 1;
            }
            v28 = as_f32(as_u32(v26) ^ 0x80000000);
            if (!(f32_max_x86(f32_max_x86(v24, v27), v25) >= v28)) {
                return 1;
            }
            sub_141771df0(&local_148, &local_108, &local_128);
            sub_141771df0(&local_e8, &local_f8, &local_148);
            sub_141779e20(&local_108, &local_148, &local_f8);
            v29 = (struct s_1418fba90_36 *)sub_14178c850(&local_148, &local_118);
            v30 = v22 * v29->f0x4_f32 + as_f32(shadow_0) * v29->f0x0_f32 + v27 * v29->f0x8_f32;
            if (!(as_f32(local_148) > 0.0f)) {
                v17 = a1->f0x54_f32;
                v31 = as_f32(as_u32(v17) ^ 0x80000000);
            } else {
                v31 = v15;
            }
            if (!(as_f32(local_144) > 0.0f)) {
                v32 = a1->f0x58_f32;
                v33 = as_f32(as_u32(v32) ^ 0x80000000);
            } else {
                v33 = a1->f0x58_f32;
                v32 = as_f32(as_u32(v33) ^ 0x80000000);
            }
            if (!(as_f32(local_140) > 0.0f)) {
                v34 = v28;
                v28 = v26;
            } else {
                v34 = v26;
            }
            if (as_f32(local_148) * v17 + as_f32(local_144) * v32 + as_f32(local_140) * v28 + v30 > 0.0f || !(v31 * as_f32(local_148) + v33 * as_f32(local_144) + v34 * as_f32(local_140) + v30 >= 0.0f)) {
                return 1;
            }
            v35 = as_f32(local_104);
            v36 = as_f32(local_100);
            v37 = v36 * v22 - v35 * v27;
            shadow_3 = as_u32(v35) & 0x7fffffff;
            v38 = as_f32(as_u32(v36) & 0x7fffffff);
            local_134 = as_u32(v38);
            v39 = v36 * v20 - v35 * v25;
            if (v37 > v39) {
                v40 = as_u32(v39);
                v39 = v37;
                v37 = as_f32(v40);
            }
            v41 = v26 * as_f32(shadow_3) + v21 * v38;
            if (v37 > v41 || !(v39 >= as_f32(as_u32(v41) ^ 0x80000000))) {
                return 1;
            }
            v42 = as_f32(local_108);
            v43 = v36 * as_f32(shadow_1);
            v44 = v42 * v27 - v36 * as_f32(shadow_0);
            local_138 = as_u32(v42) & 0x7fffffff;
            v45 = v42 * v25 - v43;
            if (v44 > v45) {
                v46 = as_u32(v45);
                v45 = v44;
                v44 = as_f32(v46);
            }
            v47 = as_f32(local_138);
            v48 = v26 * v47 + v15 * as_f32(local_134);
            if (v44 > v48 || !(v45 >= as_f32(as_u32(v48) ^ 0x80000000))) {
                return 1;
            }
            v49 = v35 * as_f32(shadow_2) - v42 * v19;
            v50 = v35 * as_f32(shadow_1) - v42 * v20;
            if (v49 > v50) {
                v51 = as_u32(v50);
                v50 = v49;
                v49 = as_f32(v51);
            }
            v52 = v21 * v47 + v15 * as_f32(shadow_3);
            if (v49 > v52 || !(v50 >= as_f32(as_u32(v52) ^ 0x80000000))) {
                return 1;
            }
            v53 = as_f32(local_f4);
            v54 = as_f32(local_f0);
            v55 = v54 * v22 - v53 * v27;
            shadow_3 = as_u32(v53) & 0x7fffffff;
            v56 = as_f32(as_u32(v54) & 0x7fffffff);
            local_138 = as_u32(v56);
            v57 = v54 * v20 - v53 * v25;
            if (v55 > v57) {
                v58 = as_u32(v57);
                v57 = v55;
                v55 = as_f32(v58);
            }
            v59 = v21 * v56 + v26 * as_f32(shadow_3);
            if (v55 > v59 || !(v57 >= as_f32(as_u32(v59) ^ 0x80000000))) {
                return 1;
            }
            v60 = as_f32(local_f8);
            v61 = v54 * as_f32(shadow_1);
            v62 = v60 * v27 - v54 * as_f32(shadow_0);
            local_134 = as_u32(v60) & 0x7fffffff;
            v63 = v60 * v25 - v61;
            if (v62 > v63) {
                v64 = as_u32(v63);
                v63 = v62;
                v62 = as_f32(v64);
            }
            v65 = as_f32(local_134);
            v66 = v26 * v65 + v15 * as_f32(local_138);
            if (v62 > v66 || !(v63 >= as_f32(as_u32(v66) ^ 0x80000000))) {
                return 1;
            }
            v67 = v53 * as_f32(shadow_0) - v60 * v22;
            v68 = v53 * as_f32(shadow_2) - v60 * v19;
            if (v67 > v68) {
                v69 = as_u32(v68);
                v68 = v67;
                v67 = as_f32(v69);
            }
            v70 = v21 * v65 + v15 * as_f32(shadow_3);
            if (v67 > v70 || !(v68 >= as_f32(as_u32(v70) ^ 0x80000000))) {
                return 1;
            }
            sub_141771df0(&local_128, &local_118, &local_e8);
            v71 = as_f32(local_114);
            v72 = as_f32(local_110);
            shadow_3 = as_u32(v71) & 0x7fffffff;
            v73 = v72 * v22 - v71 * v27;
            v74 = v72 * v19 - v71 * as_f32(local_130);
            if (v73 > v74) {
                v75 = as_u32(v74);
                v74 = v73;
                v73 = as_f32(v75);
            }
            v76 = as_f32(as_u32(v72) & 0x7fffffff);
            v77 = v26 * as_f32(shadow_3) + v21 * v76;
            if (v73 > v77 || !(v74 >= as_f32(as_u32(v77) ^ 0x80000000))) {
                return 1;
            }
            v78 = as_f32(local_118);
            v79 = as_f32(shadow_2);
            v80 = v78 * as_f32(local_130) - v72 * v79;
            v81 = v78 * v27 - v72 * as_f32(shadow_0);
            if (!(v81 > v80)) {
                v82 = v81;
            } else {
                v82 = v80;
                v80 = v81;
            }
            v83 = as_f32(as_u32(v78) & 0x7fffffff);
            v84 = v26 * v83 + v15 * v76;
            if (v82 > v84 || !(v80 >= as_f32(as_u32(v84) ^ 0x80000000))) {
                return 1;
            }
            v85 = v71 * v79 - v78 * v19;
            v86 = v71 * as_f32(shadow_1) - v78 * v20;
            if (!(v85 > v86)) {
                v87 = v85;
            } else {
                v87 = v86;
                v86 = v85;
            }
            v88 = v21 * v83 + v15 * as_f32(shadow_3);
            if (!(v87 > v88) && v86 >= as_f32(as_u32(v88) ^ 0x80000000)) {
                v89 = (struct s_1418fba90_33 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v89->f0x4_32 == v89->f0x0_32) {
                    sub_14177bcf0(v89, 1);
                }
                *(uint32_u *)(v89->f0x8_64 + ((uint64_t)v89->f0x4_32 << 2)) = 0;
                v89->f0x4_32 = v89->f0x4_32 + 1;
            }
            return 1;
        }
    }
    if (((uint8_t)v1 & 2) == 0) {
        if (v3->f0x4_32 != 0) {
            v3->f0x4_32 = 0;
        }
    } else if (((uint8_t)v1 & 1) == 0) {
        if (a2->f0x8_64 == (uint64_t)v2) {
            v90 = a2->f0x10_f32;
            v91 = a1->f0x48_f32;
            v92 = a2->f0x1c_f32;
            v93 = a1->f0x54_f32;
            if (!(v90 - v92 > v91 - v93)) {
                v94 = a2->f0x14_f32;
                v95 = a1->f0x4c_f32;
                v96 = a2->f0x20_f32;
                v97 = a1->f0x58_f32;
                if (!(v94 - v96 > v95 - v97)) {
                    v98 = a2->f0x18_f32;
                    v99 = a1->f0x50_f32;
                    v100 = a2->f0x24_f32;
                    v101 = a1->f0x5c_f32;
                    if (!(v98 - v100 > v99 - v101) && v92 + v90 >= v93 + v91 && v96 + v94 >= v97 + v95 && v100 + v98 >= v101 + v99) {
                        if (v3->f0x4_32 != 0) {
                            a1->f0x8_32 = v1 | 0xc;
                        }
                        return 1;
                    }
                }
            }
        } else {
            a2->f0x8_64 = (uint64_t)v2;
        }
        v102 = a1->f0x20_64 + 4;
        if (*(uint32_u *)v102 != 0) {
            *(uint32_u *)v102 = 0;
        }
        v103 = a2->f0x28_f32;
        v104 = v103 * a1->f0x58_f32;
        v105 = v103 * a1->f0x5c_f32;
        a1->f0x54_f32 = v103 * a1->f0x54_f32;
        a1->f0x58_f32 = v104;
        a1->f0x5c_f32 = v105;
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)&a1->f0x48_32;
        a2->f0x20_64 = a1->f0x58_64;
    } else if (v3->f0x4_32 != 0) {
        v106 = *(uint32_u *)v3->f0x8_64;
        v3->f0x4_32 = 0;
        v107 = (struct s_1418fba90_34 *)a1->f0x18_64;
        v108 = (void *)v107->f0x20_64;
        v109 = v107->f0x18_64 + (uint64_t)v106 * 12;
        v110 = *(uint32_u *)(v109 + 4);
        v111 = *(uint32_u *)(v109 + 8);
        v112 = v108 + (uint64_t)*(uint32_u *)v109 * 12;
        a1->f0x78_64 = *(uint64_u *)v112;
        a1->f0x80_32 = *(uint32_u *)(v112 + 8);
        v113 = v108 + v110 * 12;
        a1->f0x84_64 = *(uint64_u *)v113;
        a1->f0x8c_32 = *(uint32_u *)(v113 + 8);
        v114 = v108 + v111 * 12;
        a1->f0x90_64 = *(uint64_u *)v114;
        a1->f0x98_32 = *(uint32_u *)(v114 + 8);
        a1->f0x44_32 = a1->f0x44_32 + 1;
        v115 = a1->f0x48_f32;
        v116 = a1->f0x84_f32 - v115;
        v117 = a1->f0x78_f32 - v115;
        v118 = a1->f0x54_f32;
        v119 = a1->f0x90_f32 - v115;
        shadow_2 = as_u32(v116);
        shadow_0 = as_u32(v117);
        local_118 = as_u32(v117);
        local_128 = as_u32(v116);
        shadow_1 = as_u32(v119);
        local_108 = as_u32(v119);
        if (!(f32_min_x86(f32_min_x86(v116, v117), v119) > v118)) {
            v120 = as_f32((uint32_t)((uint128_t)as_u32(v118) ^ 0x80000000));
            if (f32_max_x86(f32_max_x86(v116, v117), v119) >= v120) {
                v121 = a1->f0x4c_f32;
                v122 = a1->f0x88_f32 - v121;
                v123 = a1->f0x94_f32 - v121;
                v124 = a1->f0x58_f32;
                v125 = a1->f0x7c_f32 - v121;
                local_124 = as_u32(v122);
                local_104 = as_u32(v123);
                local_114 = as_u32(v125);
                if (!(f32_min_x86(v123, f32_min_x86(v122, v125)) > v124)) {
                    if (f32_max_x86(f32_max_x86(v122, v125), v123) >= as_f32((uint32_t)((uint128_t)as_u32(v124) ^ 0x80000000))) {
                        v126 = a1->f0x50_f32;
                        v127 = a1->f0x8c_f32 - v126;
                        v128 = a1->f0x98_f32 - v126;
                        v129 = a1->f0x5c_f32;
                        v130 = a1->f0x80_f32 - v126;
                        local_130 = as_u32(v127);
                        local_120 = as_u32(v127);
                        local_110 = as_u32(v130);
                        local_100 = as_u32(v128);
                        if (!(f32_min_x86(v128, f32_min_x86(v127, v130)) > v129)) {
                            v131 = as_f32(as_u32(v129) ^ 0x80000000);
                            if (f32_max_x86(f32_max_x86(v127, v130), v128) >= v131) {
                                sub_141771df0(&local_128, &local_e8, &local_118);
                                sub_141771df0(&local_108, &local_f8, &local_128);
                                sub_141779e20(&local_e8, &local_148, &local_f8);
                                v132 = (struct s_1418fba90_37 *)sub_14178c850(&local_148, &local_128);
                                v133 = v125 * v132->f0x4_f32 + as_f32(shadow_0) * v132->f0x0_f32 + v130 * v132->f0x8_f32;
                                if (!(as_f32(local_148) > 0.0f)) {
                                    v120 = a1->f0x54_f32;
                                    v134 = as_f32(as_u32(v120) ^ 0x80000000);
                                } else {
                                    v134 = v118;
                                }
                                if (!(as_f32(local_144) > 0.0f)) {
                                    v135 = a1->f0x58_f32;
                                    v136 = as_f32(as_u32(v135) ^ 0x80000000);
                                } else {
                                    v136 = a1->f0x58_f32;
                                    v135 = as_f32(as_u32(v136) ^ 0x80000000);
                                }
                                if (!(as_f32(local_140) > 0.0f)) {
                                    v137 = v131;
                                    v131 = v129;
                                } else {
                                    v137 = v129;
                                }
                                if (!(as_f32(local_148) * v120 + as_f32(local_144) * v135 + as_f32(local_140) * v131 + v133 > 0.0f) && v134 * as_f32(local_148) + v136 * as_f32(local_144) + v137 * as_f32(local_140) + v133 >= 0.0f) {
                                    v138 = as_f32(local_e4);
                                    v139 = as_f32(local_e0);
                                    v140 = v139 * v125 - v138 * v130;
                                    shadow_3 = as_u32(v138) & 0x7fffffff;
                                    v141 = as_f32(as_u32(v139) & 0x7fffffff);
                                    local_138 = as_u32(v141);
                                    v142 = v139 * v123 - v138 * v128;
                                    if (v140 > v142) {
                                        v143 = as_u32(v142);
                                        v142 = v140;
                                        v140 = as_f32(v143);
                                    }
                                    v144 = v129 * as_f32(shadow_3) + v124 * v141;
                                    if (!(v140 > v144) && v142 >= as_f32(as_u32(v144) ^ 0x80000000)) {
                                        v145 = as_f32(local_e8);
                                        v146 = v139 * as_f32(shadow_1);
                                        v147 = v145 * v130 - v139 * as_f32(shadow_0);
                                        local_134 = as_u32(v145) & 0x7fffffff;
                                        v148 = v145 * v128 - v146;
                                        if (v147 > v148) {
                                            v149 = as_u32(v148);
                                            v148 = v147;
                                            v147 = as_f32(v149);
                                        }
                                        v150 = as_f32(local_134);
                                        v151 = v129 * v150 + v118 * as_f32(local_138);
                                        if (!(v147 > v151) && v148 >= as_f32(as_u32(v151) ^ 0x80000000)) {
                                            v152 = v138 * as_f32(shadow_2) - v145 * v122;
                                            v153 = v138 * as_f32(shadow_1) - v145 * v123;
                                            if (v152 > v153) {
                                                v154 = as_u32(v153);
                                                v153 = v152;
                                                v152 = as_f32(v154);
                                            }
                                            v155 = v124 * v150 + v118 * as_f32(shadow_3);
                                            if (!(v152 > v155) && v153 >= as_f32(as_u32(v155) ^ 0x80000000)) {
                                                v156 = as_f32(local_f4);
                                                v157 = as_f32(local_f0);
                                                v158 = v157 * v125 - v156 * v130;
                                                shadow_3 = as_u32(v156) & 0x7fffffff;
                                                v159 = as_f32(as_u32(v157) & 0x7fffffff);
                                                local_138 = as_u32(v159);
                                                v160 = v157 * v123 - v156 * v128;
                                                if (v158 > v160) {
                                                    v161 = as_u32(v160);
                                                    v160 = v158;
                                                    v158 = as_f32(v161);
                                                }
                                                v162 = v129 * as_f32(shadow_3) + v124 * v159;
                                                if (!(v158 > v162) && v160 >= as_f32(as_u32(v162) ^ 0x80000000)) {
                                                    v163 = as_f32(local_f8);
                                                    v164 = v157 * as_f32(shadow_1);
                                                    v165 = v163 * v130 - v157 * as_f32(shadow_0);
                                                    local_134 = as_u32(v163) & 0x7fffffff;
                                                    v166 = v163 * v128 - v164;
                                                    if (v165 > v166) {
                                                        v167 = as_u32(v166);
                                                        v166 = v165;
                                                        v165 = as_f32(v167);
                                                    }
                                                    v168 = as_f32(local_134);
                                                    v169 = v129 * v168 + v118 * as_f32(local_138);
                                                    if (!(v165 > v169) && v166 >= as_f32(as_u32(v169) ^ 0x80000000)) {
                                                        v170 = v156 * as_f32(shadow_0) - v163 * v125;
                                                        v171 = v156 * as_f32(shadow_2) - v163 * v122;
                                                        if (v170 > v171) {
                                                            v172 = as_u32(v171);
                                                            v171 = v170;
                                                            v170 = as_f32(v172);
                                                        }
                                                        v173 = v124 * v168 + v118 * as_f32(shadow_3);
                                                        if (!(v170 > v173) && v171 >= as_f32(as_u32(v173) ^ 0x80000000)) {
                                                            sub_141771df0(&local_118, &local_128, &local_108);
                                                            v174 = as_f32(local_124);
                                                            v175 = as_f32(local_120);
                                                            shadow_3 = as_u32(v174) & 0x7fffffff;
                                                            v176 = v175 * v125 - v174 * v130;
                                                            v177 = v175 * v122 - v174 * as_f32(local_130);
                                                            if (v176 > v177) {
                                                                v178 = as_u32(v177);
                                                                v177 = v176;
                                                                v176 = as_f32(v178);
                                                            }
                                                            v179 = as_f32(as_u32(v175) & 0x7fffffff);
                                                            v180 = v129 * as_f32(shadow_3) + v124 * v179;
                                                            if (!(v176 > v180) && v177 >= as_f32(as_u32(v180) ^ 0x80000000)) {
                                                                v181 = as_f32(local_128);
                                                                v182 = as_f32(shadow_2);
                                                                v183 = v181 * as_f32(local_130) - v175 * v182;
                                                                v184 = v181 * v130 - v175 * as_f32(shadow_0);
                                                                if (!(v184 > v183)) {
                                                                    v185 = v184;
                                                                } else {
                                                                    v185 = v183;
                                                                    v183 = v184;
                                                                }
                                                                v186 = as_f32(as_u32(v181) & 0x7fffffff);
                                                                v187 = v129 * v186 + v118 * v179;
                                                                if (!(v185 > v187) && v183 >= as_f32(as_u32(v187) ^ 0x80000000)) {
                                                                    v188 = v174 * v182 - v181 * v122;
                                                                    v189 = v174 * as_f32(shadow_1) - v181 * v123;
                                                                    if (!(v188 > v189)) {
                                                                        v190 = v188;
                                                                    } else {
                                                                        v190 = v189;
                                                                        v189 = v188;
                                                                    }
                                                                    v191 = v124 * v186 + v118 * as_f32(shadow_3);
                                                                    if (!(v190 > v191) && v189 >= as_f32(as_u32(v191) ^ 0x80000000)) {
                                                                        v192 = (struct s_1418fba90_33 *)a1->f0x20_64;
                                                                        a1->f0x8_32 = a1->f0x8_32 | 0xc;
                                                                        if (v192->f0x4_32 == v192->f0x0_32) {
                                                                            sub_14177bcf0(v192, 1);
                                                                        }
                                                                        *(uint32_u *)(v192->f0x8_64 + ((uint64_t)v192->f0x4_32 << 2)) = v106;
                                                                        v192->f0x4_32 = v192->f0x4_32 + 1;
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
        if ((a1->f0x8_8 & 4) != 0) {
            return 1;
        }
    }
    v193 = (void *)a3 + 12;
    v194 = (struct s_1418fba90_38 *)sub_141771df0(a3, &local_118, v193);
    a1->f0x60_64 = v194->f0x0_64;
    a1->f0x68_32 = v194->f0x8_32;
    v195 = (struct s_1418fba90_39 *)sub_14177ad10(a3, &local_118, v193);
    a1->f0x6c_64 = v195->f0x0_64;
    a1->f0x74_32 = v195->f0x8_32;
    return 0;
}
