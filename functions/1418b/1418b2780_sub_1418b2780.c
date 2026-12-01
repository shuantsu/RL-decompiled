/* sub_1418b2780 @ 0x1418b2780
 * 3218 bytes, 61 blocks, 683 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b2944 sub_1418b74f0
 *   0x1418b2b88 sub_1418b74f0
 *   0x1418b3376 sub_14081b280
 * structure: 33 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x14255acc4 g_14255acc4 read 4
 * interface:
 *   signature: void sub_1418b2780(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b2780_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_3) == 12, "");

struct s_1418b2780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_1418b2780_32 * */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_1418b2780_32 * */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_0) == 192, "");

struct s_1418b2780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_32) == 36, "");

struct s_1418b2780_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_33) == 12, "");

struct s_1418b2780_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_34) == 12, "");

struct s_1418b2780_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_35) == 12, "");

struct s_1418b2780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_36) == 36, "");

struct s_1418b2780_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_37) == 12, "");

struct s_1418b2780_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_38) == 12, "");

struct s_1418b2780_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_39) == 12, "");

struct s_1418b2780_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_40) == 12, "");

struct s_1418b2780_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2780_41) == 12, "");

// 0x1418b2780 sub_1418b2780 (3218 bytes)
// likely: that there is no result (heuristic)
void sub_1418b2780(struct s_1418b2780_0 *a1, uint64_t a2, uint64_t a3, struct s_1418b2780_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v10, v11, v17, v21, v22, v25, v34, v36, v37, v47, v50, v51, v53, v56, v57, v77,
        v81, v125;
    float v4, v7, v16, v18, v19, v26, v29, v38, v39, v40, v41, v44, v45, v46, v48, v49, v60, v61, v62,
        v63, v65, v66, v67, v68, v70, v72, v73, v74, v75, v76, v78, v79, v83, v84, v86, v88, v89, v90,
        v91, v92, v93, v94, v95, v97, v98, v99, v100, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v119, v120, v123, v126, v127, v128, v129, v133, v134,
        v135, v137, v138, v139, v143, v144;
    void *v5, *v6, *v8, *v9, *v12, *v23, *v24, *v27, *v28, *v30, *v31, *v32, *v33, *v35, *v54, *v55, *v59,
        *v64, *v71, *v80, *v85, *v87, *v96, *v101, *v102, *v121, *v122, *v124, *v130, *v132;
    struct s_1418b2780_32 *v13, *v14, *v15, *v20, *v118;
    uint32_t v42, v43, v52, v69, v82;
    struct s_1418b2780_33 *v58;
    struct s_1418b2780_40 *v131;
    struct s_1418b2780_41 *v136;
    struct s_1418b2780_36 *v140;
    struct s_1418b2780_37 *v141;
    struct s_1418b2780_38 *v142;
    struct s_1418b2780_39 *v145;
    struct s_1418b2780_34 *v146;
    struct s_1418b2780_35 *v147;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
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
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_0 = 0;
    v1 = a1->f0x70_64;
    local_168 = 0x3f800000;
    v2 = a1->f0x78_64;
    a1->f0xa8_64 = v1 + 28;
    v3 = v1 < v2 ? v1 : 0;
    local_158 = local_150;
    local_100 = local_158;
    if (v3 == 0) {
        v4 = 1.0f;
    } else {
        v4 = 3.4028235e38f;
        do {
            v5 = (void *)(v3 + 4);
            v6 = (void *)(v3 + 8);
            v7 = as_f32(as_u32(a4->f0x0_f32 * *(float_u *)v3 + *(float_u *)v5 * a4->f0x4_f32 + *(float_u *)v6 * a4->f0x8_f32) ^ 0x80000000);
            if (!(v7 > 0.0f)) goto continue_b13;
            v8 = (void *)(v3 + 16);
            v9 = (void *)a1->f0x80_64;
            v10 = (uint64_t)(*(uint32_u *)v8 & 0x7fffffff) * 48 + (uint64_t)v9;
            v11 = (uint64_t)(*(uint32_u *)(v3 + 20) & 0x7fffffff) * 48 + (uint64_t)v9;
            v12 = v9 + 8 + (uint64_t)(*(uint32_u *)(v3 + 24) & 0x7fffffff) * 48;
            v13 = (struct s_1418b2780_32 *)a1->f0x30_64;
            v14 = (void *)v13 + 36;
            a1->f0x58_64 = (uint64_t)v14;
            v15 = (uint64_t)v13 < a1->f0x38_64 ? v13 : NULL;
            if (v15 == NULL) goto continue_b13;
            do {
                v16 = v15->f0x1c_f32 * *(float_u *)v5 + *(float_u *)v3 * v15->f0x18_f32 + v15->f0x20_f32 * *(float_u *)v6 + *(float_u *)(v3 + 12);
                if (!(v16 >= 0.0f)) goto continue_b11;
                sub_1418b74f0(v15, v10 + 8, v11 + 8, v12, v8, /*out rax*/ &v17);
                if ((uint32_t)v17 == 0) goto continue_b11;
                v18 = v16 - *(float_u *)&g_14255acc4;
                if (v18 >= 0.0f) {
                    v19 = v18 / v7;
                    if (v19 > v4) goto continue_b11;
                } else {
                    v19 = 0.0f;
                }
                local_100 = (uint64_t)v15;
                local_158 = v3;
                v4 = v19;
            continue_b11:
                v20 = (void *)v14 + 36;
                a1->f0x58_64 = (uint64_t)v20;
                v15 = (uint64_t)v14 < a1->f0x38_64 ? v14 : NULL;
                v14 = v20;
            } while (v15 != NULL);
            a4 = (struct s_1418b2780_3 *)shadow_3;
        continue_b13:
            v21 = a1->f0xa8_64;
            a1->f0xa8_64 = v21 + 28;
            v3 = v21 < a1->f0x78_64 ? v21 : 0;
        } while (v3 != 0);
        if (v4 >= 1.0f) {
            v4 = 1.0f;
        } else {
            local_168 = as_u32(v4);
            shadow_0 = 2;
        }
    }
    v22 = a1->f0x10_64;
    v23 = (void *)local_150;
    v24 = (void *)local_158;
    local_138 = (uint64_t)v23;
    local_160 = (uint64_t)v24;
    a1->f0x48_64 = v22 + 28;
    v25 = v22 < a1->f0x18_64 ? v22 : 0;
    v26 = 3.4028235e38f;
    while (v25 != 0) {
        v27 = (void *)(v25 + 4);
        v28 = (void *)(v25 + 8);
        v29 = *(float_u *)v27 * a4->f0x4_f32 + a4->f0x0_f32 * *(float_u *)v25 + *(float_u *)v28 * a4->f0x8_f32;
        if (!(v29 > 0.0f)) goto continue_b28;
        v30 = (void *)(v25 + 16);
        v31 = (void *)a1->f0x20_64;
        v32 = v31 + (uint64_t)(*(uint32_u *)v30 & 0x7fffffff) * 44;
        v33 = v31 + (uint64_t)(*(uint32_u *)(v25 + 20) & 0x7fffffff) * 44;
        v34 = a1->f0x90_64;
        v35 = v31 + (uint64_t)(*(uint32_u *)(v25 + 24) & 0x7fffffff) * 44;
        v36 = a1->f0x98_64;
        a1->f0xb8_64 = v34 + 16;
        v37 = v34 < v36 ? v34 : 0;
        if (v37 == 0) goto continue_b28;
        do {
            v38 = *(float_u *)(v37 + 4);
            v39 = *(float_u *)v37;
            v40 = *(float_u *)(v37 + 8);
            v41 = v39 * *(float_u *)v25 + v38 * *(float_u *)v27 + v40 * *(float_u *)v28 + *(float_u *)(v25 + 12);
            if (!(v41 >= 0.0f)) goto continue_b27;
            v42 = a4->f0x4_32;
            v43 = a4->f0x8_32;
            v44 = as_f32(a4->f0x0_32 ^ 0x80000000);
            local_f8 = as_u32(v44);
            v45 = as_f32(v42 ^ 0x80000000);
            v46 = as_f32(v43 ^ 0x80000000);
            local_f4 = as_u32(v45);
            local_f0 = as_u32(v39 * v45 - v38 * v44);
            local_ec = as_u32(v46);
            local_e8 = as_u32(v39 * v46 - v40 * v44);
            local_e4 = as_u32(v38 * v46 - v40 * v45);
            sub_1418b74f0(&local_f8, v32, v33, v35, v30, /*out rax*/ &v47);
            if ((uint32_t)v47 == 0) {
                v23 = (void *)local_138;
                v24 = (void *)local_160;
            } else {
                v48 = v41 - *(float_u *)&g_14255acc4;
                if (v48 >= 0.0f) {
                    v49 = v48 / v29;
                    if (v49 > v26) {
                        v23 = (void *)local_138;
                        v24 = (void *)local_160;
                        goto continue_b27;
                    }
                    v26 = v49;
                } else {
                    v26 = 0.0f;
                }
                local_160 = v25;
                local_138 = v37;
                v23 = (void *)v37;
                v24 = (void *)v25;
            }
        continue_b27:
            v50 = a1->f0xb8_64;
            a1->f0xb8_64 = v50 + 16;
            v37 = v50 < a1->f0x98_64 ? v50 : 0;
        } while (v37 != 0);
    continue_b28:
        v51 = a1->f0x48_64;
        a1->f0x48_64 = v51 + 28;
        v25 = v51 < a1->f0x18_64 ? v51 : 0;
    }
    if (v26 >= v4) {
        v52 = shadow_0;
    } else {
        local_168 = as_u32(v26);
        shadow_0 = 3;
        v52 = 3;
    }
    v53 = a1->f0x80_64;
    v54 = (void *)local_150;
    v55 = (void *)local_158;
    v56 = a1->f0x88_64;
    a1->f0xb0_64 = v53 + 48;
    v57 = v53 < v56 ? v53 : 0;
    if (v57 != 0) {
        v58 = (struct s_1418b2780_33 *)shadow_2;
        do {
            v59 = (void *)a1->f0x90_64;
            v60 = *(float_u *)&g_14255acc4;
            v61 = v60 * *(float_u *)(v57 + 32);
            v62 = v60 * *(float_u *)(v57 + 40);
            v63 = v60 * *(float_u *)(v57 + 36);
            v64 = v59 + ((uint64_t)(*(uint32_u *)v57 & 0x7fffffff) << 4);
            v65 = *(float_u *)v64;
            v66 = *(float_u *)(v64 + 4);
            v67 = v61 + v65;
            v68 = *(float_u *)(v64 + 8);
            v69 = *(uint32_u *)(v57 + 4);
            v70 = v63 + v66;
            local_11c = as_u32(v65);
            local_118 = as_u32(v66);
            local_140 = as_u32(v68);
            v71 = v59 + ((uint64_t)(v69 & 0x7fffffff) << 4);
            v72 = *(float_u *)v71;
            v73 = *(float_u *)(v71 + 4);
            v74 = v61 + v72;
            v75 = *(float_u *)(v71 + 8);
            v76 = v63 + v73;
            v77 = a1->f0x20_64;
            local_114 = as_u32(v72);
            v78 = v62 + v75;
            local_110 = as_u32(v73);
            v79 = v62 + v68;
            local_144 = as_u32(v75);
            v80 = (void *)(v77 + 44);
            a1->f0x50_64 = (uint64_t)v80;
            v81 = v77 < a1->f0x28_64 ? v77 : 0;
            local_120 = as_u32(v74 - v67);
            local_130 = as_u32(v76 - v70);
            local_128 = as_u32(v67 * v76 - v70 * v74);
            local_148 = as_u32(v78 - v79);
            local_124 = as_u32(v67 * v78 - v79 * v74);
            local_12c = as_u32(v70 * v78 - v79 * v76);
            if (v81 == 0) goto continue_b44;
            do {
                v82 = *(uint32_u *)(v81 + 36);
                if ((v82 >> 24) & 1) goto continue_b43;
                v83 = a4->f0x0_f32;
                v84 = *(float_u *)v81;
                v85 = (void *)(v81 + 12);
                v86 = v83 * *(float_u *)v85;
                v87 = (void *)(v81 + 4);
                v88 = v83 * *(float_u *)v87;
                v89 = a4->f0x4_f32;
                v90 = *(float_u *)(v57 + 28);
                v91 = *(float_u *)(v57 + 16);
                v92 = *(float_u *)(v57 + 24);
                v93 = a4->f0x8_f32;
                v94 = *(float_u *)(v57 + 12);
                v95 = *(float_u *)(v57 + 20);
                v96 = (void *)(v81 + 16);
                v97 = v94 * *(float_u *)v96;
                v98 = *(float_u *)(v57 + 8);
                v99 = v93 * *(float_u *)v87 - v89 * *(float_u *)v85;
                local_10c = as_u32(v91);
                local_108 = as_u32(v92);
                v100 = v93 * v84 - v86;
                local_104 = as_u32(v90);
                v101 = (void *)(v81 + 8);
                v102 = (void *)(v81 + 20);
                v103 = *(float_u *)v102;
                v104 = *(float_u *)v85;
                v105 = v89 * v84 - v88;
                v106 = *(float_u *)v87;
                v107 = (v97 - v95 * *(float_u *)v101 - v90 * v84 - v91 * v104 + v92 * v106 - v98 * v103) / (v94 * v100 - v95 * v105 - v98 * v99);
                if (!(v107 >= 0.0f)) goto continue_b43;
                v108 = as_f32(local_130);
                v109 = as_f32(local_120);
                v110 = (v108 * *(float_u *)v96 - as_f32(local_148) * *(float_u *)v101 - as_f32(local_12c) * *(float_u *)v81 - as_f32(local_128) * v104 + as_f32(local_124) * v106 - v109 * v103) / (v108 * v100 - as_f32(local_148) * v105 - v109 * v99);
                if (v107 >= v110 && !(v110 > v26) && (v111 = v58->f0x0_f32, v112 = v58->f0x4_f32, v113 = v58->f0x8_f32, v114 = as_f32(local_11c), v115 = as_f32(local_118), v116 = as_f32(local_114), v117 = as_f32(local_110), !(((v115 * v113 - as_f32(local_140) * v112) * *(float_u *)v81 - (v114 * v113 - as_f32(local_140) * v111) * *(float_u *)v87 + v113 * *(float_u *)v101 + (v114 * v112 - v115 * v111) * *(float_u *)v85 - v112 * *(float_u *)v96 + v111 * *(float_u *)v102) * ((v117 * v113 - as_f32(local_144) * v112) * *(float_u *)v81 - (v116 * v113 - as_f32(local_144) * v111) * *(float_u *)v87 + v113 * *(float_u *)v101 + (v116 * v112 - v117 * v111) * *(float_u *)v85 - v112 * *(float_u *)v96 + v111 * *(float_u *)v102) > 0.0f)) && (v118 = a1->f0x30_64, v119 = as_f32(local_10c), v120 = as_f32(local_108), v121 = (uint64_t)v118 + (uint64_t)(v82 & 0xffffff) * 36, v122 = (uint64_t)v118 + (uint64_t)(*(uint32_u *)(v81 + 40) & 0xffffff) * 36, v123 = as_f32(local_104), !((v98 * *(float_u *)(v121 + 20) - v94 * *(float_u *)(v121 + 16) + v119 * *(float_u *)(v121 + 12) + v95 * *(float_u *)(v121 + 8) - v120 * *(float_u *)(v121 + 4) + v123 * *(float_u *)v121) * (v98 * *(float_u *)(v122 + 20) - v94 * *(float_u *)(v122 + 16) + v119 * *(float_u *)(v122 + 12) + v95 * *(float_u *)(v122 + 8) - v120 * *(float_u *)(v122 + 4) + v123 * *(float_u *)v122) > 0.0f))) {
                    v26 = f32_max_x86(v110, 0.0f);
                    v55 = (void *)v57;
                    v54 = (void *)v81;
                }
            continue_b43:
                v124 = v80 + 44;
                a1->f0x50_64 = (uint64_t)v124;
                v81 = (uint64_t)v80 < a1->f0x28_64 ? (uint64_t)v80 : 0;
                v80 = v124;
            } while (v81 != 0);
        continue_b44:
            v125 = a1->f0xb0_64;
            a1->f0xb0_64 = v125 + 48;
            v57 = v125 < a1->f0x88_64 ? v125 : 0;
        } while (v57 != 0);
        v52 = shadow_0;
        v23 = (void *)local_138;
        v24 = (void *)local_160;
    }
    v126 = as_f32(local_168);
    if (v26 >= v126) {
        v26 = v126;
    } else {
        v52 = 1;
    }
    if (v52 != 0) {
        if (v52 == 1) {
            v127 = *(float_u *)(v55 + 8);
            v128 = *(float_u *)(v55 + 12);
            v129 = *(float_u *)(v55 + 20);
            v130 = v54 + 12;
            v131 = (struct s_1418b2780_40 *)a6;
            v132 = v54 + 4;
            v133 = v128 * *(float_u *)v54;
            v134 = v127 * *(float_u *)v132;
            v135 = v127 * *(float_u *)v130 - v129 * *(float_u *)v54;
            v131->f0x0_f32 = v129 * *(float_u *)v132 - v128 * *(float_u *)v130;
            v131->f0x4_f32 = v135;
            v131->f0x8_f32 = v133 - v134;
            sub_14081b280(v131);
            v136 = (struct s_1418b2780_41 *)shadow_2;
            v137 = v131->f0x4_f32;
            v138 = v131->f0x0_f32;
            v139 = v131->f0x8_f32;
            if (v137 * v136->f0x4_f32 + v138 * v136->f0x0_f32 + v139 * v136->f0x8_f32 > 0.0f) {
                v131->f0x0_32 = as_u32(v138) ^ 0x80000000;
                v131->f0x4_32 = as_u32(v137) ^ 0x80000000;
                v131->f0x8_32 = as_u32(v139) ^ 0x80000000;
            }
        } else {
            if (v52 == 2) {
                v140 = (struct s_1418b2780_36 *)local_100;
                v141 = (struct s_1418b2780_37 *)local_158;
                v142 = (struct s_1418b2780_38 *)a6;
                v143 = v26 * a4->f0x0_f32 + v140->f0x18_f32;
                v144 = v26 * a4->f0x4_f32 + v140->f0x1c_f32;
                v145 = (struct s_1418b2780_39 *)a5;
                v145->f0x8_f32 = v26 * a4->f0x8_f32 + v140->f0x20_f32;
                v145->f0x0_f32 = v143;
                v145->f0x4_f32 = v144;
                v142->f0x0_32 = v141->f0x0_32;
                v142->f0x4_32 = v141->f0x4_32;
                v142->f0x8_32 = v141->f0x8_32;
                return;
            }
            if (v52 == 3) {
                v146 = (struct s_1418b2780_34 *)a5;
                v146->f0x0_32 = *(uint32_u *)v23;
                v146->f0x4_32 = *(uint32_u *)(v23 + 4);
                v146->f0x8_32 = *(uint32_u *)(v23 + 8);
                v147 = (struct s_1418b2780_35 *)a6;
                v147->f0x0_32 = *(uint32_u *)v24;
                v147->f0x4_32 = *(uint32_u *)(v24 + 4);
                v147->f0x8_32 = *(uint32_u *)(v24 + 8);
                return;
            }
        }
    }
    return;
}
