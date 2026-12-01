/* sub_1418d96b0 @ 0x1418d96b0
 * 2000 bytes, 46 blocks, 525 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0076c
 * calls:
 *   0x1418d96fd (indirect)
 *   0x1418d9706 (indirect)
 *   0x1418d9724 class_142089fa8::vf3
 *   0x1418d9753 (indirect)
 *   0x1418d9771 (indirect)
 *   0x1418d97a0 (indirect)
 *   0x1418d97b3 (indirect)
 *   0x1418d97c9 (indirect)
 *   0x1418d97d2 (indirect)
 *   0x1418d97de (indirect)
 *   0x1418d97f8 (indirect)
 *   0x1418d9807 (indirect)
 *   0x1418d982e (indirect)
 *   0x1418d983a (indirect)
 *   0x1418d9846 (indirect)
 *   0x1418d9860 (indirect)
 *   0x1418d986f (indirect)
 *   0x1418d9896 (indirect)
 *   0x1418d98a2 (indirect)
 *   0x1418d98ae (indirect)
 *   0x1418d98ca (indirect)
 *   0x1418d98d9 (indirect)
 *   0x1418d9900 (indirect)
 *   0x1418d990c (indirect)
 *   0x1418d9918 (indirect)
 *   0x1418d9934 (indirect)
 *   0x1418d9943 (indirect)
 *   0x1418d996a (indirect)
 *   0x1418d9976 (indirect)
 *   0x1418d9982 (indirect)
 *   0x1418d999e (indirect)
 *   0x1418d99ad (indirect)
 *   0x1418d99d4 (indirect)
 *   0x1418d99e0 (indirect)
 *   0x1418d99ec (indirect)
 *   0x1418d9a06 (indirect)
 *   0x1418d9a15 (indirect)
 *   0x1418d9a3c (indirect)
 *   0x1418d9a48 (indirect)
 *   0x1418d9a54 (indirect)
 *   0x1418d9a6e (indirect)
 *   0x1418d9a7d (indirect)
 *   0x1418d9aa4 (indirect)
 *   0x1418d9aba (indirect)
 *   0x1418d9ad9 (indirect)
 *   0x1418d9b00 (indirect)
 *   0x1418d9b17 (indirect)
 *   0x1418d9b36 (indirect)
 *   0x1418d9b5d (indirect)
 *   0x1418d9b74 (indirect)
 *   0x1418d9b93 (indirect)
 *   0x1418d9bba (indirect)
 *   0x1418d9bd1 (indirect)
 *   0x1418d9bee (indirect)
 *   0x1418d9c15 (indirect)
 *   0x1418d9c37 (indirect)
 *   0x1418d9c4a (indirect)
 *   0x1418d9c6e (indirect)
 *   0x1418d9ca0 (indirect)
 *   0x1418d9cb4 (indirect)
 *   0x1418d9cd9 (indirect)
 *   0x1418d9ce2 (indirect)
 *   0x1418d9cff (indirect)
 *   0x1418d9d08 (indirect)
 *   0x1418d9d25 (indirect)
 *   0x1418d9d2e (indirect)
 *   0x1418d9d4b (indirect)
 *   0x1418d9d54 (indirect)
 *   0x1418d9d70 (indirect)
 *   0x1418d9d79 (indirect)
 *   0x1418d9d85 (indirect)
 *   0x1418d9d91 (indirect)
 *   0x1418d9da0 (indirect)
 *   0x1418d9dac (indirect)
 *   0x1418d9db7 (indirect)
 *   0x1418d9dce (indirect)
 *   0x1418d9def (indirect)
 *   0x1418d9e02 (indirect)
 *   0x1418d9e29 (indirect)
 *   0x1418d9e4d (indirect)
 *   0x1418d9e5a (indirect)
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142089180 "Thickness"
 *   0x14209c2e0 "Height scale"
 *   0x14209c310 "Row scale"
 *   0x14209c348 "Column scale"
 *   0x14209c3d8 "Mesh flags"
 *   0x14209c3e8 "NxHeightFieldShape"
 *   0x14209c400 "Columns"
 *   0x14209c408 "Rows"
 *   0x14209c410 "Vertical extent"
 *   0x14209c420 "Convex Edge Threshold"
 *   0x14209c438 "Format"
 *   0x14209c440 "Sample Stride"
 *   0x14209c450 "GlobalPos"
 *   0x14209c460 "Samples data"
 * globals:
 *   0x142078778 g_142078778 stored
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418d96b0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d96b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_0) == 32, "");

struct s_1418d96b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_32) == 40, "");

struct s_1418d96b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_33) == 40, "");

struct s_1418d96b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_34) == 40, "");

struct s_1418d96b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_35) == 40, "");

struct s_1418d96b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_36) == 40, "");

struct s_1418d96b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_37) == 40, "");

struct s_1418d96b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_38) == 40, "");

struct s_1418d96b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_39) == 40, "");

struct s_1418d96b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_40) == 40, "");

struct s_1418d96b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_41) == 40, "");

struct s_1418d96b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_42) == 40, "");

struct s_1418d96b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_43) == 40, "");

struct s_1418d96b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_44) == 40, "");

struct s_1418d96b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_45) == 40, "");

struct s_1418d96b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_46) == 40, "");

struct s_1418d96b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_47) == 40, "");

struct s_1418d96b0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_48) == 40, "");

struct s_1418d96b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d96b0_49) == 40, "");

// 0x1418d96b0 sub_1418d96b0 (2000 bytes)
// likely: that there is no result (heuristic)
void sub_1418d96b0(struct s_1418d96b0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1418d96b0_32 *v1;
    void *v2, *v4, *v5, *v8, *v9, *v10, *v12, *v13, *v15, *v16, *v17, *v19, *v20, *v22, *v23, *v24, *v26,
        *v27, *v29, *v30, *v31, *v33, *v34, *v36, *v37, *v38, *v40, *v41, *v43, *v44, *v45, *v47, *v48,
        *v50, *v51, *v52, *v54, *v55, *v57, *v58, *v59, *v61, *v63, *v64, *v66, *v67, *v69, *v70, *v72,
        *v74, *v75, *v78, *v79, *v80, *v81, *v82, *v83, *v85, *v86, *v87, *v88, *v92, *v94, *v95, *v98;
    struct s_1418d96b0_33 *v3;
    struct s_1418d96b0_0 *v6;
    struct s_1418d96b0_34 *v7;
    uint64_t v11, v18, v25, v32, v39, v46, v53, v60, v76, v84, v89, v93, v96;
    struct s_1418d96b0_35 *v14;
    struct s_1418d96b0_36 *v21;
    struct s_1418d96b0_37 *v28;
    struct s_1418d96b0_38 *v35;
    struct s_1418d96b0_39 *v42;
    struct s_1418d96b0_40 *v49;
    struct s_1418d96b0_41 *v56;
    struct s_1418d96b0_42 *v62;
    struct s_1418d96b0_43 *v65;
    struct s_1418d96b0_44 *v68;
    struct s_1418d96b0_45 *v71;
    struct s_1418d96b0_46 *v73;
    struct s_1418d96b0_47 *v77;
    uint32_t v90;
    struct s_1418d96b0_48 *v91;
    struct s_1418d96b0_49 *v97;
    uint8_t local_98[4];
    uint64_t local_90;
    uint8_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70;
    uint64_t local_68;
    uint8_t local_60[56];

    local_68 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a4 != 0) {
        class_142089fa8__vf3((struct class_142089fa8 *)a1, a2, a3, a4) /* likely */;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 0, "NxHeightFieldShape", 1) /* likely */;
    }
    if (a3 != 0) {
        return;
    }
    v5 = (void *)a1 - 24;
    v6 = (uint64_t)a1 == 24 ? NULL : a1;
    v7 = *(ptr_u *)&g_1425578c8;
    if (v7 == NULL) {
        __trap("bp");
    }
    v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
    v9 = *(ptr_u *)v8;
    v10 = (void *)a1->f0x18_64;
    v11 = VCALL(v10, 102)(v10) /* likely */;
    VTCALL(v9, 7)(v8, v6, v11, 1) /* likely */;
    v12 = (void *)a1->f0x18_64;
    v13 = (void *)VCALL(v12, 102)(v12) /* likely */;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v13, 4)(v13) /* likely */;
    v14 = *(ptr_u *)&g_1425578c8;
    if (v14 == NULL) {
        __trap("bp");
    }
    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
    v16 = *(ptr_u *)v15;
    v17 = (void *)a1->f0x18_64;
    v18 = VCALL(v17, 102)(v17) /* likely */;
    VTCALL(v16, 17)(v15, local_98, v18, 1, "Columns", 1) /* likely */;
    v19 = (void *)a1->f0x18_64;
    v20 = (void *)VCALL(v19, 102)(v19) /* likely */;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v20, 3)(v20) /* likely */;
    v21 = *(ptr_u *)&g_1425578c8;
    if (v21 == NULL) {
        __trap("bp");
    }
    v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
    v23 = *(ptr_u *)v22;
    v24 = (void *)a1->f0x18_64;
    v25 = VCALL(v24, 102)(v24) /* likely */;
    VTCALL(v23, 17)(v22, local_98, v25, 1, "Rows", 1) /* likely */;
    v26 = (void *)a1->f0x18_64;
    v27 = (void *)VCALL(v26, 102)(v26) /* likely */;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v27, 7)(v27) /* likely */;
    v28 = *(ptr_u *)&g_1425578c8;
    if (v28 == NULL) {
        __trap("bp");
    }
    v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
    v30 = *(ptr_u *)v29;
    v31 = (void *)a1->f0x18_64;
    v32 = VCALL(v31, 102)(v31) /* likely */;
    VTCALL(v30, 18)(v29, local_98, v32, 1, "Vertical extent", 1) /* likely */;
    v33 = (void *)a1->f0x18_64;
    v34 = (void *)VCALL(v33, 102)(v33) /* likely */;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v34, 8)(v34) /* likely */;
    v35 = *(ptr_u *)&g_1425578c8;
    if (v35 == NULL) {
        __trap("bp");
    }
    v36 = (void *)VCALL(&v35->f0x20_64, 6)((void *)v35 + 32) /* likely */;
    v37 = *(ptr_u *)v36;
    v38 = (void *)a1->f0x18_64;
    v39 = VCALL(v38, 102)(v38) /* likely */;
    VTCALL(v37, 18)(v36, local_98, v39, 1, "Thickness", 1) /* likely */;
    v40 = (void *)a1->f0x18_64;
    v41 = (void *)VCALL(v40, 102)(v40) /* likely */;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v41, 9)(v41) /* likely */;
    v42 = *(ptr_u *)&g_1425578c8;
    if (v42 == NULL) {
        __trap("bp");
    }
    v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
    v44 = *(ptr_u *)v43;
    v45 = (void *)a1->f0x18_64;
    v46 = VCALL(v45, 102)(v45) /* likely */;
    VTCALL(v44, 18)(v43, local_98, v46, 1, "Convex Edge Threshold", 1) /* likely */;
    v47 = (void *)a1->f0x18_64;
    v48 = (void *)VCALL(v47, 102)(v47) /* likely */;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v48, 5)(v48) /* likely */;
    v49 = *(ptr_u *)&g_1425578c8;
    if (v49 == NULL) {
        __trap("bp");
    }
    v50 = (void *)VCALL(&v49->f0x20_64, 6)((void *)v49 + 32) /* likely */;
    v51 = *(ptr_u *)v50;
    v52 = (void *)a1->f0x18_64;
    v53 = VCALL(v52, 102)(v52) /* likely */;
    VTCALL(v51, 17)(v50, local_98, v53, 1, "Format", 1) /* likely */;
    v54 = (void *)a1->f0x18_64;
    v55 = (void *)VCALL(v54, 102)(v54) /* likely */;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v55, 6)(v55) /* likely */;
    v56 = *(ptr_u *)&g_1425578c8;
    if (v56 == NULL) {
        __trap("bp");
    }
    v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
    v58 = *(ptr_u *)v57;
    v59 = (void *)a1->f0x18_64;
    v60 = VCALL(v59, 102)(v59) /* likely */;
    VTCALL(v58, 17)(v57, local_98, v60, 1, "Sample Stride", 1) /* likely */;
    v61 = (void *)a1->f0x18_64;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v61, 103)(v61) /* likely */;
    v62 = *(ptr_u *)&g_1425578c8;
    if (v62 == NULL) {
        __trap("bp");
    }
    v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
    VCALL(v63, 18)(v63, local_98, v6, 1, "Height scale", 1) /* likely */;
    v64 = (void *)a1->f0x18_64;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v64, 107)(v64) /* likely */;
    v65 = *(ptr_u *)&g_1425578c8;
    if (v65 == NULL) {
        __trap("bp");
    }
    v66 = (void *)VCALL(&v65->f0x20_64, 6)((void *)v65 + 32) /* likely */;
    VCALL(v66, 18)(v66, local_98, v6, 1, "Column scale", 1) /* likely */;
    v67 = (void *)a1->f0x18_64;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v67, 105)(v67) /* likely */;
    v68 = *(ptr_u *)&g_1425578c8;
    if (v68 == NULL) {
        __trap("bp");
    }
    v69 = (void *)VCALL(&v68->f0x20_64, 6)((void *)v68 + 32) /* likely */;
    VCALL(v69, 18)(v69, local_98, v6, 1, "Row scale", 1) /* likely */;
    v70 = (void *)a1->f0x18_64;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v70, 91)(v70) /* likely */;
    v71 = *(ptr_u *)&g_1425578c8;
    if (v71 == NULL) {
        __trap("bp");
    }
    v72 = (void *)VCALL(&v71->f0x20_64, 6)((void *)v71 + 32) /* likely */;
    VCALL(v72, 17)(v72, local_98, v6, 1, "Mesh flags", 1) /* likely */;
    v73 = *(ptr_u *)&g_1425578c8;
    if (v73 == NULL) {
        __trap("bp");
    }
    v74 = (void *)VCALL(&v73->f0x20_64, 6)((void *)v73 + 32) /* likely */;
    v75 = *(ptr_u *)v74;
    v76 = VCALL(v5, 10)(v5, local_60) /* likely */;
    VTCALL(v75, 14)(v74, v76, v6, 1, "GlobalPos", 1) /* likely */;
    local_88 = 0;
    local_90 = (uint64_t)&g_142078778;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_70 = 0;
    v77 = *(ptr_u *)&g_1425578c8;
    if (v77 == NULL) {
        __trap("bp");
    }
    v78 = (void *)VCALL(&v77->f0x20_64, 5)((void *)v77 + 32) /* likely */;
    local_80 = VCALL(v78, 2)(v78, 0x8000, 132) /* likely */;
    *(uint32_u *)&local_78[4] = 0x8000;
    *(uint32_u *)local_98 = 0;
    VCALL(&local_90, 3)(&local_90, local_98, 4) /* likely */;
    v79 = (void *)a1->f0x18_64;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v79, 103)(v79) /* likely */;
    VCALL(&local_90, 3)(&local_90, local_98, 4) /* likely */;
    v80 = (void *)a1->f0x18_64;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v80, 107)(v80) /* likely */;
    VCALL(&local_90, 3)(&local_90, local_98, 4) /* likely */;
    v81 = (void *)a1->f0x18_64;
    *(uint32_u *)local_98 = (uint32_t)VCALL(v81, 105)(v81) /* likely */;
    VCALL(&local_90, 3)(&local_90, local_98, 4) /* likely */;
    *(uint16_u *)local_98 = (uint16_t)VCALL(v5, 57)(v5) /* likely */;
    VCALL(&local_90, 3)(&local_90, local_98, 2) /* likely */;
    v82 = (void *)a1->f0x18_64;
    v83 = (void *)VCALL(v82, 102)(v82) /* likely */;
    v84 = VCALL(v83, 12)(v83) /* likely */;
    v85 = (void *)a1->f0x18_64;
    v86 = (void *)VCALL(v85, 102)(v85) /* likely */;
    v87 = (void *)a1->f0x18_64;
    v88 = (void *)VCALL(v87, 102)(v87) /* likely */;
    v89 = VCALL(v88, 4)(v88) /* likely */;
    v90 = ((uint32_t)v89 * (uint32_t)VCALL(v86, 3)(v86) /* likely */) << 2;
    VCALL(&local_90, 3)(&local_90, v84, v90) /* likely */;
    *(uint32_u *)local_80 = v90 + 18;
    v91 = *(ptr_u *)&g_1425578c8;
    if (v91 == NULL) {
        __trap("bp");
    }
    v92 = (void *)VCALL(&v91->f0x20_64, 6)((void *)v91 + 32) /* likely */;
    v93 = local_80;
    v94 = *(ptr_u *)v92;
    v95 = (void *)a1->f0x18_64;
    v96 = VCALL(v95, 102)(v95) /* likely */;
    VTCALL(v94, 12)(v92, v93, v96, 1, "Samples data", 1) /* likely */;
    if (local_70 == 0 && local_80 != 0) {
        v97 = *(ptr_u *)&g_1425578c8;
        if (v97 == NULL) {
            __trap("bp");
        }
        v98 = (void *)VCALL(&v97->f0x20_64, 5)((void *)v97 + 32) /* likely */;
        VCALL(v98, 5)(v98, local_80) /* likely */;
    }
    return;
}
