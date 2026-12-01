/* sub_1417d1600 @ 0x1417d1600
 * 3145 bytes, 96 blocks, 756 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d162e (indirect)
 *   0x1417d1637 (indirect)
 *   0x1417d16bc (indirect)
 *   0x1417d170c (indirect)
 *   0x1417d172a (indirect)
 *   0x1417d1743 (indirect)
 *   0x1417d1759 (indirect)
 *   0x1417d1772 (indirect)
 *   0x1417d1791 (indirect)
 *   0x1417d17aa (indirect)
 *   0x1417d17c0 (indirect)
 *   0x1417d17d9 (indirect)
 *   0x1417d17f8 (indirect)
 *   0x1417d1811 (indirect)
 *   0x1417d1827 (indirect)
 *   0x1417d1840 (indirect)
 *   0x1417d1862 (indirect)
 *   0x1417d187b (indirect)
 *   0x1417d1894 (indirect)
 *   0x1417d18ad (indirect)
 *   0x1417d18d2 sub_1417755a0
 *   0x1417d18e0 sub_141815980
 *   0x1417d18f5 sub_1417d3640
 *   0x1417d190f (indirect)
 *   0x1417d1926 (indirect)
 *   0x1417d194b (indirect)
 *   0x1417d196a (indirect)
 *   0x1417d1992 (indirect)
 *   0x1417d19b2 (indirect)
 *   0x1417d19da (indirect)
 *   0x1417d19f6 (indirect)
 *   0x1417d1a21 (indirect)
 *   0x1417d1a3d (indirect)
 *   0x1417d1a68 (indirect)
 *   0x1417d1a84 (indirect)
 *   0x1417d1a97 (indirect)
 *   0x1417d1acd (indirect)
 *   0x1417d1ae9 (indirect)
 *   0x1417d1b11 (indirect)
 *   0x1417d1b31 (indirect)
 *   0x1417d1b59 (indirect)
 *   0x1417d1b66 (indirect)
 *   0x1417d1b81 (indirect)
 *   0x1417d1ba2 (indirect)
 *   0x1417d1baf (indirect)
 *   0x1417d1bcd (indirect)
 *   0x1417d1bf5 (indirect)
 *   0x1417d1c02 (indirect)
 *   0x1417d1c20 (indirect)
 *   0x1417d1c48 (indirect)
 *   0x1417d1c55 (indirect)
 *   0x1417d1c73 (indirect)
 *   0x1417d1c9b (indirect)
 *   0x1417d1ca8 (indirect)
 *   0x1417d1cc6 (indirect)
 *   0x1417d1cee (indirect)
 *   0x1417d1cfb (indirect)
 *   0x1417d1d19 (indirect)
 *   0x1417d1d41 (indirect)
 *   0x1417d1d4e (indirect)
 *   0x1417d1d6c (indirect)
 *   0x1417d1d94 (indirect)
 *   0x1417d1da1 (indirect)
 *   0x1417d1dbf (indirect)
 *   0x1417d1de7 (indirect)
 *   0x1417d1e2e (indirect)
 *   0x1417d1e56 (indirect)
 *   0x1417d1e76 (indirect)
 *   0x1417d1e9e (indirect)
 *   0x1417d1ebe (indirect)
 *   0x1417d1ee6 (indirect)
 *   0x1417d1f02 (indirect)
 *   0x1417d1f2d (indirect)
 *   0x1417d1f49 (indirect)
 *   0x1417d1f74 (indirect)
 *   0x1417d1f90 (indirect)
 *   0x1417d1fbb (indirect)
 *   0x1417d1fd8 (indirect)
 *   0x1417d2000 (indirect)
 *   0x1417d2020 (indirect)
 *   0x1417d2048 (indirect)
 *   0x1417d2068 (indirect)
 *   0x1417d2089 (indirect)
 *   0x1417d20a9 (indirect)
 *   0x1417d20d1 (indirect)
 *   0x1417d20f1 (indirect)
 *   0x1417d2119 (indirect)
 *   0x1417d2139 (indirect)
 *   0x1417d2161 (indirect)
 *   0x1417d2181 (indirect)
 *   0x1417d21a9 (indirect)
 *   0x1417d21c9 (indirect)
 *   0x1417d21f1 (indirect)
 *   0x1417d2211 (indirect)
 *   0x1417d2239 (indirect)
 * structure: 48 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac88 "Gravity"
 *   0x14207bb48 "Time step"
 *   0x14207bb58 "Time elapsed"
 *   0x14207bb68 "Simulate counter"
 *   0x14207bbf0 "Substep size"
 *   0x14207bc00 "Number of substeps"
 *   0x14207bd20 "NxScene"
 *   0x14207bd28 "Profiler"
 *   0x14207bd38 "Main Scene Objects"
 *   0x14207bd50 "Materials"
 *   0x14207bd5c "Flags"
 *   0x14207bd68 "Number of materials"
 *   0x14207bd80 "Scene type"
 *   0x14207bd90 "Subdivision Level"
 *   0x14207bda8 "Static Structure"
 *   0x14207bdc0 "Dynamic Structure"
 *   (6 more)
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423ac610 g_1423ac610 arg
 *   0x1423ac6d0 g_1423ac6d0 read 4
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417d1600(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d1600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1568];
    uint64_t f0x628_64; /* pointer */
    uint8_t _pad_0x630[784];
    uint64_t f0x940_64; /* pointer */
    uint64_t f0x948_64;
    uint8_t _pad_0x950[8];
    uint32_t f0x958_32;
    uint8_t _pad_0x95c[4];
    uint64_t f0x960_64;
    uint64_t f0x968_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_0) == 2416, "");

struct s_1417d1600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_32) == 40, "");

struct s_1417d1600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_33) == 40, "");

struct s_1417d1600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_34) == 40, "");

struct s_1417d1600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_35) == 40, "");

struct s_1417d1600_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_36) == 40, "");

struct s_1417d1600_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_37) == 40, "");

struct s_1417d1600_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_38) == 40, "");

struct s_1417d1600_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_39) == 40, "");

struct s_1417d1600_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_40) == 40, "");

struct s_1417d1600_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_41) == 40, "");

struct s_1417755a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d1600_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_42) == 40, "");

struct s_1417d1600_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_43) == 40, "");

struct s_1417d1600_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_44) == 40, "");

struct s_1417d1600_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_45) == 40, "");

struct s_1417d1600_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_46) == 40, "");

struct s_1417d1600_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_47) == 40, "");

struct s_1417d1600_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_48) == 40, "");

struct s_1417d1600_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_49) == 40, "");

struct s_1417d1600_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_50) == 40, "");

struct s_1417d1600_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_51) == 40, "");

struct s_1417d1600_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_52) == 40, "");

struct s_1417d1600_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_53) == 40, "");

struct s_1417d1600_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_54) == 40, "");

struct s_1417d1600_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_55) == 40, "");

struct s_1417d1600_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_56) == 40, "");

struct s_1417d1600_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_57) == 40, "");

struct s_1417d1600_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_58) == 40, "");

struct s_1417d1600_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_59) == 40, "");

struct s_1417d1600_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_60) == 40, "");

struct s_1417d1600_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_61) == 40, "");

struct s_1417d1600_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_62) == 40, "");

struct s_1417d1600_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_63) == 40, "");

struct s_1417d1600_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_64) == 40, "");

struct s_1417d1600_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_65) == 40, "");

struct s_1417d1600_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_66) == 40, "");

struct s_1417d1600_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_67) == 40, "");

struct s_1417d1600_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_68) == 40, "");

struct s_1417d1600_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_69) == 40, "");

struct s_1417d1600_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_70) == 40, "");

struct s_1417d1600_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_71) == 40, "");

struct s_1417d1600_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d1600_72) == 40, "");

// 0x1417d1600 sub_1417d1600 (3145 bytes)
// likely: that there is no result (heuristic)
void sub_1417d1600(struct s_1417d1600_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1417d1600_32 *v1;
    uint64_t v2, v5, v6, v64, v77, v82, v85, v88, v91, v94, v97, v100;
    void *v3, *v7, *v10, *v12, *v14, *v15, *v17, *v19, *v20, *v22, *v24, *v25, *v27, *v31, *v33, *v35,
        *v37, *v39, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v62, *v63, *v66,
        *v68, *v70, *v72, *v74, *v75, *v76, *v79, *v81, *v84, *v87, *v90, *v93, *v96, *v99, *v102, *v104;
    uint32_t v4, v8;
    struct s_1417d1600_33 *v9;
    struct s_1417d1600_34 *v11;
    struct s_1417d1600_35 *v13;
    struct s_1417d1600_36 *v16;
    struct s_1417d1600_37 *v18;
    struct s_1417d1600_38 *v21;
    struct s_1417d1600_39 *v23;
    struct s_1417d1600_40 *v26;
    struct s_1417d1600_41 *v28;
    struct s_1417755a0_0 *v29;
    struct s_1417d1600_58 *v30;
    struct s_1417d1600_59 *v32;
    struct s_1417d1600_60 *v34;
    struct s_1417d1600_61 *v36;
    struct s_1417d1600_62 *v38;
    struct s_1417d1600_63 *v40;
    struct s_1417d1600_64 *v42;
    struct s_1417d1600_65 *v44;
    struct s_1417d1600_66 *v46;
    struct s_1417d1600_67 *v48;
    struct s_1417d1600_68 *v50;
    struct s_1417d1600_69 *v52;
    struct s_1417d1600_70 *v54;
    struct s_1417d1600_71 *v56;
    struct s_1417d1600_72 *v58;
    struct s_1417d1600_42 *v60;
    struct s_1417d1600_43 *v65;
    struct s_1417d1600_44 *v67;
    struct s_1417d1600_45 *v69;
    struct s_1417d1600_46 *v71;
    struct s_1417d1600_47 *v73;
    struct s_1417d1600_48 *v78;
    struct s_1417d1600_49 *v80;
    struct s_1417d1600_50 *v83;
    struct s_1417d1600_51 *v86;
    struct s_1417d1600_52 *v89;
    struct s_1417d1600_53 *v92;
    struct s_1417d1600_54 *v95;
    struct s_1417d1600_55 *v98;
    struct s_1417d1600_56 *v101;
    struct s_1417d1600_57 *v103;
    uint8_t local_38[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1425578c8;
    v2 = a2;
    if (v1 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ == 0) {
        return;
    }
    if (a2 == 0) {
        if (a3 == 0) goto L_b29;
    } else {
        a1->f0x968_64 = a1->f0x960_64;
        if ((uint32_t)((a1->f0x948_64 - a1->f0x940_64) >> 3) != 0) {
            v4 = 0;
            do {
                v5 = (uint64_t)v4 << 3;
                v6 = *(uint64_u *)(a1->f0x940_64 + v5);
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_1425578d0;
                    VCALL(v7, 5)(v7, v6) /* likely */;
                    *(uint64_u *)(a1->f0x940_64 + v5) = 0;
                }
                v8 = v4 + 1;
                v4 = v8;
            } while (v4 < (uint32_t)((a1->f0x948_64 - a1->f0x940_64) >> 3));
        }
        a1->f0x948_64 = a1->f0x940_64;
        a1->f0x958_32 = 0;
        v9 = *(ptr_u *)&g_1425578c8;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
        VCALL(v10, 5)(v10, a1, 0, "NxScene", 1) /* likely */;
        v11 = *(ptr_u *)&g_1425578c8;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
        VCALL(v12, 7)(v12, a1, (void *)a1 + 80, 4) /* likely */;
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        v15 = (void *)a1 + 1;
        VCALL(v14, 5)(v14, v15, 0, "Profiler", 1) /* likely */;
        v16 = *(ptr_u *)&g_1425578c8;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
        VCALL(v17, 7)(v17, a1, v15, 4) /* likely */;
        v18 = *(ptr_u *)&g_1425578c8;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
        v20 = (void *)a1 + 2;
        VCALL(v19, 5)(v19, v20, 0, "Main Scene Objects", 1) /* likely */;
        v21 = *(ptr_u *)&g_1425578c8;
        if (v21 == NULL) {
            __trap("bp");
        }
        v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
        VCALL(v22, 7)(v22, a1, v20, 4) /* likely */;
        v23 = *(ptr_u *)&g_1425578c8;
        if (v23 == NULL) {
            __trap("bp");
        }
        v24 = (void *)VCALL(&v23->f0x20_64, 6)((void *)v23 + 32) /* likely */;
        v25 = (void *)a1 + 2004;
        VCALL(v24, 5)(v24, v25, 0, "Materials", 1) /* likely */;
        v26 = *(ptr_u *)&g_1425578c8;
        if (v26 == NULL) {
            __trap("bp");
        }
        v27 = (void *)VCALL(&v26->f0x20_64, 6)((void *)v26 + 32) /* likely */;
        VCALL(v27, 7)(v27, a1, v25, 4) /* likely */;
        v28 = *(ptr_u *)&g_1425578c8;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = (struct s_1417755a0_0 *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
        sub_1417755a0(v29, "Flags", a1, &g_1423ac610, *(uint32_u *)&g_1423ac6d0, 1);
        sub_141815980((void *)a1 + 168, 1);
        if (a3 == 0) {
            sub_1417d3640(a1, a2);
            goto L_b29;
        }
    }
    v30 = *(ptr_u *)&g_1425578c8;
    if (v30 == NULL) {
        __trap("bp");
    }
    v31 = (void *)VCALL(&v30->f0x20_64, 6)((void *)v30 + 32) /* likely */;
    VCALL(v31, 16)(v31, local_38, a1, v2, "Gravity", 4) /* likely */;
    v32 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v32 == NULL) {
        __trap("bp");
    }
    v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
    VCALL(v33, 18)(v33, &shadow_3, a1, v2, "Time step", 4) /* likely */;
    v34 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v34 == NULL) {
        __trap("bp");
    }
    v35 = (void *)VCALL(&v34->f0x20_64, 6)((void *)v34 + 32) /* likely */;
    VCALL(v35, 18)(v35, &shadow_3, a1, v2, "Time elapsed", 4) /* likely */;
    v36 = *(ptr_u *)&g_1425578c8;
    if (v36 == NULL) {
        __trap("bp");
    }
    v37 = (void *)VCALL(&v36->f0x20_64, 6)((void *)v36 + 32) /* likely */;
    VCALL(v37, 17)(v37, (void *)a1 + 2004, a1, v2, "Number of materials", 4) /* likely */;
    v38 = *(ptr_u *)&g_1425578c8;
    if (v38 == NULL) {
        __trap("bp");
    }
    v39 = (void *)VCALL(&v38->f0x20_64, 6)((void *)v38 + 32) /* likely */;
    VCALL(v39, 17)(v39, (void *)a1 + 2008, a1, v2, "Simulate counter", 4) /* likely */;
    v40 = *(ptr_u *)&g_1425578c8;
    if (v40 == NULL) {
        __trap("bp");
    }
    v41 = (void *)VCALL(&v40->f0x20_64, 6)((void *)v40 + 32) /* likely */;
    VCALL(v41, 11)(v41, &g_141f45ceb, a1, v2, "Scene type", 4) /* likely */;
    v42 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v42 == NULL) {
        __trap("bp");
    }
    v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
    VCALL(v43, 18)(v43, &shadow_3, a1, v2, "Substep size", 4) /* likely */;
    v44 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v44 == NULL) {
        __trap("bp");
    }
    v45 = (void *)VCALL(&v44->f0x20_64, 6)((void *)v44 + 32) /* likely */;
    VCALL(v45, 17)(v45, &shadow_3, a1, v2, "Number of substeps", 4) /* likely */;
    v46 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v46 == NULL) {
        __trap("bp");
    }
    v47 = (void *)VCALL(&v46->f0x20_64, 6)((void *)v46 + 32) /* likely */;
    VCALL(v47, 17)(v47, &shadow_3, a1, v2, "Flags", 4) /* likely */;
    v48 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v48 == NULL) {
        __trap("bp");
    }
    v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
    VCALL(v49, 17)(v49, &shadow_3, a1, v2, "Subdivision Level", 4) /* likely */;
    v50 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v50 == NULL) {
        __trap("bp");
    }
    v51 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
    VCALL(v51, 17)(v51, &shadow_3, a1, v2, "Static Structure", 4) /* likely */;
    v52 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v52 == NULL) {
        __trap("bp");
    }
    v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
    VCALL(v53, 17)(v53, &shadow_3, a1, v2, "Dynamic Structure", 4) /* likely */;
    v54 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v54 == NULL) {
        __trap("bp");
    }
    v55 = (void *)VCALL(&v54->f0x20_64, 6)((void *)v54 + 32) /* likely */;
    VCALL(v55, 17)(v55, &shadow_3, a1, v2, "Up Axis", 4) /* likely */;
    v56 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v56 == NULL) {
        __trap("bp");
    }
    v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
    VCALL(v57, 17)(v57, &shadow_3, a1, v2, "Background Thread Count", 4) /* likely */;
    v58 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v58 != NULL) {
        v59 = (void *)VCALL(&v58->f0x20_64, 6)((void *)v58 + 32) /* likely */;
        VCALL(v59, 17)(v59, &shadow_3, a1, v2, "Worker Thread Count", 4) /* likely */;
        shadow_3 = 0;
        goto L_b60;
    }
    __trap("bp");
L_b29:
    v60 = *(ptr_u *)&g_1425578c8;
    if (v60 == NULL) {
        __trap("bp");
    }
    v61 = (void *)VCALL(&v60->f0x20_64, 6)((void *)v60 + 32) /* likely */;
    v62 = (void *)a1->f0x628_64;
    v63 = *(ptr_u *)v61;
    v64 = VCALL(v62, 12)(v62, local_38) /* likely */;
    VTCALL(v63, 16)(v61, v64, a1, v2, "Gravity", 4) /* likely */;
    v65 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v65 == NULL) {
        __trap("bp");
    }
    v66 = (void *)VCALL(&v65->f0x20_64, 6)((void *)v65 + 32) /* likely */;
    VCALL(v66, 18)(v66, &shadow_3, a1, v2, "Time step", 4) /* likely */;
    v67 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v67 == NULL) {
        __trap("bp");
    }
    v68 = (void *)VCALL(&v67->f0x20_64, 6)((void *)v67 + 32) /* likely */;
    VCALL(v68, 18)(v68, &shadow_3, a1, v2, "Time elapsed", 4) /* likely */;
    v69 = *(ptr_u *)&g_1425578c8;
    if (v69 == NULL) {
        __trap("bp");
    }
    v70 = (void *)VCALL(&v69->f0x20_64, 6)((void *)v69 + 32) /* likely */;
    VCALL(v70, 17)(v70, (void *)a1 + 2004, a1, v2, "Number of materials", 4) /* likely */;
    v71 = *(ptr_u *)&g_1425578c8;
    if (v71 == NULL) {
        __trap("bp");
    }
    v72 = (void *)VCALL(&v71->f0x20_64, 6)((void *)v71 + 32) /* likely */;
    VCALL(v72, 17)(v72, (void *)a1 + 2008, a1, v2, "Simulate counter", 4) /* likely */;
    v73 = *(ptr_u *)&g_1425578c8;
    if (v73 == NULL) {
        __trap("bp");
    }
    v74 = (void *)VCALL(&v73->f0x20_64, 6)((void *)v73 + 32) /* likely */;
    v75 = (void *)a1->f0x628_64;
    v76 = *(ptr_u *)v74;
    v77 = VCALL(v75, 4)(v75) /* likely */;
    VTCALL(v76, 11)(v74, (uint32_t)v77 == 1 ? (uint64_t)"Hardware" : (uint64_t)"Software", a1, v2, "Scene type", 4) /* likely */;
    v78 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v78 == NULL) {
        __trap("bp");
    }
    v79 = (void *)VCALL(&v78->f0x20_64, 6)((void *)v78 + 32) /* likely */;
    VCALL(v79, 18)(v79, &shadow_3, a1, v2, "Substep size", 4) /* likely */;
    v80 = *(ptr_u *)&g_1425578c8;
    shadow_3 = 0;
    if (v80 == NULL) {
        __trap("bp");
    }
    v81 = (void *)VCALL(&v80->f0x20_64, 6)((void *)v80 + 32) /* likely */;
    VCALL(v81, 17)(v81, &shadow_3, a1, v2, "Number of substeps", 4) /* likely */;
    v82 = VCALL(a1, 2)(a1) /* likely */;
    v83 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v82;
    if (v83 == NULL) {
        __trap("bp");
    }
    v84 = (void *)VCALL(&v83->f0x20_64, 6)((void *)v83 + 32) /* likely */;
    VCALL(v84, 17)(v84, &shadow_3, a1, v2, "Flags", 4) /* likely */;
    v85 = VCALL(a1, 160)(a1) /* likely */;
    v86 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v85;
    if (v86 == NULL) {
        __trap("bp");
    }
    v87 = (void *)VCALL(&v86->f0x20_64, 6)((void *)v86 + 32) /* likely */;
    VCALL(v87, 17)(v87, &shadow_3, a1, v2, "Subdivision Level", 4) /* likely */;
    v88 = VCALL(a1, 161)(a1) /* likely */;
    v89 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v88;
    if (v89 == NULL) {
        __trap("bp");
    }
    v90 = (void *)VCALL(&v89->f0x20_64, 6)((void *)v89 + 32) /* likely */;
    VCALL(v90, 17)(v90, &shadow_3, a1, v2, "Static Structure", 4) /* likely */;
    v91 = VCALL(a1, 162)(a1) /* likely */;
    v92 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v91;
    if (v92 == NULL) {
        __trap("bp");
    }
    v93 = (void *)VCALL(&v92->f0x20_64, 6)((void *)v92 + 32) /* likely */;
    VCALL(v93, 17)(v93, &shadow_3, a1, v2, "Dynamic Structure", 4) /* likely */;
    v94 = VCALL(a1, 163)(a1) /* likely */;
    v95 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v94;
    if (v95 == NULL) {
        __trap("bp");
    }
    v96 = (void *)VCALL(&v95->f0x20_64, 6)((void *)v95 + 32) /* likely */;
    VCALL(v96, 17)(v96, &shadow_3, a1, v2, "Up Axis", 4) /* likely */;
    v97 = VCALL(a1, 164)(a1) /* likely */;
    v98 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v97;
    if (v98 == NULL) {
        __trap("bp");
    }
    v99 = (void *)VCALL(&v98->f0x20_64, 6)((void *)v98 + 32) /* likely */;
    VCALL(v99, 17)(v99, &shadow_3, a1, v2, "Background Thread Count", 4) /* likely */;
    v100 = VCALL(a1, 166)(a1) /* likely */;
    v101 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v100;
    if (v101 == NULL) {
        __trap("bp");
    }
    v102 = (void *)VCALL(&v101->f0x20_64, 6)((void *)v101 + 32) /* likely */;
    VCALL(v102, 17)(v102, &shadow_3, a1, v2, "Worker Thread Count", 4) /* likely */;
    shadow_3 = (uint32_t)VCALL(a1, 165)(a1) /* likely */;
L_b60:
    v103 = *(ptr_u *)&g_1425578c8;
    if (v103 == NULL) {
        __trap("bp");
    }
    v104 = (void *)VCALL(&v103->f0x20_64, 6)((void *)v103 + 32) /* likely */;
    VCALL(v104, 17)(v104, &shadow_3, a1, v2, "Worker Thread Mask", 4) /* likely */;
    return;
}
