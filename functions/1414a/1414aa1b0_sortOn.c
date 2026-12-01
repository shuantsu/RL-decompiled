/* sortOn @ 0x1414aa1b0
 * name: sortOn (registration table, likely)
 * registered (likely) as "sortOn" in the table at 0x1420181e0 (13 entries)
 * 2668 bytes, 150 blocks, 688 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aa1d7 (indirect)
 *   0x1414aa23d (indirect)
 *   0x1414aa2af sub_1414e77a0
 *   0x1414aa333 sub_141533150
 *   0x1414aa34c (indirect)
 *   0x1414aa392 sub_141533860
 *   0x1414aa3a4 sub_141520960
 *   0x1414aa3cf sub_1413c5580
 *   0x1414aa3e3 sub_141520960
 *   0x1414aa45a sub_1414e0020
 *   0x1414aa476 sub_141533860
 *   0x1414aa488 sub_141520960
 *   0x1414aa4b7 sub_1413c5580
 *   0x1414aa4da sub_14137f970
 *   0x1414aa562 sub_141533150
 *   0x1414aa57b (indirect)
 *   0x1414aa5b2 sub_141532d20
 *   0x1414aa5f8 sub_141513a60
 *   0x1414aa686 sub_141532d20
 *   0x1414aa6ca sub_141368770
 *   0x1414aa74c sub_141520a10
 *   0x1414aa7d8 sub_1414e0210
 *   0x1414aa861 sub_141520a10
 *   0x1414aa872 sub_1414e43a0
 *   0x1414aa87f sub_1414ce420
 *   0x1414aa890 sub_1414c8aa0
 *   0x1414aa8a0 sub_1414e6ec0
 *   0x1414aa8b7 (indirect)
 *   0x1414aa8e3 sub_1414e3b90
 *   0x1414aa918 sub_14150db30
 *   0x1414aa939 sub_1414e77a0
 *   0x1414aa97f sub_14151f780
 *   0x1414aa9a5 sub_14151f780
 *   0x1414aa9f8 sub_141368770
 *   0x1414aaa5d (indirect)
 *   0x1414aaa94 sub_141522040
 *   0x1414aaacf sub_14151f780
 *   0x1414aaaf5 sub_14151f780
 *   0x1414aab1b (indirect)
 *   0x1414aab30 sub_14151f780
 *   0x1414aab3e sub_1413c5580
 *   0x1414aab57 (indirect)
 *   0x1414aab81 sub_1413c5580
 *   0x1414aaba9 sub_1413c5580
 *   0x1414aabc5 (indirect)
 *   0x1414aabd5 (indirect)
 * tail calls:
 *   sub_14150d4a0
 * structure: 86 ifs, 0 switches, 12 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201903c "Array"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sortOn(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414aa1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aa1b0_38 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414aa1b0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_0) == 64, "");

struct s_1414aa1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414aa1b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_32) == 240, "");

struct s_1414aa1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414aa1b0_35 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_33) == 104, "");

struct s_1414aa1b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* struct s_1414aa1b0_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_34) == 32, "");

struct s_1414aa1b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414aa1b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_35) == 32, "");

struct s_1414aa1b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414aa1b0_37 * */
    uint8_t _pad_0x140[376];
    uint64_t f0x2b8_64; /* struct s_1414aa1b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_36) == 704, "");

struct s_1414aa1b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_37) == 28, "");

struct s_1414aa1b0_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_38) == 1, "");

struct s_1414aa1b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_39) == 28, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aa1b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_40) == 124, "");

struct s_1414aa1b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141533860_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_41) == 56, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_1414aa1b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_42) == 28, "");

struct s_1414aa1b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_43) == 28, "");

struct s_1414aa1b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_44) == 124, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aa1b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141532de0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_45) == 56, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414aa1b0_46 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[84];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_46) == 136, "");

struct s_1414aa1b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_47) == 128, "");

struct s_1414aa1b0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_48) == 9, "");

struct s_1414c8aa0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414aa1b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aa1b0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_49) == 16, "");

struct s_1414aa1b0_50 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_50) == 12, "");

struct s_1414aa1b0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414aa1b0_53 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_51) == 9, "");

struct s_1414aa1b0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_52) == 28, "");

struct s_1414aa1b0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_53) == 28, "");

struct s_1414aa1b0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_54) == 136, "");

struct s_1414aa1b0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aa1b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_55) == 16, "");

struct s_1414aa1b0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414aa1b0_58 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_56) == 9, "");

struct s_1414aa1b0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_57) == 28, "");

struct s_1414aa1b0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_58) == 28, "");

struct s_1414aa1b0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa1b0_59) == 28, "");

// 0x1414aa1b0 sortOn (2668 bytes)
// likely: that there is no result (heuristic)
void sortOn(struct s_1414aa1b0_0 *a1)
{
    void *v1, *v2, *v5, *v30, *v34, *v42, *v49, *v63, *v65, *v73, *v77, *v78, *v101, *v111, *v115, *v120,
        *v123, *v124;
    struct s_1414aa1b0_32 *v3, *v11, *v36, *v45, *v52;
    uint64_t v4, v10, v16, v19, v20, v25, v28, v29, v32, v33, v41, v56, v57, v58, v59, v60, v61, v62,
        v64, v67, v69, v70, v71, v75, v81, v83, v93, v94, v95, v97, v98, v99, v100, v110, v114, v119;
    struct s_1414aa1b0_34 *v6;
    struct s_1414aa1b0_36 *v7;
    struct s_1414aa1b0_37 *v8, *v117;
    struct s_1414aa1b0_39 *v9;
    uint32_t v12, v22, v27, v37, v46, v48, v72, v74, v79, v82, v88, v91, v106, v109, v112, v113, v118,
        v122;
    struct s_141533150_0 *v13;
    struct s_1414aa1b0_40 *v14;
    struct s_1414aa1b0_41 *v15;
    int32_t v17, v23, v31, v35, v40, v44, v50, v51, v84;
    struct s_141533860_0 *v18;
    struct s_1414aa1b0_42 *v21;
    struct s_141533860_0 *v24;
    struct s_1414aa1b0_43 *v26;
    struct s_141533150_0 *v38;
    struct s_1414aa1b0_44 *v39;
    struct s_141532d20_0 *v43;
    struct s_141532d20_0 *v47;
    struct s_1414aa1b0_33 *v53;
    struct s_1414aa1b0_46 *v54, *v96;
    struct s_1414aa1b0_47 *v55;
    struct s_1414aa1b0_48 *v66;
    bool v68;
    int64_t v76;
    uint8_t v80, v89, v107;
    struct s_1414aa1b0_50 *v85;
    struct s_1414aa1b0_51 *v86;
    struct s_1414aa1b0_52 *v87;
    struct s_1414aa1b0_53 *v90;
    struct s_1414aa1b0_54 *v92;
    struct s_1414aa1b0_55 *v102;
    struct s_1414aa1b0_38 *v103, *v116;
    struct s_1414aa1b0_56 *v104;
    struct s_1414aa1b0_57 *v105;
    struct s_1414aa1b0_58 *v108;
    struct s_1414aa1b0_59 *v121;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[16];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 7) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Array") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_1414aa1b0_32 *)a1->f0x30_64;
    v4 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    shadow_3 = v4;
    v5 = *(ptr_u *)(v3->f0xe8_64 + 48);
    v6 = (struct s_1414aa1b0_34 *)VCALL(v5, 10)(v5, 32, 0) /* likely */;
    local_e8 = (uint64_t)v6;
    if (v6 == NULL) {
        local_e8 = 0;
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
        v6->f0x0_64 = 0;
        v6->f0x8_64 = 0;
        v6->f0x10_64 = 0;
        v8 = (struct s_1414aa1b0_37 *)v7->f0x138_64;
        v6->f0x18_64 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
    }
    local_138 = 0;
    local_130 = 0;
    local_128 = 0;
    shadow_1 = 0;
    if (a1->f0x38_32 != 0) {
        *(uint8_t *)(v4 + 148) = 0;
        v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 696);
        local_a8 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        if ((int32_t)a1->f0x38_32 < 1) {
            v10 = 0;
        } else {
            v11 = (struct s_1414aa1b0_32 *)a1->f0x30_64;
            v12 = a1->f0x3c_32;
            if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
                v13 = NULL;
            } else {
                v13 = (struct s_141533150_0 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
            }
            v14 = (struct s_1414aa1b0_40 *)sub_141533150(v13, v11);
            if (v14 != NULL) {
                if ((uint32_t)VCALL(&v14->f0x20_64, 2)((void *)v14 + 32) /* likely */ == 7) {
                    if ((int32_t)v14->f0x78_32 < 1) {
                        v10 = 0;
                    } else {
                        v15 = (struct s_1414aa1b0_41 *)shadow_0;
                        v16 = 0;
                        v17 = 0;
                        do {
                            v18 = *(ptr_u *)(v16 + v14->f0x70_64);
                            if (v18 == NULL) {
                                sub_141520960(v6, v6, v6->f0x8_64 + 1);
                                v19 = v6->f0x0_64 + ((v6->f0x8_64 - 1) << 3);
                                if (v19 != 0) {
                                    *(ptr_u *)v19 = v9;
                                    v9->f0x18_32 = v9->f0x18_32 + 1;
                                }
                            } else {
                                sub_141533860(v18, &shadow_2, v15->f0x30_64, 0xffffffff, 0);
                                sub_141520960(v6, v6, v6->f0x8_64 + 1);
                                v20 = v6->f0x0_64 + ((v6->f0x8_64 - 1) << 3);
                                v21 = (struct s_1414aa1b0_42 *)shadow_2;
                                if (v20 != 0) {
                                    *(ptr_u *)v20 = v21;
                                    v21->f0x18_32 = v21->f0x18_32 + 1;
                                }
                                v22 = v21->f0x18_32;
                                v21->f0x18_32 = v22 - 1;
                                if (v22 == 1) {
                                    sub_1413c5580(v21);
                                }
                            }
                            v23 = v17 + 1;
                            v16 = v16 + 8;
                            v17 = v23;
                        } while (v17 < (int32_t)v14->f0x78_32);
                        v10 = local_128;
                    }
                    a1 = (struct s_1414aa1b0_0 *)shadow_0;
                    goto L_b24;
                }
            }
            a1 = (struct s_1414aa1b0_0 *)shadow_0;
            v24 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
            sub_141533860(v24, &shadow_2, a1->f0x30_64, 0xffffffff, 0);
            sub_141520960(v6, v6, v6->f0x8_64 + 1);
            v25 = v6->f0x0_64 + ((v6->f0x8_64 - 1) << 3);
            v26 = (struct s_1414aa1b0_43 *)shadow_2;
            if (v25 != 0) {
                *(ptr_u *)v25 = v26;
                v26->f0x18_32 = v26->f0x18_32 + 1;
            }
            v27 = v26->f0x18_32;
            v26->f0x18_32 = v27 - 1;
            if (v27 != 1) {
                v10 = 0;
            } else {
                sub_1413c5580(v26);
                v10 = 0;
            }
        }
    L_b24:
        if ((int32_t)v6->f0x8_32 < 1) {
            v28 = 0;
        } else {
            v29 = 0;
            v30 = (void *)local_138;
            v31 = 0;
            do {
                v28 = v29 + 1;
                if (v28 >= v29) {
                    if (v28 > v10) {
                        v32 = (v28 >> 2) + v28;
                        sub_14137f970(&local_138, &local_138, v32);
                        v30 = (void *)local_138;
                        v10 = local_128;
                    }
                } else if (v28 < v10 >> 1) {
                    v33 = v28;
                    sub_14137f970(&local_138, &local_138, v33);
                    v30 = (void *)local_138;
                    v10 = local_128;
                }
                local_130 = v28;
                v34 = v30 + (v29 << 2);
                if (v34 != NULL) {
                    *(uint32_u *)v34 = 0;
                }
                v35 = v31 + 1;
                v29 = v28;
                v31 = v35;
            } while (v31 < (int32_t)v6->f0x8_32);
        }
        if ((int32_t)a1->f0x38_32 >= 2) {
            v36 = (struct s_1414aa1b0_32 *)a1->f0x30_64;
            v37 = a1->f0x3c_32 - 1;
            if (v37 > (v36->f0x30_32 << 5) - 32 + (uint32_t)((v36->f0x8_64 - v36->f0x10_64) >> 5)) {
                v38 = NULL;
            } else {
                v38 = (struct s_141533150_0 *)(((uint64_t)(v37 & 0x1f) << 5) + *(uint64_u *)(v36->f0x28_64 + ((uint64_t)v37 >> 5 << 3)));
            }
            v39 = (struct s_1414aa1b0_44 *)sub_141533150(v38, v36);
            if (v39 != NULL) {
                if ((uint32_t)VCALL(&v39->f0x20_64, 2)((void *)v39 + 32) /* likely */ == 7) {
                    if ((int32_t)v39->f0x78_32 >= 1) {
                        v40 = 0;
                        v41 = 0;
                        v42 = (void *)local_138;
                        do {
                            if (v40 >= (int32_t)v6->f0x8_32) break;
                            v43 = *(ptr_u *)(v41 + v39->f0x70_64);
                            if (v43 != NULL) {
                                *(uint32_u *)v42 = (uint32_t)sub_141532d20(v43, *(uint64_u *)(shadow_0 + 48));
                            }
                            v44 = v40 + 1;
                            v40 = v44;
                            v41 = v41 + 8;
                            v42 = v42 + 4;
                        } while (v40 < (int32_t)v39->f0x78_32);
                    }
                    a1 = (struct s_1414aa1b0_0 *)shadow_0;
                    goto L_b51;
                }
            }
            a1 = (struct s_1414aa1b0_0 *)shadow_0;
            v45 = (struct s_1414aa1b0_32 *)a1->f0x30_64;
            v46 = a1->f0x3c_32 - 1;
            if (v46 > (v45->f0x30_32 << 5) - 32 + (uint32_t)((v45->f0x8_64 - v45->f0x10_64) >> 5)) {
                v47 = NULL;
            } else {
                v47 = (struct s_141532d20_0 *)(((uint64_t)(v46 & 0x1f) << 5) + *(uint64_u *)(v45->f0x28_64 + ((uint64_t)v46 >> 5 << 3)));
            }
            v48 = (uint32_t)sub_141532d20(v47, v45);
            shadow_1 = v48;
            if ((int32_t)v6->f0x8_32 >= 1) {
                v49 = (void *)local_138;
                v50 = 0;
                do {
                    *(uint32_u *)v49 = v48;
                    v51 = v50 + 1;
                    v49 = v49 + 4;
                    v50 = v51;
                } while (v50 < (int32_t)v6->f0x8_32);
            }
        }
    L_b51:
        v52 = (struct s_1414aa1b0_32 *)a1->f0x30_64;
        v53 = (struct s_1414aa1b0_33 *)v52->f0xe8_64;
        v54 = (struct s_1414aa1b0_46 *)sub_141513a60(v52, v53->f0x60_64, *(uint64_u *)(v53->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
        if (v54 != NULL) {
            v55 = (struct s_1414aa1b0_47 *)shadow_3;
            v56 = v55->f0x78_64;
            if (v56 >= v54->f0x78_64) {
                if (v56 > v54->f0x80_64) {
                    v57 = (v56 >> 2) + v56;
                    sub_141368770((void *)v54 + 112, (void *)v54 + 112, v57);
                    v55 = (struct s_1414aa1b0_47 *)shadow_3;
                }
            } else if (v56 < v54->f0x80_64 >> 1) {
                v58 = v56;
                sub_141368770((void *)v54 + 112, (void *)v54 + 112, v58);
                v55 = (struct s_1414aa1b0_47 *)shadow_3;
            }
            v54->f0x78_64 = v56;
            v59 = v54->f0x78_64;
            if (v59 != 0) {
                v60 = 0;
                do {
                    v61 = v60 << 3;
                    *(uint64_u *)(v54->f0x70_64 + v61) = *(uint64_u *)(v55->f0x70_64 + v61);
                    v60 = v60 + 1;
                } while (v60 < v59);
            }
            v62 = v55->f0x68_64;
            v63 = (void *)v54 + 32;
            v64 = a1->f0x30_64;
            local_98 = v62;
            local_90 = v64;
            local_110 = v64;
            local_108 = v62;
            local_120 = (uint64_t)v63;
            local_118 = (uint64_t)v6;
            local_100 = 0;
            local_f8 = 0;
            local_f0 = 0;
            sub_141520a10(&local_100, &local_100, v28);
            v65 = (void *)local_100;
            v66 = v65 + 24;
            while (v28 != 0) {
                if ((uint64_t)v66 != 24) {
                    v66->f0x8_8 = 0;
                    *(uint64_u *)((void *)v66 - 8) = 0;
                    v66->f0x0_64 = 0;
                }
                v66 = (void *)v66 + 56;
                v28 = v28 - 1;
            }
            v67 = local_f8;
            v68 = v67 == 0;
            if (!v68) {
                v69 = local_98;
                v70 = local_90;
                v71 = 0;
                v72 = 0;
                do {
                    v73 = (void *)local_138;
                    *(uint128_u *)local_d0 = 0;
                    v74 = *(uint32_u *)(v73 + (v71 << 2));
                    v75 = v71 * 56 + (uint64_t)v65;
                    local_e0 = (uint64_t)v63;
                    *(uint32_u *)local_d8 = v74;
                    *(uint8_t *)local_c0 = 0;
                    local_b8 = v70;
                    local_b0 = v69;
                    *(ptr_u *)v75 = v63;
                    *(uint32_u *)(v75 + 8) = v74;
                    sub_1414e0210(v75 + 16, local_d0);
                    v65 = (void *)local_100;
                    v71 = v72 + 1;
                    *(uint64_u *)(v75 + 40) = v70;
                    *(uint64_u *)(v75 + 48) = v69;
                    v72 = v71;
                } while (v71 < v67);
                a1 = (struct s_1414aa1b0_0 *)shadow_0;
                v9 = (struct s_1414aa1b0_39 *)local_a8;
                v6 = (struct s_1414aa1b0_34 *)local_e8;
            }
            if (v54->f0x78_64 != 0) {
                v76 = v54->f0x78_32;
                local_a8 = v54->f0x70_64;
                local_e0 = local_120;
                *(uint64_u *)local_d8 = local_118;
                *(uint64_u *)local_d0 = local_110;
                *(uint64_u *)&local_d0[8] = local_108;
                local_a0 = v76;
                *(uint64_u *)local_c0 = 0;
                local_b8 = 0;
                local_b0 = 0;
                if (!v68) {
                    sub_141520a10(local_c0, local_c0, v67);
                    sub_1414e43a0(*(uint64_u *)local_c0, v67, local_100);
                }
                sub_1414c8aa0(&local_a8, 0, v76, sub_1414ce420(local_88, &local_e0));
                v77 = *(ptr_u *)local_c0;
                sub_1414e6ec0(v77, local_b8);
                if (v77 != NULL) {
                    v78 = *(ptr_u *)&g_14251f348;
                    VCALL(v78, 12)(v78, v77) /* likely */;
                }
            }
            v79 = shadow_1;
            if (((uint8_t)v79 & 4) == 0) {
                v80 = v79;
            } else {
                if ((int32_t)v54->f0x78_32 >= 2) {
                    v81 = 8;
                    v82 = 1;
                    for (;;) {
                        v83 = v54->f0x70_64 + v81;
                        if ((uint32_t)sub_1414e3b90(&local_120, *(uint64_u *)(v83 - 8), *(uint64_u *)v83) == 0) break;
                        v84 = v82 + 1;
                        if (v84 >= (int32_t)v54->f0x78_32) {
                            v80 = shadow_1;
                            a1 = (struct s_1414aa1b0_0 *)shadow_0;
                            goto L_b87;
                        }
                        v81 = v81 + 8;
                        v82 = v84;
                    }
                    v85 = *(ptr_u *)(shadow_0 + 8);
                    if (v85->f0x0_8 >= 5) {
                        sub_1414e77a0(v85);
                    }
                    v85->f0x0_8 = 4;
                    v85->f0x8_32 = 0;
                    if (v68) goto L_b129;
                    v86 = (struct s_1414aa1b0_51 *)(local_100 - 32 + v67 * 56);
                    do {
                        if ((v86->f0x8_8 & 2) == 0) {
                            v87 = *(ptr_u *)((void *)v86 - 8);
                            if (v87 != NULL) {
                                v88 = v87->f0x18_32;
                                if ((v88 & 0x3ffffff) != 0) {
                                    v87->f0x18_32 = v88 - 1;
                                    sub_14151f780(v87);
                                }
                            }
                        }
                        v89 = v86->f0x8_8 & 1;
                        *(uint64_u *)((void *)v86 - 8) = 0;
                        if (v89 != 0) goto continue_b101;
                        v90 = (struct s_1414aa1b0_53 *)v86->f0x0_64;
                        if (v90 == NULL) goto continue_b101;
                        v91 = v90->f0x18_32;
                        if ((v91 & 0x3ffffff) != 0) {
                            v90->f0x18_32 = v91 - 1;
                            sub_14151f780(v90);
                        }
                    continue_b101:
                        v86->f0x0_64 = 0;
                        v86 = (void *)v86 - 56;
                        v67 = v67 - 1;
                    } while (v67 != 0);
                    goto L_b129;
                }
                v80 = v79;
            }
        L_b87:
            if ((v80 & 8) == 0) {
                v92 = (struct s_1414aa1b0_54 *)shadow_3;
                v93 = v54->f0x78_64;
                if (v93 >= v92->f0x78_64) {
                    if (v93 > v92->f0x80_64) {
                        v94 = (v93 >> 2) + v93;
                        sub_141368770((void *)v92 + 112, (void *)v92 + 112, v94);
                    }
                } else if (v93 < v92->f0x80_64 >> 1) {
                    v95 = v93;
                    sub_141368770((void *)v92 + 112, (void *)v92 + 112, v95);
                }
                v92->f0x78_64 = v93;
                v96 = (struct s_1414aa1b0_46 *)shadow_3;
                v97 = v96->f0x78_64;
                if (v97 != 0) {
                    v98 = 0;
                    do {
                        v99 = v98 << 3;
                        *(uint64_u *)(v92->f0x70_64 + v99) = *(uint64_u *)(v54->f0x70_64 + v99);
                        v98 = v98 + 1;
                    } while (v98 < v97);
                }
                if (v54->f0x78_64 != 0) {
                    if ((v54->f0x80_64 & 0xfffffffffffffffe) != 0) {
                        v100 = v54->f0x70_64;
                        if (v100 != 0) {
                            v101 = *(ptr_u *)&g_14251f348;
                            VCALL(v101, 12)(v101, v100, v97) /* likely */;
                            v54->f0x70_64 = 0;
                        }
                        v54->f0x80_64 = 0;
                    }
                }
                v102 = (struct s_1414aa1b0_55 *)shadow_0;
                v54->f0x78_64 = 0;
                v103 = (struct s_1414aa1b0_38 *)v102->f0x8_64;
            } else {
                sub_14150db30(v54, *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48));
                v103 = (struct s_1414aa1b0_38 *)a1->f0x8_64;
                v96 = v54;
            }
            sub_141522040(v103, v96);
            if (!v68) {
                v104 = (struct s_1414aa1b0_56 *)(local_100 - 32 + v67 * 56);
                do {
                    if ((v104->f0x8_8 & 2) == 0) {
                        v105 = *(ptr_u *)((void *)v104 - 8);
                        if (v105 != NULL) {
                            v106 = v105->f0x18_32;
                            if ((v106 & 0x3ffffff) != 0) {
                                v105->f0x18_32 = v106 - 1;
                                sub_14151f780(v105);
                            }
                        }
                    }
                    v107 = v104->f0x8_8 & 1;
                    *(uint64_u *)((void *)v104 - 8) = 0;
                    if (v107 != 0) goto continue_b128;
                    v108 = (struct s_1414aa1b0_58 *)v104->f0x0_64;
                    if (v108 == NULL) goto continue_b128;
                    v109 = v108->f0x18_32;
                    if ((v109 & 0x3ffffff) != 0) {
                        v108->f0x18_32 = v109 - 1;
                        sub_14151f780(v108);
                    }
                continue_b128:
                    v104->f0x0_64 = 0;
                    v104 = (void *)v104 - 56;
                    v67 = v67 - 1;
                } while (v67 != 0);
            }
        L_b129:
            v110 = local_100;
            if (v110 != 0) {
                v111 = *(ptr_u *)&g_14251f348;
                VCALL(v111, 12)(v111, v110) /* likely */;
            }
            v112 = v54->f0x18_32;
            if ((v112 & 0x3ffffff) != 0) {
                v54->f0x18_32 = v112 - 1;
                sub_14151f780(v54);
            }
        }
        v113 = v9->f0x18_32;
        v9->f0x18_32 = v113 - 1;
        if (v113 == 1) {
            sub_1413c5580(v9);
        }
        v114 = local_138;
        if (v114 != 0) {
            v115 = *(ptr_u *)&g_14251f348;
            VCALL(v115, 12)(v115, v114) /* likely */;
        }
    } else {
        v116 = (struct s_1414aa1b0_38 *)a1->f0x8_64;
        sub_1414e77a0(v116);
        v116->f0x0_8 = 0;
    }
    if (v6 == NULL) {
        return;
    }
    v117 = (struct s_1414aa1b0_37 *)v6->f0x18_64;
    v118 = v117->f0x18_32;
    v117->f0x18_32 = v118 - 1;
    if (v118 == 1) {
        sub_1413c5580(v117);
    }
    v119 = v6->f0x8_64;
    v120 = (void *)(v6->f0x0_64 + ((v119 - 1) << 3));
    while (v119 != 0) {
        v121 = *(ptr_u *)v120;
        v122 = v121->f0x18_32;
        v121->f0x18_32 = v122 - 1;
        if (v122 == 1) {
            sub_1413c5580(v121);
        }
        v120 = v120 - 8;
        v119 = v119 - 1;
    }
    v123 = *(ptr_u *)&g_14251f348;
    VCALL(v123, 12)(v123, v6->f0x0_64) /* likely */;
    v124 = *(ptr_u *)&g_14251f348;
    VCALL(v124, 12)(v124, v6) /* likely */;
    return;
}
