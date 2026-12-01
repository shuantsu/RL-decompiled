/* sub_141970f90 @ 0x141970f90
 * 3691 bytes, 65 blocks, 783 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197108a sub_141973050
 *   0x141971205 sub_141959b90
 *   0x141971818 sub_141972db0
 *   0x141971b5f sub_141959b90
 *   0x141971c52 sub_141959b90
 * structure: 28 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_1420a5ef0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: f32@xmm0 sub_141970f90(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x34_32, f0x38_64, f0x44_32, f0x50_64, f0x58_32, f0x5c_32 */

struct s_141970f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141970f90_40 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_1) == 32, "");

struct s_141970f90_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_3) == 124, "");

struct s_141970f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141970f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_32) == 32, "");

struct s_141970f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[144];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_33) == 204, "");

struct s_141970f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141970f90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_34) == 32, "");

struct s_141970f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[144];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_35) == 204, "");

struct s_141970f90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_36) == 124, "");

struct s_141970f90_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[48];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_37) == 124, "");

struct s_141970f90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_38) == 105, "");

struct s_141970f90_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141970f90_39 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_39) == 28, "");

struct s_141970f90_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[32];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_40) == 96, "");

struct s_141970f90_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_41) == 28, "");

struct s_141970f90_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970f90_42) == 28, "");

// 0x141970f90 sub_141970f90 (3691 bytes)
// likely: the result (heuristic)
float sub_141970f90(struct class_1420a5ef0 *this, struct s_141970f90_1 *a2, float a3, struct s_141970f90_3 *a4, uint64_t a5)
{
    struct s_141970f90_32 *v1;
    struct s_141970f90_33 *v2;
    struct s_141970f90_35 *v3;
    bool v4, v5, v164;
    uint64_t v6, v11, v14, v17, v24, v38, v91, v147, v148, v160, v168;
    struct s_141970f90_36 *v7;
    uint8_t v8, v10, v89, v117, v118;
    struct s_141970f90_37 *v9, *v96, *v161, *v170;
    uint32_t v12, v13, v16, v21, v22, v23, v36, v88, v90, v95, v119, v120, v157, v158, v162, v163, v165,
        v166, v169, v171, v172, v173, v174, v175, v176, v177;
    float v15, v29, v30, v31, v32, v33, v34, v35, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v69, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v85, v86, v87, v94, v98, v99,
        v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v149, v150, v151, v152, v153, v154, v155,
        v156;
    struct s_141970f90_38 *v18;
    void *v19, *v25, *v26, *v27, *v28, *v39, *v41, *v42, *v45, *v46, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v68, *v70, *v72, *v82, *v83, *v84, *v121;
    struct s_141970f90_39 *v20;
    struct s_141970f90_40 *v37, *v40, *v43, *v44, *v47, *v97, *v101, *v159, *v167;
    struct s_141970f90_41 *v92;
    struct s_141970f90_42 *v93;
    uint32_t local_128;
    uint8_t local_124[4];
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_141970f90_32 *)this->f0x10_64;
    shadow_3 = 0;
    v2 = (struct s_141970f90_33 *)v1->f0x18_64;
    v3 = *(ptr_u *)(this->f0x18_64 + 24);
    v4 = v2 == NULL;
    if (v4) {
        local_e0 = 0;
    } else {
        local_e0 = v2->f0x30_64;
    }
    v5 = v3 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = v3->f0x30_64;
    }
    v7 = (struct s_141970f90_36 *)a5;
    local_118 = v6;
    if ((v4 || !(3.4028235e38f > v2->f0xc8_f32)) && (v5 || !(3.4028235e38f > v3->f0xc8_f32))) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v9 = (struct s_141970f90_37 *)this->f0x8_64;
    if ((v9->f0x78_8 & 2) != 0 || v8 != 0) {
        v8 = 1;
    }
    shadow_2 = v8;
    if (!f32_lessgreater(0.0f, v9->f0x70_f32)) {
        v10 = 0;
    } else {
        v10 = 16;
    }
    if (!f32_lessgreater(0.0f, v9->f0x74_f32)) {
        v11 = 0;
    } else {
        v11 = 32;
    }
    v12 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v11 + v10);
    *(uint32_u *)local_124 = v12;
    if (v8 != 0) {
        v13 = this->f0x44_32;
        if (v13 >= this->f0x58_32) {
            sub_141973050((void *)this + 80, v13);
            v12 = *(uint32_u *)local_124;
        }
        this->f0x5c_32 = v13;
        v14 = this->f0x8_64 + 120;
        *(uint32_u *)v14 = *(uint32_u *)v14 | 0x200;
    }
    v15 = 1.0f / a3;
    v16 = as_u32(v15);
    local_108 = 0;
    local_128 = as_u32(v15);
    if (this->f0x34_32 == 0) {
        return as_f32(v16);
    }
    v17 = 0;
    do {
        v18 = (struct s_141970f90_38 *)(v17 * 112 + this->f0x28_64);
        *(ptr_u *)shadow_0 = v18;
        v19 = (void *)v18 + 105;
        if (*(uint8_t *)v19 == 1) {
            v20 = *(ptr_u *)((void *)v18 + 96);
            *(uint8_t *)v19 = 0;
            if (v20 != NULL) {
                do {
                    v21 = v20->f0x18_32;
                    if (v21 == 0) goto continue_b42;
                    *(uint8_t *)&a5 = (uint8_t)v12 | 1;
                    v22 = 0;
                    v23 = v21;
                    do {
                        v24 = v22;
                        v25 = (void *)v20 + v24 * 12;
                        v26 = v25 + 28;
                        v27 = v25 + 32;
                        v28 = v25 + 36;
                        v29 = *(float_u *)v26 - a4->f0x70_f32;
                        v30 = *(float_u *)v27 - a4->f0x74_f32;
                        v31 = *(float_u *)v28 - a4->f0x78_f32;
                        v32 = *(float_u *)v26 - v7->f0x70_f32;
                        v33 = *(float_u *)v27 - v7->f0x74_f32;
                        v34 = *(float_u *)v28 - v7->f0x78_f32;
                        v35 = (*(float_u *)((void *)v20 + (v24 << 2) + 76) + *(float_u *)(this->f0x8_64 + 60)) * as_f32(v16);
                        if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                            sub_141959b90(a2, 144);
                        }
                        v36 = a2->f0x8_32;
                        v37 = (struct s_141970f90_40 *)a2->f0x10_64;
                        v38 = v36 + a2->f0x18_64;
                        a2->f0x8_32 = v36 + 144;
                        *(uint64_u *)(v38 + 108) = *(uint64_u *)shadow_0;
                        v39 = (void *)(v38 + 2);
                        *(uint8_t *)v39 = a5;
                        v40 = (struct s_141970f90_40 *)local_e0;
                        v41 = (void *)(v38 + 44);
                        *(float_u *)v41 = v35;
                        v42 = (void *)(v38 + 24);
                        *(uint64_u *)v42 = 0;
                        *(uint16_u *)v38 = 1;
                        v43 = v40 != NULL ? v40 : v37;
                        v44 = (struct s_141970f90_40 *)local_118;
                        v45 = (void *)(v38 + 8);
                        *(ptr_u *)v45 = v43;
                        v46 = (void *)(v38 + 140);
                        *(uint32_u *)v46 = 0;
                        *(uint64_u *)(v38 + 124) = 0;
                        v47 = v44 != NULL ? v44 : v37;
                        v48 = (void *)(v38 + 16);
                        *(ptr_u *)v48 = v47;
                        v49 = (void *)(v38 + 32);
                        *(uint32_u *)v49 = v20->f0x0_32;
                        v50 = (void *)(v38 + 36);
                        *(uint32_u *)v50 = v20->f0x4_32;
                        v51 = (void *)(v38 + 40);
                        *(uint32_u *)v51 = v20->f0x8_32;
                        v52 = (void *)(v38 + 48);
                        *(uint32_u *)v52 = v20->f0x0_32;
                        v53 = (void *)(v38 + 52);
                        *(uint32_u *)v53 = v20->f0x4_32;
                        v54 = (void *)(v38 + 56);
                        *(uint32_u *)v54 = v20->f0x8_32;
                        *(uint64_u *)(v38 + 132) = 0x7f7fffff;
                        v55 = v20->f0x4_f32;
                        v56 = v20->f0x0_f32;
                        v57 = v20->f0x8_f32;
                        v58 = v30 * v57 - v31 * v55;
                        v59 = v55 * v55 + v56 * v56 + v57 * v57;
                        v60 = v29 * v55 - v30 * v56;
                        v61 = v31 * v56 - v29 * v57;
                        v62 = v60 * v43->f0x54_f32;
                        v63 = v60 * v43->f0x58_f32;
                        v64 = v58 * v43->f0x3c_f32 + v61 * v43->f0x48_f32;
                        v65 = v60 * v43->f0x5c_f32;
                        v66 = v58 * v43->f0x40_f32 + v61 * v43->f0x4c_f32;
                        v67 = v58 * v43->f0x44_f32 + v61 * v43->f0x50_f32;
                        v68 = (void *)(v38 + 64);
                        *(float_u *)v68 = v58;
                        v69 = v63 + v66;
                        v70 = (void *)(v38 + 68);
                        *(float_u *)v70 = v61;
                        v71 = v62 + v64;
                        v72 = (void *)(v38 + 72);
                        *(float_u *)v72 = v60;
                        v73 = v65 + v67;
                        *(float_u *)(v38 + 100) = v69;
                        *(float_u *)(v38 + 96) = v71;
                        *(float_u *)(v38 + 104) = v73;
                        v74 = (v69 * v61 + v71 * v58 + v73 * v60 + v59 * v43->f0x2c_f32) * as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v39 >> 4) & 1)));
                        v75 = v33 * v20->f0x8_f32 - v34 * v20->f0x4_f32;
                        v76 = v34 * v20->f0x0_f32 - v32 * v20->f0x8_f32;
                        v77 = v32 * v20->f0x4_f32 - v33 * v20->f0x0_f32;
                        v78 = v75 * v47->f0x44_f32 + v76 * v47->f0x50_f32;
                        v79 = v77 * v47->f0x5c_f32;
                        v80 = v77 * v47->f0x54_f32 + (v75 * v47->f0x3c_f32 + v76 * v47->f0x48_f32);
                        v81 = v77 * v47->f0x58_f32 + (v75 * v47->f0x40_f32 + v76 * v47->f0x4c_f32);
                        v82 = (void *)(v38 + 80);
                        *(float_u *)v82 = v75;
                        v83 = (void *)(v38 + 84);
                        *(float_u *)v83 = v76;
                        v84 = (void *)(v38 + 88);
                        *(float_u *)v84 = v77;
                        v85 = v79 + v78;
                        *(float_u *)(v38 + 112) = v80;
                        *(float_u *)(v38 + 116) = v81;
                        *(float_u *)(v38 + 120) = v85;
                        v86 = v74 + (v81 * v76 + v80 * v75 + v85 * v77 + v59 * v47->f0x2c_f32) * as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v39 >> 5) & 1)));
                        if (!f32_lessgreater(v86, 0.0f)) {
                            v87 = 0.0f;
                        } else {
                            v87 = 1.0f / v86;
                        }
                        v88 = v23 - 1;
                        *(float_u *)(v38 + 60) = v87;
                        v89 = shadow_2;
                        *(uint8_t *)(v38 + 1) = v88;
                        *(float_u *)(v38 + 76) = v87 * 0.8f;
                        if (v89 != 0) {
                            v90 = shadow_3;
                            v91 = ((v24 + (uint64_t)(uint32_t)((int64_t)((uint64_t)v20 - this->f0x38_64) / 136) * 6) << 4) + this->f0x50_64;
                            *(uint64_u *)v42 = v91;
                            shadow_3 = v90 + 1;
                            *(uint8_t *)(v91 + 12) = 0;
                            *(uint32_u *)(v91 + 8) = 0;
                        }
                        if (0.0f >= *(float_u *)(this->f0x8_64 + 56)) goto continue_b41;
                        v92 = *(ptr_u *)v45;
                        v93 = *(ptr_u *)v48;
                        v94 = *(float_u *)v50 * v92->f0x4_f32 + *(float_u *)v49 * v92->f0x0_f32 + *(float_u *)v51 * v92->f0x8_f32 + (v92->f0x14_f32 * *(float_u *)v70 + v92->f0x10_f32 * *(float_u *)v68 + v92->f0x18_f32 * *(float_u *)v72) - (v93->f0x14_f32 * *(float_u *)v83 + v93->f0x10_f32 * *(float_u *)v82 + v93->f0x18_f32 * *(float_u *)v84 + (v93->f0x4_f32 * *(float_u *)v53 + v93->f0x0_f32 * *(float_u *)v52 + v93->f0x8_f32 * *(float_u *)v54));
                        if (!(v94 >= this->f0x20_f32)) {
                            *(uint32_u *)v41 = 0;
                            *(uint32_u *)v46 = as_u32(v94 * *(float_u *)(this->f0x8_64 + 56)) ^ 0x80000000;
                        }
                    continue_b41:
                        v16 = local_128;
                        v95 = v22 + 1;
                        v22 = v95;
                        v23 = v88;
                    } while (v22 < v20->f0x18_32);
                continue_b42:
                    v20 = (struct s_141970f90_39 *)v20->f0x10_64;
                    v12 = *(uint32_u *)local_124;
                } while (v20 != NULL);
                v18 = *(ptr_u *)shadow_0;
            }
            v96 = (struct s_141970f90_37 *)this->f0x8_64;
            if (0.0f >= v96->f0x34_f32 && 0.0f >= v96->f0x30_f32) goto continue_b62;
            v97 = (struct s_141970f90_40 *)local_e0;
            if (v97 == NULL) {
                v98 = 0.0f;
                v99 = 0.0f;
                v100 = 0.0f;
            } else {
                v98 = v97->f0x0_f32;
                v99 = v97->f0x4_f32;
                v100 = v97->f0x8_f32;
            }
            v101 = (struct s_141970f90_40 *)local_118;
            if (v101 != NULL) {
                v98 = v98 - v101->f0x0_f32;
                v99 = v99 - v101->f0x4_f32;
                v100 = v100 - v101->f0x8_f32;
            }
            v102 = v18->f0x54_f32;
            v103 = v18->f0x50_f32;
            v104 = v18->f0x58_f32;
            v105 = v98 * v103 + v99 * v102 + v100 * v104;
            v106 = v100 - v105 * v104;
            v107 = v98 - v105 * v103;
            v108 = v99 - v105 * v102;
            local_f8 = as_u32(v106);
            local_100 = as_u32(v107);
            local_fc = as_u32(v108);
            v109 = v108 * v108 + v107 * v107 + v106 * v106;
            if (!(v109 > 0.1f)) {
                sub_141972db0((void *)v18 + 80, &local_100, &local_f0);
                v110 = as_f32(local_f8);
                v111 = as_f32(local_fc);
                v112 = as_f32(local_100);
                v113 = as_f32(local_ec);
                v114 = as_f32(local_e8);
                v115 = as_f32(local_f0);
                v101 = (struct s_141970f90_40 *)local_118;
            } else {
                v116 = 1.0f / f32_sqrt(v109);
                v111 = v108 * v116;
                v110 = v106 * v116;
                v112 = v107 * v116;
                v115 = v111 * v104 - v110 * v102;
                local_f0 = as_u32(v115);
                v113 = v110 * v103 - v112 * v104;
                v114 = v112 * v102 - v111 * v103;
                local_ec = as_u32(v113);
                local_e8 = as_u32(v114);
            }
            v117 = v18->f0x68_8;
            local_10c = 0;
            if (v117 == 0) goto continue_b62;
            v118 = *(uint8_t *)local_124 | 1;
            v119 = 0;
            v120 = (uint32_t)v117 << 1;
            do {
                v121 = (void *)v18 + (uint64_t)v119 * 24;
                v122 = *(float_u *)(v121 + 12);
                v123 = *(float_u *)(v121 + 8);
                v124 = *(float_u *)(v121 + 28);
                v125 = *(float_u *)(v121 + 16);
                v126 = *(float_u *)(v121 + 24);
                v127 = v126 * v7->f0x58_f32;
                v128 = v125 * a4->f0x68_f32 + (v123 * a4->f0x50_f32 + v122 * a4->f0x5c_f32) + a4->f0x74_f32;
                v129 = v125 * a4->f0x64_f32 + (v123 * a4->f0x4c_f32 + v122 * a4->f0x58_f32) + a4->f0x70_f32;
                v130 = *(float_u *)(v121 + 20);
                v131 = v126 * v7->f0x5c_f32;
                v132 = v130 * v7->f0x50_f32;
                v133 = v126 * v7->f0x60_f32;
                v134 = v125 * a4->f0x6c_f32 + (v123 * a4->f0x54_f32 + v122 * a4->f0x60_f32) + a4->f0x78_f32;
                *(float_u *)&a5 = v124 * v7->f0x64_f32;
                v135 = v124 * v7->f0x6c_f32;
                *(float_u *)shadow_0 = v124 * v7->f0x68_f32;
                v136 = as_f32((uint32_t)a5) + (v130 * v7->f0x4c_f32 + v127);
                v137 = *(float_u *)shadow_0 + (v132 + v131);
                v138 = v135 + (v130 * v7->f0x54_f32 + v133);
                *(float_u *)&a5 = v136;
                *(float_u *)shadow_0 = v137;
                v139 = v137 + v7->f0x74_f32;
                local_110 = as_u32(v138);
                v140 = as_f32(local_110) + v7->f0x78_f32;
                v141 = v136 + v7->f0x70_f32;
                local_120 = as_u32(v139);
                local_11c = as_u32(v140);
                v142 = v140 - v134;
                v143 = v141 - v129;
                v144 = v139 - v128;
                v145 = v144 * v111 + v143 * v112 + v142 * v110;
                v146 = as_f32(local_110);
                v147 = a2->f0xc_32;
                v148 = (uint64_t)a2->f0x8_32 + 144;
                v149 = v144 * v113 + v143 * v115 + v142 * v114;
                v150 = as_f32(local_11c) - v110 * v145 - v114 * v149 - a4->f0x78_f32;
                v151 = v141 - v112 * v145 - v115 * v149 - a4->f0x70_f32;
                v152 = as_f32(local_120) - v111 * v145 - v113 * v149 - a4->f0x74_f32;
                v153 = v150 + a4->f0x78_f32 - (v146 + v7->f0x78_f32);
                v154 = v151 + a4->f0x70_f32 - (as_f32((uint32_t)a5) + v7->f0x70_f32);
                v155 = v152 + a4->f0x74_f32 - (*(float_u *)shadow_0 + v7->f0x74_f32);
                v156 = (v155 * v111 + v154 * v112 + v153 * v110) * as_f32(local_128);
                local_120 = as_u32((v155 * v113 + v154 * v115 + v153 * v114) * as_f32(local_128));
                local_11c = as_u32(v156);
                if (v148 < v147) {
                    v157 = as_u32(v156);
                } else {
                    sub_141959b90(a2, 144);
                    v101 = (struct s_141970f90_40 *)local_118;
                    v157 = local_11c;
                }
                v158 = a2->f0x8_32;
                v159 = (struct s_141970f90_40 *)a2->f0x10_64;
                v160 = v158 + a2->f0x18_64;
                a2->f0x8_32 = v158 + 144;
                v161 = (struct s_141970f90_37 *)this->f0x8_64;
                v162 = v161->f0x34_32;
                v163 = v161->f0x30_32;
                *(uint16_u *)v160 = 6;
                v164 = v97 != NULL;
                *(ptr_u *)(v160 + 108) = v18;
                *(uint8_t *)(v160 + 2) = v118;
                *(uint64_u *)(v160 + 8) = v164 ? (uint64_t)v97 : (uint64_t)v159;
                *(uint64_u *)(v160 + 16) = v101 != NULL ? (uint64_t)v101 : (uint64_t)v159;
                *(float_u *)(v160 + 32) = v112;
                *(float_u *)(v160 + 36) = v111;
                *(float_u *)(v160 + 40) = v110;
                *(float_u *)(v160 + 48) = v112;
                *(float_u *)(v160 + 52) = v111;
                *(float_u *)(v160 + 56) = v110;
                *(uint32_u *)(v160 + 76) = v162;
                v165 = a5;
                *(uint32_u *)(v160 + 44) = v157;
                *(uint32_u *)(v160 + 92) = v163;
                *(uint32_u *)(v160 + 140) = 0;
                *(uint64_u *)(v160 + 124) = 0;
                *(float_u *)(v160 + 64) = v151;
                *(float_u *)(v160 + 68) = v152;
                *(float_u *)(v160 + 72) = v150;
                *(uint32_u *)(v160 + 80) = v165;
                *(uint32_u *)(v160 + 84) = *(uint32_u *)shadow_0;
                *(float_u *)(v160 + 88) = v146;
                *(ptr_u *)(v160 + 24) = v18;
                *(uint8_t *)(v160 + 1) = v120 - 1;
                if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                    sub_141959b90(a2, 144);
                    v101 = (struct s_141970f90_40 *)local_118;
                }
                v166 = a2->f0x8_32;
                v167 = (struct s_141970f90_40 *)a2->f0x10_64;
                v168 = v166 + a2->f0x18_64;
                v169 = local_120;
                a2->f0x8_32 = v166 + 144;
                v170 = (struct s_141970f90_37 *)this->f0x8_64;
                v171 = v170->f0x34_32;
                v172 = v170->f0x30_32;
                *(uint16_u *)v168 = 6;
                *(ptr_u *)(v168 + 108) = v18;
                *(uint8_t *)(v168 + 2) = v118;
                *(uint64_u *)(v168 + 8) = v164 ? (uint64_t)v97 : (uint64_t)v167;
                *(uint64_u *)(v168 + 16) = v101 != NULL ? (uint64_t)v101 : (uint64_t)v167;
                v173 = v120 - 2;
                *(float_u *)(v168 + 32) = v115;
                *(float_u *)(v168 + 36) = v113;
                *(float_u *)(v168 + 40) = v114;
                *(float_u *)(v168 + 48) = v115;
                *(float_u *)(v168 + 52) = v113;
                *(float_u *)(v168 + 56) = v114;
                *(uint32_u *)(v168 + 76) = v171;
                v174 = a5;
                *(uint32_u *)(v168 + 44) = v169;
                *(uint32_u *)(v168 + 92) = v172;
                *(uint32_u *)(v168 + 140) = 0;
                *(uint64_u *)(v168 + 124) = 0;
                *(float_u *)(v168 + 64) = v151;
                *(float_u *)(v168 + 68) = v152;
                *(float_u *)(v168 + 72) = v150;
                *(uint32_u *)(v168 + 80) = v174;
                *(uint32_u *)(v168 + 84) = *(uint32_u *)shadow_0;
                *(float_u *)(v168 + 88) = v146;
                *(ptr_u *)(v168 + 24) = v18;
                *(uint8_t *)(v168 + 1) = v173;
                v175 = v18->f0x68_8;
                v176 = local_10c + 1;
                local_10c = v176;
                v119 = v176;
                v120 = v173;
            } while (v119 < v175);
        } else {
            *(uint8_t *)v19 = 2;
        }
    continue_b62:
        v177 = local_108 + 1;
        v16 = local_128;
        v12 = *(uint32_u *)local_124;
        local_108 = v177;
        v17 = v177;
    } while (v177 < this->f0x34_32);
    return as_f32(v16);
}
