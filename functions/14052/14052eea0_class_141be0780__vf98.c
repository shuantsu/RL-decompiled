/* class_141be0780::vf98 @ 0x14052eea0
 * name: class_141be0780::vf98 (vtable); C name class_141be0780__vf98
 * 1754 bytes, 72 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052eeed sub_1405b7360
 *   0x14052eef9 sub_1405bb1b0
 *   0x14052f545 sqrt (import)
 * structure: 38 ifs, 0 switches, 3 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * class: class_141be0780 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be0780 vtable_141be0780 [code]
 * interface:
 *   signature: void class_141be0780__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be0780; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_14052eea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14052eea0_33 * */
    uint8_t _pad_0x58[600];
    uint64_t f0x2b0_64;
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_32) == 700, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14052eea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14052eea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_33) == 136, "");

struct s_14052eea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14052eea0_35 * */
    uint64_t f0x80_64; /* struct s_14052eea0_36 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_34) == 173, "");

struct s_14052eea0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_35) == 156, "");

struct s_14052eea0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_36) == 156, "");

struct s_14052eea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14052eea0_38 * */
    uint64_t f0x80_64; /* struct s_14052eea0_39 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_37) == 173, "");

struct s_14052eea0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_38) == 156, "");

struct s_14052eea0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_39) == 156, "");

struct s_14052eea0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14052eea0_41 * */
    uint64_t f0x80_64; /* struct s_14052eea0_42 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_40) == 173, "");

struct s_14052eea0_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_41) == 156, "");

struct s_14052eea0_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_42) == 156, "");

struct s_14052eea0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14052eea0_44 * */
    uint64_t f0x80_64; /* struct s_14052eea0_45 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_43) == 173, "");

struct s_14052eea0_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_44) == 156, "");

struct s_14052eea0_45 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_45) == 156, "");

struct s_14052eea0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14052eea0_47 * */
    uint64_t f0x80_64; /* struct s_14052eea0_48 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_46) == 173, "");

struct s_14052eea0_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_47) == 156, "");

struct s_14052eea0_48 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052eea0_48) == 156, "");

// 0x14052eea0 class_141be0780__vf98 (1754 bytes)
// likely: that there is no result (heuristic)
void class_141be0780__vf98(struct class_141be0780 *this)
{
    uint64_t r8; // = r8 at entry
    struct s_14052eea0_32 *v1;
    uint8_t v2;
    float v3, v4, v5, v7, v8, v15, v16, v17, v18, v19, v25, v26, v28, v29, v30, v31, v32, v33, v35, v36,
        v37, v42, v43, v45, v46, v47, v48, v49, v50, v52, v53, v54, v59, v60, v62, v63, v64, v65, v66,
        v67, v69, v70, v71, v76, v77, v79, v80, v81, v82, v83, v84, v86, v87, v88, v94, v95, v97, v98,
        v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v112;
    uint128_t v6, v27, v44, v61, v78, v96;
    void *v9;
    struct s_14052eea0_33 *v10;
    int32_t v11;
    bool v12;
    uint64_t v13, v20, v24, v34, v41, v51, v58, v68, v75, v85, v89, v93, v103;
    int64_t v14;
    struct s_14052eea0_34 *v21;
    struct s_14052eea0_35 *v22;
    struct s_14052eea0_36 *v23;
    struct s_14052eea0_37 *v38;
    struct s_14052eea0_38 *v39;
    struct s_14052eea0_39 *v40;
    struct s_14052eea0_40 *v55;
    struct s_14052eea0_41 *v56;
    struct s_14052eea0_42 *v57;
    struct s_14052eea0_43 *v72;
    struct s_14052eea0_44 *v73;
    struct s_14052eea0_45 *v74;
    struct s_14052eea0_46 *v90;
    struct s_14052eea0_47 *v91;
    struct s_14052eea0_48 *v92;
    double v111;
    uint64_t local_4c;

    v1 = (struct s_14052eea0_32 *)this->f0x90_64;
    v2 = 0;
    if (v1 == NULL) {
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0;
        v7 = 0.0f;
        v8 = 0.0f;
    } else {
        v9 = *(ptr_u *)&g_1424f7cb0;
        if (v9 == NULL) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
            v9 = *(ptr_u *)&g_1424f7cb0;
            if (v9 == NULL) {
                r8 = __clobbered_r8;
                goto L_b9;
            }
            r8 = __clobbered_r8;
        }
        v10 = (struct s_14052eea0_33 *)v1->f0x50_64;
        if (v10 == NULL) {
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0;
            v7 = 0.0f;
            v8 = 0.0f;
            goto L_b7;
        }
        while (v10 != v9) {
            v10 = (struct s_14052eea0_33 *)v10->f0x80_64;
            if (v10 == NULL) {
                v3 = 0.0f;
                v4 = 0.0f;
                v5 = 0.0f;
                v6 = 0;
                v7 = 0.0f;
                v8 = 0.0f;
                goto L_b7;
            }
        }
    L_b9:
        v11 = v1->f0x2b8_32;
        v12 = v11 < 1;
        if (v12) {
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0;
            v7 = 0.0f;
            v8 = 0.0f;
        } else {
            if (v11 < 4) {
                if (v12) {
                    v3 = 0.0f;
                    v4 = 0.0f;
                    v5 = 0.0f;
                    v6 = 0;
                    v7 = 0.0f;
                    v8 = 0.0f;
                    goto L_b7;
                }
                v13 = v1->f0x2b0_64;
                v14 = 0;
                v15 = 0.0f;
                v16 = 0.0f;
                v17 = 0.0f;
                v6 = 0;
                v18 = 0.0f;
                v19 = 0.0f;
            } else {
                v13 = v1->f0x2b0_64;
                v20 = ((uint64_t)((int64_t)v11 - 4) >> 2) + 1;
                v14 = v20 << 2;
                r8 = v13 + 16;
                v15 = 0.0f;
                v16 = 0.0f;
                v17 = 0.0f;
                v6 = 0;
                v18 = 0.0f;
                v19 = 0.0f;
                do {
                    v21 = *(ptr_u *)(r8 - 16);
                    if (v21 != NULL && (v21->f0xac_8 & 0x10) == 0) {
                        v22 = (struct s_14052eea0_35 *)v21->f0x78_64;
                        if (v22 != NULL) {
                            v23 = (struct s_14052eea0_36 *)v21->f0x80_64;
                            if (v23 != NULL) {
                                if (v2 == 0) {
                                    v24 = v22->f0x90_64;
                                    v25 = v22->f0x98_f32;
                                    local_4c = v24;
                                    v26 = as_f32((uint32_t)(v24 >> 32));
                                    v2 = 1;
                                    v27 = v24;
                                    v28 = as_f32((uint32_t)v24);
                                    v29 = v26;
                                    v30 = v25;
                                } else {
                                    v31 = v22->f0x90_f32;
                                    v32 = v22->f0x94_f32;
                                    v33 = v22->f0x98_f32;
                                    v27 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v31)), 0, 32);
                                    v26 = f32_min_x86(v18, v32);
                                    v25 = f32_min_x86(v19, v33);
                                    v28 = f32_max_x86(v15, v31);
                                    v29 = f32_max_x86(v16, v32);
                                    v30 = f32_max_x86(v17, v33);
                                }
                                if (v2 == 0) {
                                    v34 = v23->f0x90_64;
                                    v17 = v23->f0x98_f32;
                                    local_4c = v34;
                                    v16 = as_f32((uint32_t)(v34 >> 32));
                                    v2 = 1;
                                    v15 = as_f32((uint32_t)v34);
                                    v6 = v34;
                                    v18 = v16;
                                    v19 = v17;
                                } else {
                                    v35 = v23->f0x90_f32;
                                    v36 = v23->f0x94_f32;
                                    v37 = v23->f0x98_f32;
                                    v15 = f32_max_x86(v28, v35);
                                    v16 = f32_max_x86(v29, v36);
                                    v17 = f32_max_x86(v30, v37);
                                    v6 = insert128(v27, as_u32(f32_min_x86(as_f32((uint32_t)v27), v35)), 0, 32);
                                    v18 = f32_min_x86(v26, v36);
                                    v19 = f32_min_x86(v25, v37);
                                }
                            }
                        }
                    }
                    v38 = *(ptr_u *)(r8 - 8);
                    if (v38 != NULL && (v38->f0xac_8 & 0x10) == 0) {
                        v39 = (struct s_14052eea0_38 *)v38->f0x78_64;
                        if (v39 != NULL) {
                            v40 = (struct s_14052eea0_39 *)v38->f0x80_64;
                            if (v40 != NULL) {
                                if (v2 == 0) {
                                    v41 = v39->f0x90_64;
                                    v42 = v39->f0x98_f32;
                                    local_4c = v41;
                                    v43 = as_f32((uint32_t)(v41 >> 32));
                                    v2 = 1;
                                    v44 = v41;
                                    v45 = as_f32((uint32_t)v41);
                                    v46 = v43;
                                    v47 = v42;
                                } else {
                                    v48 = v39->f0x90_f32;
                                    v49 = v39->f0x94_f32;
                                    v50 = v39->f0x98_f32;
                                    v44 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v48)), 0, 32);
                                    v43 = f32_min_x86(v18, v49);
                                    v42 = f32_min_x86(v19, v50);
                                    v45 = f32_max_x86(v15, v48);
                                    v46 = f32_max_x86(v16, v49);
                                    v47 = f32_max_x86(v17, v50);
                                }
                                if (v2 == 0) {
                                    v51 = v40->f0x90_64;
                                    v17 = v40->f0x98_f32;
                                    local_4c = v51;
                                    v16 = as_f32((uint32_t)(v51 >> 32));
                                    v2 = 1;
                                    v15 = as_f32((uint32_t)v51);
                                    v6 = v51;
                                    v18 = v16;
                                    v19 = v17;
                                } else {
                                    v52 = v40->f0x90_f32;
                                    v53 = v40->f0x94_f32;
                                    v54 = v40->f0x98_f32;
                                    v15 = f32_max_x86(v45, v52);
                                    v16 = f32_max_x86(v46, v53);
                                    v17 = f32_max_x86(v47, v54);
                                    v6 = insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), v52)), 0, 32);
                                    v18 = f32_min_x86(v43, v53);
                                    v19 = f32_min_x86(v42, v54);
                                }
                            }
                        }
                    }
                    v55 = *(ptr_u *)r8;
                    if (v55 != NULL && (v55->f0xac_8 & 0x10) == 0) {
                        v56 = (struct s_14052eea0_41 *)v55->f0x78_64;
                        if (v56 != NULL) {
                            v57 = (struct s_14052eea0_42 *)v55->f0x80_64;
                            if (v57 != NULL) {
                                if (v2 == 0) {
                                    v58 = v56->f0x90_64;
                                    v59 = v56->f0x98_f32;
                                    local_4c = v58;
                                    v60 = as_f32((uint32_t)(v58 >> 32));
                                    v2 = 1;
                                    v61 = v58;
                                    v62 = as_f32((uint32_t)v58);
                                    v63 = v60;
                                    v64 = v59;
                                } else {
                                    v65 = v56->f0x90_f32;
                                    v66 = v56->f0x94_f32;
                                    v67 = v56->f0x98_f32;
                                    v61 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v65)), 0, 32);
                                    v60 = f32_min_x86(v18, v66);
                                    v59 = f32_min_x86(v19, v67);
                                    v62 = f32_max_x86(v15, v65);
                                    v63 = f32_max_x86(v16, v66);
                                    v64 = f32_max_x86(v17, v67);
                                }
                                if (v2 == 0) {
                                    v68 = v57->f0x90_64;
                                    v17 = v57->f0x98_f32;
                                    local_4c = v68;
                                    v16 = as_f32((uint32_t)(v68 >> 32));
                                    v2 = 1;
                                    v15 = as_f32((uint32_t)v68);
                                    v6 = v68;
                                    v18 = v16;
                                    v19 = v17;
                                } else {
                                    v69 = v57->f0x90_f32;
                                    v70 = v57->f0x94_f32;
                                    v71 = v57->f0x98_f32;
                                    v15 = f32_max_x86(v62, v69);
                                    v16 = f32_max_x86(v63, v70);
                                    v17 = f32_max_x86(v64, v71);
                                    v6 = insert128(v61, as_u32(f32_min_x86(as_f32((uint32_t)v61), v69)), 0, 32);
                                    v18 = f32_min_x86(v60, v70);
                                    v19 = f32_min_x86(v59, v71);
                                }
                            }
                        }
                    }
                    v72 = *(ptr_u *)(r8 + 8);
                    if (v72 == NULL || (v72->f0xac_8 & 0x10) != 0) goto continue_b52;
                    v73 = (struct s_14052eea0_44 *)v72->f0x78_64;
                    if (v73 == NULL) goto continue_b52;
                    v74 = (struct s_14052eea0_45 *)v72->f0x80_64;
                    if (v74 == NULL) goto continue_b52;
                    if (v2 == 0) {
                        v75 = v73->f0x90_64;
                        v76 = v73->f0x98_f32;
                        local_4c = v75;
                        v77 = as_f32((uint32_t)(v75 >> 32));
                        v2 = 1;
                        v78 = v75;
                        v79 = as_f32((uint32_t)v75);
                        v80 = v77;
                        v81 = v76;
                    } else {
                        v82 = v73->f0x90_f32;
                        v83 = v73->f0x94_f32;
                        v84 = v73->f0x98_f32;
                        v78 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v82)), 0, 32);
                        v77 = f32_min_x86(v18, v83);
                        v76 = f32_min_x86(v19, v84);
                        v79 = f32_max_x86(v15, v82);
                        v80 = f32_max_x86(v16, v83);
                        v81 = f32_max_x86(v17, v84);
                    }
                    if (v2 == 0) {
                        v85 = v74->f0x90_64;
                        v17 = v74->f0x98_f32;
                        local_4c = v85;
                        v16 = as_f32((uint32_t)(v85 >> 32));
                        v2 = 1;
                        v15 = as_f32((uint32_t)v85);
                        v6 = v85;
                        v18 = v16;
                        v19 = v17;
                    } else {
                        v86 = v74->f0x90_f32;
                        v87 = v74->f0x94_f32;
                        v88 = v74->f0x98_f32;
                        v15 = f32_max_x86(v79, v86);
                        v16 = f32_max_x86(v80, v87);
                        v17 = f32_max_x86(v81, v88);
                        v6 = insert128(v78, as_u32(f32_min_x86(as_f32((uint32_t)v78), v86)), 0, 32);
                        v18 = f32_min_x86(v77, v87);
                        v19 = f32_min_x86(v76, v88);
                    }
                continue_b52:
                    r8 = r8 + 32;
                    v20 = v20 - 1;
                } while (v20 != 0);
                if (v14 >= v11) {
                    v3 = v16;
                    v4 = v18;
                    v5 = v15;
                    v7 = v17;
                    v8 = v19;
                    goto L_b7;
                }
            }
            r8 = v13 + (v14 << 3);
            v89 = v11 - v14;
            do {
                v90 = *(ptr_u *)r8;
                if (v90 == NULL || (v90->f0xac_8 & 0x10) != 0) goto continue_b68;
                v91 = (struct s_14052eea0_47 *)v90->f0x78_64;
                if (v91 == NULL) goto continue_b68;
                v92 = (struct s_14052eea0_48 *)v90->f0x80_64;
                if (v92 == NULL) goto continue_b68;
                if (v2 == 0) {
                    v93 = v91->f0x90_64;
                    v94 = v91->f0x98_f32;
                    local_4c = v93;
                    v95 = as_f32((uint32_t)(v93 >> 32));
                    v2 = 1;
                    v96 = v93;
                    v97 = as_f32((uint32_t)v93);
                    v98 = v95;
                    v99 = v94;
                } else {
                    v100 = v91->f0x90_f32;
                    v101 = v91->f0x94_f32;
                    v102 = v91->f0x98_f32;
                    v96 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v100)), 0, 32);
                    v95 = f32_min_x86(v18, v101);
                    v94 = f32_min_x86(v19, v102);
                    v97 = f32_max_x86(v15, v100);
                    v98 = f32_max_x86(v16, v101);
                    v99 = f32_max_x86(v17, v102);
                }
                if (v2 == 0) {
                    v103 = v92->f0x90_64;
                    v17 = v92->f0x98_f32;
                    local_4c = v103;
                    v16 = as_f32((uint32_t)(v103 >> 32));
                    v2 = 1;
                    v15 = as_f32((uint32_t)v103);
                    v6 = v103;
                    v18 = v16;
                    v19 = v17;
                } else {
                    v104 = v92->f0x90_f32;
                    v105 = v92->f0x94_f32;
                    v106 = v92->f0x98_f32;
                    v15 = f32_max_x86(v97, v104);
                    v16 = f32_max_x86(v98, v105);
                    v17 = f32_max_x86(v99, v106);
                    v6 = insert128(v96, as_u32(f32_min_x86(as_f32((uint32_t)v96), v104)), 0, 32);
                    v18 = f32_min_x86(v95, v105);
                    v19 = f32_min_x86(v94, v106);
                }
            continue_b68:
                r8 = r8 + 8;
                v89 = v89 - 1;
            } while (v89 != 0);
            v3 = v16;
            v4 = v18;
            v5 = v15;
            v7 = v17;
            v8 = v19;
        }
    }
L_b7:
    v107 = (v3 - v4) * 0.5f;
    v108 = (v5 - as_f32((uint32_t)v6)) * 0.5f;
    v109 = (v7 - v8) * 0.5f;
    v110 = as_f32((uint32_t)v6) + v108;
    this->f0xa4_f32 = v110;
    this->f0xa8_f32 = v4 + v107;
    this->f0xac_f32 = v8 + v109;
    this->f0xb0_f32 = v108;
    this->f0xb4_f32 = v107;
    this->f0xb8_f32 = v109;
    v111 = (double)(v107 * v107 + v108 * v108 + v109 * v109);
    if (0.0 > v111) {
        v112 = (float)as_f64((uint64_t)sqrt(v111, v111, r8, insert128(v6, as_u32(v110), 0, 32)) /* likely */);
    } else {
        v112 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2((uint128_t)as_u64(v111))));
    }
    this->f0xbc_f32 = v112;
    return;
}
