/* class_14200cf98::~class_14200cf98 @ 0x141383730
 * name: class_14200cf98::~class_14200cf98 (vtable); C name class_14200cf98__dtor
 * 2118 bytes, 155 blocks, 541 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141383779 sub_141388700
 *   0x141383786 sub_1413c7750
 *   0x1413837b4 sub_1413793c0
 *   0x1413837e2 sub_1413793c0
 *   0x141383832 sub_14138c740
 *   0x14138384a sub_1413793c0
 *   0x141383861 (indirect)
 *   0x141383875 (indirect)
 *   0x141383885 (indirect)
 *   0x14138389c (indirect)
 *   0x1413838ab sub_14135f720
 *   0x1413838de (indirect)
 *   0x1413838fa sub_14138e500
 *   0x14138390b (indirect)
 *   0x141383922 (indirect)
 *   0x141383928 sub_1413865c0
 *   0x141383930 sub_141386750
 *   0x141383956 (indirect)
 *   0x141383963 sub_1413c5580
 *   0x141383989 sub_1413c5580
 *   0x1413839a6 (indirect)
 *   0x1413839b6 (indirect)
 *   0x1413839d6 sub_1413f3a30
 *   0x141383a06 (indirect)
 *   0x141383a37 (indirect)
 *   0x141383a6a (indirect)
 *   0x141383aa9 (indirect)
 *   0x141383ad9 sub_14138e660
 *   0x141383aef (indirect)
 *   0x141383af8 (indirect)
 *   0x141383b07 sub_14135f700
 *   0x141383b23 sub_1413793c0
 *   0x141383b38 sub_141379000
 *   0x141383b49 sub_14135f700
 *   0x141383b5d sub_14135f700
 *   0x141383b69 sub_141383460
 *   0x141383b7a sub_14135f720
 *   0x141383b8b sub_14135f700
 *   0x141383b9c sub_14135f700
 *   0x141383ba8 sub_141377650
 *   0x141383bb9 sub_14135f700
 *   0x141383be8 sub_14137b5a0
 *   0x141383c0d (indirect)
 *   0x141383c3a sub_14137b5a0
 *   0x141383c47 sub_14137b5a0
 *   0x141383c67 (indirect)
 *   0x141383c87 sub_141383670
 *   0x141383ca5 sub_1413793c0
 *   0x141383ccd sub_14135f700
 *   0x141383ced (indirect)
 *   0x141383d18 sub_14135f720
 *   0x141383d38 (indirect)
 *   0x141383d42 sub_1413835e0
 *   0x141383d5a class_141dfa7f0::~class_141dfa7f0
 *   0x141383da7 (indirect)
 *   0x141383dc2 (indirect)
 *   0x141383ddd (indirect)
 *   0x141383df8 (indirect)
 *   0x141383e12 (indirect)
 *   0x141383e2a sub_14135f720
 *   0x141383e3b sub_14135f700
 *   0x141383e4c sub_14135f700
 *   0x141383e5d sub_14135f700
 *   0x141383e6e sub_14135f700
 *   0x141383e86 sub_1413793c0
 *   0x141383e92 sub_141377860
 *   0x141383eaa sub_1413793c0
 *   0x141383ebb sub_14135f700
 *   0x141383ee8 sub_14135f720
 *   0x141383f05 (indirect)
 *   0x141383f11 sub_14137b5a0
 *   0x141383f1f sub_14135f700
 *   0x141383f42 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 92 ifs, 0 switches, 19 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008448 g_142008448 stored
 *   0x14200cc70 g_14200cc70 stored
 *   0x14200ce98 g_14200ce98 stored
 *   0x14200cf98 g_14200cf98 stored
 *   0x14200d1d8 g_14200d1d8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200cf98 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200cf98__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0x220_64, f0x228_64, f0x230_64, … (38 in all) */

struct s_141383730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_32) == 16, "");

struct s_141383730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_33) == 16, "");

struct s_141383730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141383730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_34) == 32, "");

struct s_141383730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_35) == 16, "");

struct s_141383730_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_36) == 8, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141383730_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_37) == 8, "");

struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

struct s_141383730_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141383730_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_38) == 48, "");

struct s_141383730_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_39) == 28, "");

struct s_141383730_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_40) == 28, "");

struct s_141383730_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141383730_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_41) == 16, "");

struct s_141383730_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_42) == 16, "");

struct s_141383730_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141383730_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_43) == 32, "");

struct s_141383730_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141383730_44 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_44) == 40, "");

struct s_141383730_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383730_45) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141383670_0; /* likely: accessed elsewhere (types.h) */

// 0x141383730 class_14200cf98__dtor (2118 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__dtor(struct class_14200cf98 *this)
{
    struct s_141383730_32 *v1, *v7, *v69;
    uint32_t v2, v6, v27, v31, v35, v36, v38, v88, v92, v95, v98;
    uint64_t v3, v5, v8, v13, v18, v19, v24, v28, v42, v49, v56, v60, v62, v68, v70, v71, v75, v80, v82,
        v83, v106, v108, v110;
    struct s_141383730_33 *v4;
    struct s_141383730_34 *v9, *v10, *v11;
    struct s_141383730_35 *v12, *v107;
    struct s_141383730_36 *v14;
    bool v15;
    void *v16, *v20, *v21, *v25, *v29, *v32, *v33, *v44, *v50, *v57, *v58, *v61, *v63, *v66, *v72, *v74,
        *v76, *v78, *v81, *v84, *v85, *v86, *v87, *v89, *v90, *v91, *v93, *v94, *v96, *v97, *v99, *v111,
        *v112, *v114;
    struct s_14135f720_0 *v17, *v100;
    struct s_141383730_37 *v22, *v46, *v47, *v117;
    struct s_141383730_38 *v23;
    struct s_141383730_39 *v26;
    struct s_141383730_40 *v30;
    struct s_141383730_41 *v34, *v37, *v40;
    struct s_141383730_42 *v39;
    struct s_141383730_43 *v41, *v45;
    struct s_141383730_44 *v43;
    struct s_141383730_45 *v48, *v105;
    struct s_14135f700_0 *v51;
    struct s_14135f720_0 *v52;
    struct s_14135f700_0 *v53;
    struct s_14135f700_0 *v54;
    struct s_14135f700_0 *v55;
    struct s_14137b5a0_0 *v59;
    struct s_14137b5a0_0 *v64;
    struct s_14137b5a0_0 *v65;
    struct s_141383670_0 *v67;
    struct s_14135f700_0 *v73;
    struct s_14135f720_0 *v77;
    struct class_141dfa7f0 *v79;
    struct s_14135f700_0 *v101;
    struct s_14135f700_0 *v102;
    struct s_14135f700_0 *v103;
    struct s_14135f700_0 *v104;
    struct s_14135f700_0 *v109;
    struct s_14135f720_0 *v113;
    struct s_14137b5a0_0 *v115;
    struct s_14135f700_0 *v116;

    v1 = (struct s_141383730_32 *)this->f0x3d08_64;
    this->vt = (void *)&g_14200cf98;
    this->f0x10_64 = (uint64_t)&g_14200d1d8;
    if (v1 != NULL) {
        sub_1413c7750(v1, 0, sub_141388700(v1));
        if (this->f0x4310_32 != 0) {
            v2 = 0;
            do {
                v3 = (uint64_t)v2 * 96 + (uint64_t)this + 0x3d10;
                v4 = *(ptr_u *)v3;
                if (v4 == NULL) goto continue_b5;
                v5 = v4->f0x8_64;
                v4->f0x8_64 = v5 - 1;
                if (v5 == 1) {
                    sub_1413793c0(v4);
                }
            continue_b5:
                v6 = v2 + 1;
                *(uint64_u *)v3 = 0;
                v2 = v6;
            } while (v2 < this->f0x4310_32);
        }
        v7 = (struct s_141383730_32 *)this->f0x3d08_64;
        if (v7 != NULL) {
            v8 = v7->f0x8_64;
            v7->f0x8_64 = v8 - 1;
            if (v8 == 1) {
                sub_1413793c0(v7);
            }
        }
        this->f0x3d08_64 = 0;
    }
    v9 = (uint64_t)this == 0xffffffffffffbc90 ? NULL : (void *)this + 0x4360;
    v10 = (struct s_141383730_34 *)this->f0x4378_64;
    while (v10 != v9) {
        v11 = (struct s_141383730_34 *)v10->f0x18_64;
        v10->f0x18_64 = 0;
        v10->f0x10_64 = 0;
        v10 = v11;
    }
    this->f0x4370_64 = (uint64_t)v9;
    this->f0x4378_64 = (uint64_t)v9;
    sub_14138c740(this);
    v12 = (struct s_141383730_35 *)this->f0x88_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_64;
        v12->f0x8_64 = v13 - 1;
        if (v13 == 1) {
            sub_1413793c0(v12);
        }
    }
    this->f0x88_64 = 0;
    v14 = (struct s_141383730_36 *)VCALL(&this->f0x10_64, 3)((void *)this + 16, 24) /* likely */;
    v15 = v14 == NULL;
    if (!v15) {
        if ((uint8_t)VCALL(v14, 30)(v14, this) /* likely */ != 0) {
            VCALL(v14, 32)(v14) /* likely */;
        }
    }
    v16 = *(ptr_u *)&g_14251f348;
    VCALL(v16, 12)(v16, this->f0x4348_64) /* likely */;
    v17 = (struct s_14135f720_0 *)this->f0x240_64;
    if (v17 != NULL) {
        sub_14135f720(v17);
    }
    this->f0x240_64 = 0;
    v18 = this->f0x3cf0_64;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = *(ptr_u *)(this->f0x3ce8_64 + (v19 << 3));
            VCALL(v20, 4)(v20) /* likely */;
            v19 = v19 + 1;
        } while (v19 < v18);
    }
    sub_14138e500((void *)this + 0x3ce8, (void *)this + 0x3ce8, 0);
    v21 = (void *)this->f0x50_64;
    if (v21 != NULL) {
        VCALL(v21, 121)(v21) /* likely */;
    }
    this->f0x4340_32 = this->f0x4340_32 | 0x80000;
    v22 = (struct s_141383730_37 *)this->f0x18_64;
    VCALL(v22, 5)(v22) /* likely */;
    sub_1413865c0(this);
    sub_141386750(this);
    v23 = (struct s_141383730_38 *)this->f0x3b88_64;
    if (v23 != NULL) {
        v24 = v23->f0x0_64;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_14251f348;
            VCALL(v25, 12)(v25, v24) /* likely */;
        }
        v26 = (struct s_141383730_39 *)v23->f0x28_64;
        v27 = v26->f0x18_32;
        v26->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413c5580(v26);
        }
        v28 = v23->f0x18_64;
        v29 = (void *)(v23->f0x10_64 + ((v28 - 1) << 3));
        while (v28 != 0) {
            v30 = *(ptr_u *)v29;
            v31 = v30->f0x18_32;
            v30->f0x18_32 = v31 - 1;
            if (v31 == 1) {
                sub_1413c5580(v30);
            }
            v29 = v29 - 8;
            v28 = v28 - 1;
        }
        v32 = *(ptr_u *)&g_14251f348;
        VCALL(v32, 12)(v32, v23->f0x10_64) /* likely */;
        v33 = *(ptr_u *)&g_14251f348;
        VCALL(v33, 12)(v33, v23) /* likely */;
    }
    v34 = (struct s_141383730_41 *)this->f0x4350_64;
    if (v34 != NULL) {
        v35 = 0;
        for (;;) {
            v36 = v35 + 1;
            sub_1413f3a30(v34);
            v34 = (struct s_141383730_41 *)v34->f0x8_64;
            if (v34 != NULL) {
                v35 = v36;
            } else {
                break;
            }
        }
        if (v35 != -1) {
            do {
                v37 = (struct s_141383730_41 *)this->f0x4350_64;
                if (v37 == NULL) {
                    v38 = 0;
                    continue;
                }
                v38 = 0;
                do {
                    if ((uint8_t)VCALL(v37, 1)(v37) /* likely */ != 0) {
                        v38 = v38 + 1;
                    }
                    v37 = (struct s_141383730_41 *)v37->f0x8_64;
                } while (v37 != NULL);
            } while (v36 > v38);
        }
    }
    while (this->f0x20_64 != 0) {
        v39 = (struct s_141383730_42 *)this->f0x20_64;
        this->f0x20_64 = v39->f0x8_64;
        VCALL(v39, 0)(v39, 1) /* likely */;
    }
    while (this->f0x4350_64 != 0) {
        v40 = (struct s_141383730_41 *)this->f0x4350_64;
        this->f0x4350_64 = v40->f0x8_64;
        VCALL(v40, 0)(v40, 1) /* likely */;
    }
    v41 = (struct s_141383730_43 *)this->f0x38_64;
    if (v41 != NULL) {
        v42 = (uint64_t)v41 + 16;
        if (v41->f0x18_64 != v42) {
            v43 = (struct s_141383730_44 *)v41->f0x18_64;
            while ((uint64_t)v43 != v42) {
                if (((uint8_t)(v43->f0x18_32 >> 6) & 1) != 0) {
                    v44 = (void *)v43->f0x10_64;
                    VCALL(v44, 2)(v44, v43, v43->f0x20_64) /* likely */;
                    v43->f0x10_64 = 0;
                }
                v43->f0x18_32 = 32;
                v43 = (struct s_141383730_44 *)v43->f0x8_64;
                v42 = this->f0x38_64 + 16;
            }
        }
    }
    sub_14138e660((void *)this + 0x3cc0, (void *)this + 0x3cc0, 0);
    v45 = (struct s_141383730_43 *)this->f0x38_64;
    if (v45 != NULL) {
        VCALL(v45, 0)(v45, 1) /* likely */;
    }
    v46 = (struct s_141383730_37 *)this->f0x18_64;
    VCALL(v46, 38)(v46) /* likely */;
    v47 = (struct s_141383730_37 *)this->f0x18_64;
    if (v47 != NULL) {
        sub_14135f700(v47);
    }
    this->f0x18_64 = 0;
    v48 = (struct s_141383730_45 *)this->f0x98_64;
    if (v48 != NULL) {
        v49 = v48->f0x8_64;
        v48->f0x8_64 = v49 - 1;
        if (v49 == 1) {
            sub_1413793c0(v48);
        }
    }
    this->f0x98_64 = 0;
    v50 = (void *)this + 0x43a0;
    sub_141379000(v50, 1);
    v51 = (struct s_14135f700_0 *)this->f0x90_64;
    if (v51 != NULL) {
        sub_14135f700(v51);
    }
    this->f0x90_64 = 0;
    if (!v15) {
        sub_14135f700(v14);
    }
    sub_141383460((void *)this + 0x44e8);
    v52 = (struct s_14135f720_0 *)this->f0x44d8_64;
    if (v52 != NULL) {
        sub_14135f720(v52);
    }
    v53 = (struct s_14135f700_0 *)this->f0x44c8_64;
    if (v53 != NULL) {
        sub_14135f700(v53);
    }
    v54 = (struct s_14135f700_0 *)this->f0x44b8_64;
    if (v54 != NULL) {
        sub_14135f700(v54);
    }
    sub_141377650(v50);
    v55 = (struct s_14135f700_0 *)this->f0x4398_64;
    if (v55 != NULL) {
        sub_14135f700(v55);
    }
    v56 = this->f0x4388_64;
    v57 = (void *)this->f0x4380_64;
    v58 = v57 - 8 + (v56 << 4);
    while (v56 != 0) {
        v59 = *(ptr_u *)v58;
        if (v59 != NULL) {
            sub_14137b5a0(v59);
        }
        v58 = v58 - 16;
        v56 = v56 - 1;
    }
    v60 = this->f0x4380_64;
    if (v60 != 0) {
        v61 = *(ptr_u *)&g_14251f348;
        VCALL(v61, 12)(v61, v60) /* likely */;
    }
    v62 = this->f0x4360_64;
    v63 = (void *)(this->f0x4358_64 - 16 + (v62 << 4));
    while (v62 != 0) {
        v64 = *(ptr_u *)(v63 + 8);
        if (v64 != NULL) {
            sub_14137b5a0(v64);
        }
        v65 = *(ptr_u *)v63;
        if (v65 != NULL) {
            sub_14137b5a0(v65);
        }
        v63 = v63 - 16;
        v62 = v62 - 1;
    }
    v66 = *(ptr_u *)&g_14251f348;
    VCALL(v66, 12)(v66, this->f0x4358_64) /* likely */;
    v67 = (void *)this + 0x4310;
    v68 = 16;
    do {
        v67 = (void *)v67 - 96;
        sub_141383670(v67);
        v68 = v68 - 1;
    } while (v68 != 0);
    v69 = (struct s_141383730_32 *)this->f0x3d08_64;
    if (v69 != NULL) {
        v70 = v69->f0x8_64;
        v69->f0x8_64 = v70 - 1;
        if (v70 == 1) {
            sub_1413793c0(v69);
        }
    }
    v71 = this->f0x3cf0_64;
    v72 = (void *)(this->f0x3ce8_64 + ((v71 - 1) << 3));
    while (v71 != 0) {
        v73 = *(ptr_u *)v72;
        if (v73 != NULL) {
            sub_14135f700(v73);
        }
        v72 = v72 - 8;
        v71 = v71 - 1;
    }
    v74 = *(ptr_u *)&g_14251f348;
    VCALL(v74, 12)(v74, this->f0x3ce8_64) /* likely */;
    v75 = this->f0x3cc8_64;
    v76 = (void *)(this->f0x3cc0_64 + ((v75 - 1) << 3));
    while (v75 != 0) {
        v77 = *(ptr_u *)v76;
        if (v77 != NULL) {
            sub_14135f720(v77);
        }
        v76 = v76 - 8;
        v75 = v75 - 1;
    }
    v78 = *(ptr_u *)&g_14251f348;
    VCALL(v78, 12)(v78, this->f0x3cc0_64) /* likely */;
    sub_1413835e0((void *)this + 0x3cb8);
    v79 = (void *)this + 0x3b88;
    v80 = 6;
    do {
        v79 = (void *)v79 - 1672;
        class_141dfa7f0__dtor(v79);
        v80 = v80 - 1;
    } while (v80 != 0);
    v81 = (void *)this + 5192;
    v82 = 6;
    do {
        v83 = *(uint64_u *)(v81 - 48);
        v84 = v81 - 80;
        v85 = v81 - 56;
        v86 = (void *)(*(uint64_u *)v85 + ((v83 - 1) << 3));
        while (v83 != 0) {
            v87 = *(ptr_u *)v86;
            if (v87 == NULL) goto continue_b114;
            v88 = *(uint32_u *)v87;
            *(uint32_u *)v87 = v88 - 1;
            if (v88 == 1) {
                v89 = *(ptr_u *)&g_14251f348;
                VCALL(v89, 12)(v89, v87) /* likely */;
            }
        continue_b114:
            v86 = v86 - 8;
            v83 = v83 - 1;
        }
        v90 = *(ptr_u *)&g_14251f348;
        VCALL(v90, 12)(v90, *(uint64_u *)v85) /* likely */;
        v91 = *(ptr_u *)(v81 - 64);
        if (v91 != NULL) {
            v92 = *(uint32_u *)v91;
            *(uint32_u *)v91 = v92 - 1;
            if (v92 == 1) {
                v93 = *(ptr_u *)&g_14251f348;
                VCALL(v93, 12)(v93, v91) /* likely */;
            }
        }
        v94 = *(ptr_u *)(v81 - 72);
        if (v94 != NULL) {
            v95 = *(uint32_u *)v94;
            *(uint32_u *)v94 = v95 - 1;
            if (v95 == 1) {
                v96 = *(ptr_u *)&g_14251f348;
                VCALL(v96, 12)(v96, v94) /* likely */;
            }
        }
        v97 = *(ptr_u *)v84;
        if (v97 == NULL) goto continue_b124;
        v98 = *(uint32_u *)v97;
        *(uint32_u *)v97 = v98 - 1;
        if (v98 == 1) {
            v99 = *(ptr_u *)&g_14251f348;
            VCALL(v99, 12)(v99, v97) /* likely */;
        }
    continue_b124:
        v81 = v84;
        v82 = v82 - 1;
    } while (v82 != 0);
    v100 = (struct s_14135f720_0 *)this->f0x240_64;
    if (v100 != NULL) {
        sub_14135f720(v100);
    }
    v101 = (struct s_14135f700_0 *)this->f0x238_64;
    if (v101 != NULL) {
        sub_14135f700(v101);
    }
    v102 = (struct s_14135f700_0 *)this->f0x230_64;
    if (v102 != NULL) {
        sub_14135f700(v102);
    }
    v103 = (struct s_14135f700_0 *)this->f0x228_64;
    if (v103 != NULL) {
        sub_14135f700(v103);
    }
    v104 = (struct s_14135f700_0 *)this->f0x220_64;
    if (v104 != NULL) {
        sub_14135f700(v104);
    }
    v105 = (struct s_141383730_45 *)this->f0x98_64;
    if (v105 != NULL) {
        v106 = v105->f0x8_64;
        v105->f0x8_64 = v106 - 1;
        if (v106 == 1) {
            sub_1413793c0(v105);
        }
    }
    sub_141377860((void *)this + 144);
    v107 = (struct s_141383730_35 *)this->f0x88_64;
    if (v107 != NULL) {
        v108 = v107->f0x8_64;
        v107->f0x8_64 = v108 - 1;
        if (v108 == 1) {
            sub_1413793c0(v107);
        }
    }
    v109 = (struct s_14135f700_0 *)this->f0x80_64;
    if (v109 != NULL) {
        sub_14135f700(v109);
    }
    v110 = this->f0x60_64;
    v111 = (void *)this->f0x58_64;
    v112 = v111 - 8 + (v110 << 4);
    while (v110 != 0) {
        v113 = *(ptr_u *)v112;
        if (v113 != NULL) {
            sub_14135f720(v113);
        }
        v112 = v112 - 16;
        v110 = v110 - 1;
    }
    v114 = *(ptr_u *)&g_14251f348;
    VCALL(v114, 12)(v114, this->f0x58_64) /* likely */;
    v115 = (struct s_14137b5a0_0 *)this->f0x48_64;
    if (v115 != NULL) {
        sub_14137b5a0(v115);
    }
    v116 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v116 != NULL) {
        sub_14135f700(v116);
    }
    this->vt = (void *)&g_14200cc70;
    this->f0x10_64 = (uint64_t)&g_14200ce98;
    v117 = (struct s_141383730_37 *)this->f0x18_64;
    if (v117 != NULL) {
        sub_14135f700(v117);
    }
    this->f0x10_64 = (uint64_t)&g_142008448;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
