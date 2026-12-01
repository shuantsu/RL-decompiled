/* class_141b7eaa0::vf103 @ 0x1405bdd60
 * name: class_141b7eaa0::vf103 (vtable); C name class_141b7eaa0__vf103
 * 3790 bytes, 163 blocks, 804 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bddd8 (indirect)
 *   0x1405bdde9 (indirect)
 *   0x1405bde00 sub_14094d1d0
 *   0x1405bdf21 (indirect)
 *   0x1405bdf40 (indirect)
 *   0x1405bdf58 (indirect)
 *   0x1405bdf71 (indirect)
 *   0x1405bdf7e sub_1405bdbf0
 *   0x1405bdf92 sub_1405bdbf0
 *   0x1405be10e (indirect)
 *   0x1405be166 sub_14053af80
 *   0x1405be172 sub_14053e2c0
 *   0x1405be1e7 (indirect)
 *   0x1405be25f (indirect)
 *   0x1405be294 (indirect)
 *   0x1405be445 (indirect)
 *   0x1405be53b sub_140539f40
 *   0x1405be547 sub_14053d900
 *   0x1405be592 sub_140539f40
 *   0x1405be59e sub_14053d900
 *   0x1405be5e6 sub_1405ae400
 *   0x1405be635 sub_14053af80
 *   0x1405be641 sub_14053e2c0
 *   0x1405be6a5 sub_140539f40
 *   0x1405be6b1 sub_14053d900
 *   0x1405be726 sub_14053af80
 *   0x1405be732 sub_14053e2c0
 *   0x1405be795 sub_140539f40
 *   0x1405be7a1 sub_14053d900
 *   0x1405be8e5 (indirect)
 *   0x1405be915 (indirect)
 *   0x1405beac1 (indirect)
 *   0x1405beb76 (indirect)
 * structure: 100 ifs, 0 switches, 12 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f66e0 g_1424f66e0 read|write 8
 *   0x1424f7f80 g_1424f7f80 read|addr|arg 4
 *   0x1424f7f84 g_1424f7f84 read 4
 *   0x1424f7f88 g_1424f7f88 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 103, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 103 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 103 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 103 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 103 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 103 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 103 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 103 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 103 of 0x141b99500 vtable_141b99500 [code]
 *   slot 103 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 103 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 103 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 103 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 103 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 103 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 103 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 103 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf103(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xc9_8, f0xe0_64, f0xfc_32, f0x100_8, f0x208_64 */

struct s_1405bdd60_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_1405bdd60_34 * */
            uint8_t _pad_0x58[56];
            uint64_t f0x90_64; /* struct s_1405bdd60_35 * */
            uint8_t _pad_0x98[12];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[212];
            uint8_t f0x190_8;
            uint8_t _pad_0x191[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[400];
            uint32_t f0x190_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_3) == 404, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405bdd60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405bdd60_36 * */
    uint8_t _pad_0x58[76];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_32) == 188, "");

struct s_1405bdd60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1405bdd60_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_33) == 72, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405bdd60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405bdd60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_34) == 136, "");

struct s_1405bdd60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_35) == 256, "");

struct s_1405bdd60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405bdd60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_36) == 136, "");

struct s_1405bdd60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405bdd60_38 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[68];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[196];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_37) == 608, "");

struct s_1405bdd60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405bdd60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_38) == 136, "");

struct s_1405bdd60_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405bdd60_40 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[68];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[196];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_39) == 608, "");

struct s_1405bdd60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405bdd60_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_40) == 136, "");

struct s_1405bdd60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1405bdd60_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_41) == 72, "");

struct s_1405bdd60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1405bdd60_39 * */
    uint64_t f0x48_64; /* struct s_1405bdd60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405bdd60_42) == 80, "");

// 0x1405bdd60 class_141b7eaa0__vf103 (3790 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf103(struct class_141b7eaa0 *this, struct class_141b7eaa0 *a2, uint64_t a3, struct s_1405bdd60_3 *a4, uint64_t a5)
{
    bool v1;
    uint8_t v2, v3;
    struct class_141b7eaa0 *v4, *v5, *v9, *v10;
    void *v6, *v45, *v60, *v63, *v67, *v69, *v75, *v77, *v118, *v127, *v156, *v161;
    uint64_t v7, v119, v158;
    uint32_t v8, v12, v13, v29, v72, v73, v88, v89, v105, v131, v132, v159, v160, v162;
    struct s_1405bdd60_3 *v11, *v49;
    float v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v80, v81, v82, v83, v84, v85, v86, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v120, v121, v122, v124, v125, v126, v128, v129, v130, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154;
    struct s_1405bdd60_32 *v59, *v62, *v133;
    struct s_1405bdd60_36 *v61, *v64;
    int32_t v65, v155;
    struct s_1405bdd60_37 *v66, *v70;
    struct s_1405bdd60_38 *v68, *v71;
    struct s_1405bdd60_39 *v74, *v78;
    struct s_1405bdd60_40 *v76, *v79;
    struct s_1405bdd60_41 *v87;
    struct s_1405bdd60_42 *v123;
    struct s_1405bdd60_34 *v157;
    uint32_t local_1e8;
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_138[8];
    uint64_t local_130;
    uint128_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(ptr_u *)shadow_0 = this;
    if ((uint32_t)this->vt->vf175_Bytes(this) /* likely */ != 0) {
        if ((uint32_t)a2->vt->vf175_Bytes(a2) /* likely */ != 0) {
            return 0;
        }
    }
    if ((uint64_t)a2 == sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) || this == a2) {
        return 0;
    }
    v1 = (this->f0xfc_32 & 0x4000000) == 0;
    if (!v1) {
        v2 = this->f0xc9_8;
        if ((v2 == 9 || v2 == 7 || (this->f0x100_8 & 4) != 0) && (a2->f0xfc_32 & 0x4000000) != 0) {
            v3 = a2->f0xc9_8;
            if (v3 == 9 || v3 == 7 || (a2->f0x100_8 & 4) != 0) {
                return 0;
            }
        }
    }
    v4 = this;
    do {
        if (v4 == a2) {
            return 0;
        }
        v4 = (struct class_141b7eaa0 *)v4->f0xe0_64;
    } while (v4 != NULL);
    v5 = a2;
    while (v5 != NULL) {
        if (v5 == this) {
            return 0;
        }
        v5 = (struct class_141b7eaa0 *)v5->f0xe0_64;
    }
    if (v1) {
        return 0;
    }
    if ((a2->f0xfc_32 & 0x4000000) == 0) {
        return 0;
    }
    v6 = (void *)(uint64_t)this->vt;
    local_10c = 0xffffffff;
    local_130 = 0;
    local_128 = 0;
    local_118 = 0;
    v7 = a3 != 0 ? a3 : (uint64_t)local_138;
    local_110 = 0;
    *(uint64_u *)local_1c8 = v7;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0xffffffff;
    local_d4 = 0;
    if (((struct class_141b7eaa0_vtbl *)v6)->vf183_Bytes(this) /* likely */ == 0) {
        if (a2->vt->vf183_Bytes(a2) /* likely */ == 0) {
            if ((uint32_t)this->vt->vf178_Bytes(this) /* likely */ == 0) {
                if ((uint32_t)a2->vt->vf178_Bytes(a2) /* likely */ != 0) {
                    v8 = 0;
                    v9 = this;
                    v10 = a2;
                } else if ((uint32_t)sub_1405bdbf0(this) == 0) {
                    if ((uint32_t)sub_1405bdbf0(a2) == 0) {
                        if (a4 != NULL) {
                            if ((a4->f0x190_8 & 4) != 0) {
                                v11 = (struct s_1405bdd60_3 *)a5;
                                if (v11 != NULL && (v11->f0x190_8 & 4) != 0) {
                                    local_1d8 = (this->f0xfc_32 >> 11) & 0x20000;
                                    if ((uint64_t)v11 != this->f0x208_64) {
                                        VCALL(v11, 136)(v11, &local_1d8) /* likely */;
                                    }
                                    v12 = (*(uint32_u *)(a4->f0x90_64 + 252) >> 11) & 0x20000;
                                    *(uint32_u *)shadow_0 = v12;
                                    if ((uint64_t)a4 == a2->f0x208_64) {
                                        v13 = v12;
                                    } else {
                                        VCALL(a4, 136)(a4, shadow_0) /* likely */;
                                        v13 = *(uint32_u *)shadow_0;
                                    }
                                    v14 = a4->f0xb0_f32;
                                    v15 = a4->f0xb4_f32;
                                    v16 = a4->f0xb8_f32;
                                    v17 = a4->f0xa4_f32;
                                    v18 = a4->f0xa8_f32;
                                    v19 = a4->f0xac_f32;
                                    v20 = v17 + v14;
                                    v21 = v11->f0xac_f32;
                                    v22 = v17 - v14;
                                    v23 = v11->f0xb0_f32;
                                    v24 = v11->f0xa4_f32;
                                    v25 = v18 + v15;
                                    v26 = v11->f0xa8_f32;
                                    v27 = v18 - v15;
                                    v28 = v11->f0xb4_f32;
                                    v29 = local_1d8;
                                    v30 = v19 + v16;
                                    v31 = v19 - v16;
                                    v32 = v11->f0xb8_f32;
                                    v33 = v21 + v32;
                                    v34 = v21 - v32;
                                    v35 = v24 + v23;
                                    v36 = v26 + v28;
                                    v37 = v26 - v28;
                                    v38 = v24 - v23;
                                    if (!((v36 - v37) * (v35 - v38) * (v33 - v34) > (v25 - v27) * (v20 - v22) * (v30 - v31))) {
                                        v39 = v35 + *(float_u *)&g_1424f7f80;
                                        v40 = v36 + *(float_u *)&g_1424f7f84;
                                        v41 = v33 + *(float_u *)&g_1424f7f88;
                                        v42 = v38 + *(float_u *)&g_1424f7f80;
                                        v43 = v37 + *(float_u *)&g_1424f7f84;
                                        v44 = v34 + *(float_u *)&g_1424f7f88;
                                        v45 = (void *)a4->f0x0_64;
                                        local_1e8 = v29;
                                        v46 = (v39 - v42) * 0.5f;
                                        v47 = (v40 - v43) * 0.5f;
                                        v48 = (v41 - v44) * 0.5f;
                                        local_1b8 = as_u32(v46);
                                        local_1b4 = as_u32(v47);
                                        local_1b0 = as_u32(v48);
                                        *(float_u *)local_1c8 = v46 + v42;
                                        *(float_u *)&local_1c8[4] = v47 + v43;
                                        local_1c0 = as_u32(v48 + v44);
                                        v49 = a4;
                                    } else {
                                        v50 = v20 - *(float_u *)&g_1424f7f80;
                                        v51 = v25 - *(float_u *)&g_1424f7f84;
                                        v52 = v30 - *(float_u *)&g_1424f7f88;
                                        v53 = v22 - *(float_u *)&g_1424f7f80;
                                        v54 = v27 - *(float_u *)&g_1424f7f84;
                                        v55 = v31 - *(float_u *)&g_1424f7f88;
                                        v45 = (void *)v11->f0x0_64;
                                        local_1e8 = v13;
                                        v56 = (v50 - v53) * 0.5f;
                                        v57 = (v51 - v54) * 0.5f;
                                        v58 = (v52 - v55) * 0.5f;
                                        local_1b8 = as_u32(v56);
                                        local_1b4 = as_u32(v57);
                                        local_1b0 = as_u32(v58);
                                        *(float_u *)local_1c8 = v56 + v53;
                                        *(float_u *)&local_1c8[4] = v57 + v54;
                                        local_1c0 = as_u32(v58 + v55);
                                        v49 = v11;
                                    }
                                    if ((uint32_t)((fn_t)*(uint64_u *)(v45 + 840))(v49, v7, local_1c8, &local_1b8) /* likely */ != 0) {
                                        return 0;
                                    }
                                    *(ptr_u *)(v7 + 72) = v11;
                                    *(ptr_u *)(v7 + 64) = a4;
                                    return 1;
                                }
                            }
                        }
                        v59 = (struct s_1405bdd60_32 *)this->f0x208_64;
                        if (v59 != NULL) {
                            if (a2->f0x208_64 != 0) {
                                if (*(uint64_u *)&g_1424f66e0 == 0) {
                                    *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                                    sub_14053d900();
                                }
                                v60 = *(ptr_u *)&g_1424f66e0;
                                if (v60 != NULL) {
                                    v61 = (struct s_1405bdd60_36 *)v59->f0x50_64;
                                    if (v61 == NULL) {
                                        v59 = NULL;
                                    } else {
                                        while (v61 != v60) {
                                            v61 = (struct s_1405bdd60_36 *)v61->f0x80_64;
                                            if (v61 == NULL) {
                                                v59 = NULL;
                                                break;
                                            }
                                        }
                                    }
                                }
                                v62 = (struct s_1405bdd60_32 *)a2->f0x208_64;
                                if (v62 != NULL) {
                                    if (*(uint64_u *)&g_1424f66e0 == 0) {
                                        *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                                        sub_14053d900();
                                    }
                                    v63 = *(ptr_u *)&g_1424f66e0;
                                    if (v63 != NULL) {
                                        v64 = (struct s_1405bdd60_36 *)v62->f0x50_64;
                                        if (v64 == NULL) {
                                            v62 = NULL;
                                        } else {
                                            while (v64 != v63) {
                                                v64 = (struct s_1405bdd60_36 *)v64->f0x80_64;
                                                if (v64 == NULL) {
                                                    v62 = NULL;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (v59 != NULL && v62 != NULL) {
                                    if ((uint32_t)sub_1405ae400(v59, v62, &g_1424f7f80, v7) != 0) {
                                        return 1;
                                    }
                                }
                            }
                        }
                        local_1a4 = 0;
                        if (this->f0x78_32 == 0) {
                            return 0;
                        }
                        v65 = 0;
                        for (;;) {
                            v66 = *(ptr_u *)(this->f0x70_64 + ((int64_t)v65 << 3));
                            if (v66 == NULL) goto continue_b160;
                            if (*(uint64_u *)&g_1424f66d0 == 0) {
                                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                                sub_14053e2c0();
                            }
                            v67 = *(ptr_u *)&g_1424f66d0;
                            if (v67 != NULL) {
                                v68 = (struct s_1405bdd60_38 *)v66->f0x50_64;
                                if (v68 == NULL) goto continue_b160;
                                while (v68 != v67) {
                                    v68 = (struct s_1405bdd60_38 *)v68->f0x80_64;
                                    if (v68 == NULL) goto continue_b160;
                                }
                            }
                            if ((v66->f0x98_8 & 1) == 0) goto continue_b160;
                            if ((uint8_t)(v66->f0x190_32 & 0x44) != 68) goto continue_b160;
                            if (*(uint64_u *)&g_1424f66e0 == 0) {
                                *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                                sub_14053d900();
                            }
                            v69 = *(ptr_u *)&g_1424f66e0;
                            if (v69 == NULL) {
                                v70 = v66;
                            } else {
                                v71 = (struct s_1405bdd60_38 *)v66->f0x50_64;
                                while (v71 != NULL) {
                                    if (v71 == v69) {
                                        v70 = v66;
                                        goto L_b117;
                                    }
                                    v71 = (struct s_1405bdd60_38 *)v71->f0x80_64;
                                }
                                v70 = NULL;
                            }
                        L_b117:
                            v72 = a2->f0x78_32;
                            local_1a8 = 0;
                            if (v72 == 0) goto continue_b160;
                            v73 = 0;
                            do {
                                v74 = *(ptr_u *)(a2->f0x70_64 + ((int64_t)(int32_t)v73 << 3));
                                if (v74 == NULL) goto continue_b158;
                                if (*(uint64_u *)&g_1424f66d0 == 0) {
                                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                                    sub_14053e2c0();
                                }
                                v75 = *(ptr_u *)&g_1424f66d0;
                                if (v75 != NULL) {
                                    v76 = (struct s_1405bdd60_40 *)v74->f0x50_64;
                                    if (v76 == NULL) goto continue_b158;
                                    while (v76 != v75) {
                                        v76 = (struct s_1405bdd60_40 *)v76->f0x80_64;
                                        if (v76 == NULL) goto continue_b158;
                                    }
                                }
                                if ((v74->f0x98_8 & 1) == 0) {
                                    this = *(ptr_u *)shadow_0;
                                } else {
                                    if ((uint8_t)(v74->f0x190_32 & 0x44) == 68) {
                                        if (*(uint64_u *)&g_1424f66e0 == 0) {
                                            *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                                            sub_14053d900();
                                        }
                                        v77 = *(ptr_u *)&g_1424f66e0;
                                        if (v77 == NULL) {
                                            v78 = v74;
                                        } else {
                                            v79 = (struct s_1405bdd60_40 *)v74->f0x50_64;
                                            while (v79 != NULL) {
                                                if (v79 == v77) {
                                                    v78 = v74;
                                                    goto L_b138;
                                                }
                                                v79 = (struct s_1405bdd60_40 *)v79->f0x80_64;
                                            }
                                            v78 = NULL;
                                        }
                                    L_b138:
                                        if (v70 != NULL && v78 != NULL) {
                                            this = *(ptr_u *)shadow_0;
                                            if (this->f0x208_64 == (uint64_t)v70 && a2->f0x208_64 == (uint64_t)v78) goto continue_b158;
                                            v80 = v78->f0x258_f32 + v70->f0x258_f32;
                                            v81 = *(float_u *)&g_1424f7f88 + v70->f0x108_f32 - v78->f0x108_f32;
                                            v82 = *(float_u *)&g_1424f7f80 + v70->f0x100_f32;
                                            v83 = *(float_u *)&g_1424f7f84 + v70->f0x104_f32;
                                            if (!(v80 * v80 > v81 * v81)) goto continue_b158;
                                            v84 = v82 - v78->f0x100_f32;
                                            v85 = v83 - v78->f0x104_f32;
                                            v86 = v78->f0x25c_f32 + v70->f0x25c_f32;
                                            if (!(v86 * v86 > v84 * v84 + v85 * v85)) goto continue_b158;
                                            v87 = *(ptr_u *)local_1c8;
                                            if (v87 == NULL) {
                                                return 1;
                                            }
                                            v87->f0x40_64 = (uint64_t)v78;
                                            return 1;
                                        }
                                        this = *(ptr_u *)shadow_0;
                                        local_1d0 = (this->f0xfc_32 >> 11) & 0x20000;
                                        if ((uint64_t)v66 != this->f0x208_64) {
                                            VCALL(v66, 136)(v66, &local_1d0) /* likely */;
                                        }
                                        v88 = (a2->f0xfc_32 >> 11) & 0x20000;
                                        local_1d8 = v88;
                                        if ((uint64_t)v74 == a2->f0x208_64) {
                                            v89 = v88;
                                        } else {
                                            VCALL(v74, 136)(v74, &local_1d8) /* likely */;
                                            v89 = local_1d8;
                                        }
                                        v90 = v74->f0xb0_f32;
                                        v91 = v74->f0xb4_f32;
                                        v92 = v74->f0xb8_f32;
                                        v93 = v74->f0xa4_f32;
                                        v94 = v74->f0xa8_f32;
                                        v95 = v74->f0xac_f32;
                                        v96 = v93 + v90;
                                        v97 = v66->f0xac_f32;
                                        v98 = v93 - v90;
                                        v99 = v66->f0xb0_f32;
                                        v100 = v66->f0xa4_f32;
                                        v101 = v94 + v91;
                                        v102 = v66->f0xa8_f32;
                                        v103 = v94 - v91;
                                        v104 = v66->f0xb4_f32;
                                        v105 = local_1d0;
                                        v106 = v95 + v92;
                                        v107 = v95 - v92;
                                        v108 = v66->f0xb8_f32;
                                        v109 = v97 + v108;
                                        v110 = v97 - v108;
                                        v111 = v100 + v99;
                                        v112 = v102 + v104;
                                        v113 = v102 - v104;
                                        v114 = v100 - v99;
                                        if (!((v112 - v113) * (v111 - v114) * (v109 - v110) > (v101 - v103) * (v96 - v98) * (v106 - v107))) {
                                            v115 = v114 + *(float_u *)&g_1424f7f80;
                                            v116 = v113 + *(float_u *)&g_1424f7f84;
                                            v117 = v110 + *(float_u *)&g_1424f7f88;
                                            v118 = (void *)v74->f0x0_64;
                                            v119 = *(uint64_u *)local_1c8;
                                            v120 = (v111 + *(float_u *)&g_1424f7f80 - v115) * 0.5f;
                                            v121 = (v112 + *(float_u *)&g_1424f7f84 - v116) * 0.5f;
                                            v122 = (v109 + *(float_u *)&g_1424f7f88 - v117) * 0.5f;
                                            local_160 = as_u32(v120);
                                            local_15c = as_u32(v121);
                                            local_158 = as_u32(v122);
                                            local_150 = as_u32(v120 + v115);
                                            local_14c = as_u32(v121 + v116);
                                            local_148 = as_u32(v122 + v117);
                                            if ((uint32_t)VTCALL(v118, 105)(v74, v119, &local_150, &local_160, v105) /* likely */ != 0) goto continue_b158;
                                            v123 = *(ptr_u *)local_1c8;
                                        } else {
                                            v124 = v98 - *(float_u *)&g_1424f7f80;
                                            v125 = v103 - *(float_u *)&g_1424f7f84;
                                            v126 = v107 - *(float_u *)&g_1424f7f88;
                                            v127 = (void *)v66->f0x0_64;
                                            v123 = *(ptr_u *)local_1c8;
                                            v128 = (v96 - *(float_u *)&g_1424f7f80 - v124) * 0.5f;
                                            v129 = (v101 - *(float_u *)&g_1424f7f84 - v125) * 0.5f;
                                            v130 = (v106 - *(float_u *)&g_1424f7f88 - v126) * 0.5f;
                                            local_180 = as_u32(v128);
                                            local_17c = as_u32(v129);
                                            local_178 = as_u32(v130);
                                            local_170 = as_u32(v128 + v124);
                                            local_16c = as_u32(v129 + v125);
                                            local_168 = as_u32(v130 + v126);
                                            if ((uint32_t)VTCALL(v127, 105)(v66, v123, &local_170, &local_180, v89) /* likely */ != 0) goto continue_b158;
                                        }
                                        v123->f0x40_64 = (uint64_t)v74;
                                        v123->f0x48_64 = (uint64_t)v66;
                                        return 1;
                                    }
                                    this = *(ptr_u *)shadow_0;
                                }
                            continue_b158:
                                v131 = local_1a8 + 1;
                                local_1a8 = v131;
                                v73 = v131;
                            } while (v73 < a2->f0x78_32);
                        continue_b160:
                            v132 = local_1a4 + 1;
                            local_1a4 = v132;
                            if (v132 >= this->f0x78_32) {
                                return 0;
                            }
                            v65 = v132;
                        }
                    } else {
                        v8 = 0;
                    }
                    v9 = this;
                    v10 = a2;
                } else {
                    v9 = a2;
                    v10 = this;
                    v8 = 0;
                }
            } else {
                v9 = a2;
                v10 = this;
                v8 = 0;
            }
        } else {
            v8 = 1;
            v9 = this;
            v10 = a2;
        }
    } else {
        v9 = a2;
        v10 = this;
        v8 = 1;
    }
    v133 = (struct s_1405bdd60_32 *)v9->f0x208_64;
    if (v133 == NULL) {
        return 0;
    }
    v134 = v133->f0xa4_f32;
    v135 = v133->f0xa8_f32;
    v136 = v133->f0xac_f32;
    v137 = v133->f0xb0_f32;
    v138 = v133->f0xb4_f32;
    v139 = v134 + v137;
    v140 = v133->f0xb8_f32;
    v141 = v135 + v138;
    v142 = v136 + v140;
    v143 = v134 - v137;
    v144 = v135 - v138;
    v145 = v136 - v140;
    if (v9 != this) {
        v146 = v139 - *(float_u *)&g_1424f7f80;
        v147 = v143 - *(float_u *)&g_1424f7f80;
        v148 = v141 - *(float_u *)&g_1424f7f84;
        v149 = v144 - *(float_u *)&g_1424f7f84;
        v150 = v142 - *(float_u *)&g_1424f7f88;
        v151 = v145 - *(float_u *)&g_1424f7f88;
    } else {
        v146 = v139 + *(float_u *)&g_1424f7f80;
        v147 = v143 + *(float_u *)&g_1424f7f80;
        v148 = v141 + *(float_u *)&g_1424f7f84;
        v149 = v144 + *(float_u *)&g_1424f7f84;
        v150 = v142 + *(float_u *)&g_1424f7f88;
        v151 = v145 + *(float_u *)&g_1424f7f88;
    }
    v152 = (v146 - v147) * 0.5f;
    v153 = (v148 - v149) * 0.5f;
    v154 = (v150 - v151) * 0.5f;
    local_1a0 = as_u32(v152);
    local_19c = as_u32(v153);
    local_198 = as_u32(v154);
    local_190 = as_u32(v152 + v147);
    local_18c = as_u32(v153 + v149);
    local_188 = as_u32(v154 + v151);
    if (a4 == NULL || v10 != a2) {
        if (v10->f0x78_32 == 0) {
            a4 = NULL;
            *(ptr_u *)(*(uint64_u *)local_1c8 + 64) = a4;
            return (uint32_t)(a4 != NULL);
        }
        v155 = 0;
        for (;;) {
            a4 = *(ptr_u *)(v10->f0x70_64 + ((int64_t)v155 << 3));
            if (a4 != NULL) {
                if (*(uint64_u *)&g_1424f66d0 == 0) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                }
                v156 = *(ptr_u *)&g_1424f66d0;
                if (v156 != NULL) {
                    v157 = (struct s_1405bdd60_34 *)a4->f0x50_64;
                    if (v157 == NULL) goto L_b60;
                    while (v157 != v156) {
                        v157 = (struct s_1405bdd60_34 *)v157->f0x80_64;
                        if (v157 == NULL) goto L_b60;
                    }
                }
                if ((uint8_t)(a4->f0x190_32 & 0x44) == 68) {
                    v158 = *(uint64_u *)(a4->f0x0_64 + 840);
                    if ((v9->f0xfc_32 & 0x10000000) == 0) {
                        v159 = 0;
                    } else if (v8 == 0) {
                        v159 = 0x20000;
                    } else {
                        v159 = 0;
                    }
                    if ((uint32_t)((fn_t)v158)(a4, *(uint64_u *)local_1c8, &local_190, &local_1a0, v159) /* likely */ == 0) {
                        *(ptr_u *)(*(uint64_u *)local_1c8 + 64) = a4;
                        return (uint32_t)(a4 != NULL);
                    }
                }
            }
        L_b60:
            v160 = v155 + 1;
            if (v160 >= v10->f0x78_32) {
                a4 = NULL;
                *(ptr_u *)(*(uint64_u *)local_1c8 + 64) = a4;
                return (uint32_t)(a4 != NULL);
            }
            v155 = v160;
        }
    }
    if ((uint8_t)(a4->f0x190_32 & 0x44) != 68) {
        a4 = NULL;
        *(ptr_u *)(*(uint64_u *)local_1c8 + 64) = a4;
        return (uint32_t)(a4 != NULL);
    }
    v161 = (void *)a4->f0x0_64;
    if ((v9->f0xfc_32 & 0x10000000) == 0) {
        v162 = 0;
    } else if (v8 == 0) {
        v162 = 0x20000;
    } else {
        v162 = 0;
    }
    if ((uint32_t)VTCALL(v161, 105)(a4, *(uint64_u *)local_1c8, &local_190, &local_1a0, v162) /* likely */ != 0) {
        a4 = NULL;
        *(ptr_u *)(*(uint64_u *)local_1c8 + 64) = a4;
        return (uint32_t)(a4 != NULL);
    }
    *(ptr_u *)(*(uint64_u *)local_1c8 + 64) = a4;
    return (uint32_t)(a4 != NULL);
}
