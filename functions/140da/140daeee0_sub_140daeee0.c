/* sub_140daeee0 @ 0x140daeee0
 * 2846 bytes, 110 blocks, 696 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140daefb5 (indirect)
 *   0x140daefe5 (indirect)
 *   0x140daf018 sub_140daee20
 *   0x140daf046 (indirect)
 *   0x140daf065 sub_140daee20
 *   0x140daf093 (indirect)
 *   0x140daf0b2 sub_140daee20
 *   0x140daf0e3 (indirect)
 *   0x140daf102 sub_140daee20
 *   0x140daf133 (indirect)
 *   0x140daf152 sub_140daee20
 *   0x140daf183 (indirect)
 *   0x140daf1a2 sub_140daee20
 *   0x140daf1d3 (indirect)
 *   0x140daf1f2 sub_140daee20
 *   0x140daf223 (indirect)
 *   0x140daf242 sub_140daee20
 *   0x140daf273 (indirect)
 *   0x140daf291 sub_140daee20
 *   0x140daf2bf (indirect)
 *   0x140daf2de sub_140daee20
 *   0x140daf30c (indirect)
 *   0x140daf32b sub_140daee20
 *   0x140daf35c (indirect)
 *   0x140daf37b sub_140daee20
 *   0x140daf3ac (indirect)
 *   0x140daf3cb sub_140daee20
 *   0x140daf3fc (indirect)
 *   0x140daf41b sub_140daee20
 *   0x140daf44c (indirect)
 *   0x140daf46b sub_140daee20
 *   0x140daf49c (indirect)
 *   0x140daf4bb sub_140daee20
 *   0x140daf4ec (indirect)
 *   0x140daf50a sub_140daee20
 *   0x140daf538 (indirect)
 *   0x140daf557 sub_140daee20
 *   0x140daf585 (indirect)
 *   0x140daf5a4 sub_140daee20
 *   0x140daf5d5 (indirect)
 *   0x140daf5f4 sub_140daee20
 *   0x140daf625 (indirect)
 *   0x140daf644 sub_140daee20
 *   0x140daf675 (indirect)
 *   0x140daf694 sub_140daee20
 *   0x140daf6c5 (indirect)
 *   0x140daf6e4 sub_140daee20
 *   0x140daf715 (indirect)
 *   0x140daf734 sub_140daee20
 *   0x140daf765 (indirect)
 *   0x140daf783 sub_140daee20
 *   0x140daf7b1 (indirect)
 *   0x140daf7d0 sub_140daee20
 *   0x140daf7fe (indirect)
 *   0x140daf81d sub_140daee20
 *   0x140daf84e (indirect)
 *   0x140daf86d sub_140daee20
 *   0x140daf89e (indirect)
 *   0x140daf8bd sub_140daee20
 *   0x140daf8ee (indirect)
 *   0x140daf90d sub_140daee20
 *   0x140daf93e (indirect)
 *   0x140daf95d sub_140daee20
 *   0x140daf98e (indirect)
 *   0x140daf9ad sub_140daee20
 *   0x140daf9de (indirect)
 * structure: 72 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140daeee0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0x3d4_32, f0x3d8_32, f0x548_64, f0x558_64, f0x568_64, f0x578_64, f0x588_64 */

struct s_140daeee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140daeee0_33 * */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_32) == 104, "");

struct s_140daeee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_33) == 176, "");

struct s_140daeee0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140daeee0_35 * */
    uint64_t f0x8_64; /* struct s_140daeee0_36 * */
    uint64_t f0x10_64; /* struct s_140daeee0_37 * */
    uint64_t f0x18_64; /* struct s_140daeee0_38 * */
    uint64_t f0x20_64; /* struct s_140daeee0_39 * */
    uint64_t f0x28_64; /* struct s_140daeee0_40 * */
    uint64_t f0x30_64; /* struct s_140daeee0_41 * */
    uint64_t f0x38_64; /* struct s_140daeee0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_34) == 64, "");

struct s_140daeee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_35) == 92, "");

struct s_140daeee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_36) == 92, "");

struct s_140daeee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_37) == 92, "");

struct s_140daeee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_38) == 92, "");

struct s_140daeee0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_39) == 92, "");

struct s_140daeee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_40) == 92, "");

struct s_140daeee0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_41) == 92, "");

struct s_140daeee0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_42) == 92, "");

struct s_140daeee0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140daeee0_44 * */
    uint64_t f0x8_64; /* struct s_140daeee0_45 * */
    uint64_t f0x10_64; /* struct s_140daeee0_46 * */
    uint64_t f0x18_64; /* struct s_140daeee0_47 * */
    uint64_t f0x20_64; /* struct s_140daeee0_48 * */
    uint64_t f0x28_64; /* struct s_140daeee0_49 * */
    uint64_t f0x30_64; /* struct s_140daeee0_50 * */
    uint64_t f0x38_64; /* struct s_140daeee0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_43) == 64, "");

struct s_140daeee0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_44) == 92, "");

struct s_140daeee0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_45) == 92, "");

struct s_140daeee0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_46) == 92, "");

struct s_140daeee0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_47) == 92, "");

struct s_140daeee0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_48) == 92, "");

struct s_140daeee0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_49) == 92, "");

struct s_140daeee0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_50) == 92, "");

struct s_140daeee0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_51) == 92, "");

struct s_140daeee0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140daeee0_53 * */
    uint64_t f0x8_64; /* struct s_140daeee0_54 * */
    uint64_t f0x10_64; /* struct s_140daeee0_55 * */
    uint64_t f0x18_64; /* struct s_140daeee0_56 * */
    uint64_t f0x20_64; /* struct s_140daeee0_57 * */
    uint64_t f0x28_64; /* struct s_140daeee0_58 * */
    uint64_t f0x30_64; /* struct s_140daeee0_59 * */
    uint64_t f0x38_64; /* struct s_140daeee0_60 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_52) == 64, "");

struct s_140daeee0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_53) == 92, "");

struct s_140daeee0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_54) == 92, "");

struct s_140daeee0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_55) == 92, "");

struct s_140daeee0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_56) == 92, "");

struct s_140daeee0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_57) == 92, "");

struct s_140daeee0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_58) == 92, "");

struct s_140daeee0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_59) == 92, "");

struct s_140daeee0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_60) == 92, "");

struct s_140daeee0_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140daeee0_62 * */
    uint64_t f0x8_64; /* struct s_140daeee0_63 * */
    uint64_t f0x10_64; /* struct s_140daeee0_64 * */
    uint64_t f0x18_64; /* struct s_140daeee0_65 * */
    uint64_t f0x20_64; /* struct s_140daeee0_66 * */
    uint64_t f0x28_64; /* struct s_140daeee0_67 * */
    uint64_t f0x30_64; /* struct s_140daeee0_68 * */
    uint64_t f0x38_64; /* struct s_140daeee0_69 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_61) == 64, "");

struct s_140daeee0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_62) == 92, "");

struct s_140daeee0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_63) == 92, "");

struct s_140daeee0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_64) == 92, "");

struct s_140daeee0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_65) == 92, "");

struct s_140daeee0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_66) == 92, "");

struct s_140daeee0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_67) == 92, "");

struct s_140daeee0_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_68) == 92, "");

struct s_140daeee0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daeee0_69) == 92, "");

// 0x140daeee0 sub_140daeee0 (2846 bytes)
// likely: that there is no result (heuristic)
void sub_140daeee0(struct class_141e3f268 *this)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v21;
    struct s_140daeee0_32 *v2;
    uint64_t v12, v19;
    struct s_140daeee0_33 *v14;
    void *v17, *v18, *v20, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45, *v47,
        *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v77, *v79,
        *v81, *v83, *v85;
    struct s_140daeee0_35 *v22;
    struct s_140daeee0_36 *v24;
    struct s_140daeee0_37 *v26;
    struct s_140daeee0_38 *v28;
    struct s_140daeee0_39 *v30;
    struct s_140daeee0_40 *v32;
    struct s_140daeee0_41 *v34;
    struct s_140daeee0_42 *v36;
    struct s_140daeee0_44 *v38;
    struct s_140daeee0_45 *v40;
    struct s_140daeee0_46 *v42;
    struct s_140daeee0_47 *v44;
    struct s_140daeee0_48 *v46;
    struct s_140daeee0_49 *v48;
    struct s_140daeee0_50 *v50;
    struct s_140daeee0_51 *v52;
    struct s_140daeee0_53 *v54;
    struct s_140daeee0_54 *v56;
    struct s_140daeee0_55 *v58;
    struct s_140daeee0_56 *v60;
    struct s_140daeee0_57 *v62;
    struct s_140daeee0_58 *v64;
    struct s_140daeee0_59 *v66;
    struct s_140daeee0_60 *v68;
    struct s_140daeee0_62 *v70;
    struct s_140daeee0_63 *v72;
    struct s_140daeee0_64 *v74;
    struct s_140daeee0_65 *v76;
    struct s_140daeee0_66 *v78;
    struct s_140daeee0_67 *v80;
    struct s_140daeee0_68 *v82;
    struct s_140daeee0_69 *v84;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x548_64 + ((int64_t)(int32_t)v1 << 3));
        if (v2 == NULL) goto continue_b11;
        if (v2->f0x4c_32 == 0) goto continue_b11;
        v3 = v2->f0x60_32;
        if (this->f0x3d4_32 == 0) {
            v4 = v2->f0x64_32;
            v5 = v3 >= v4 ? v3 : v4;
            v2->f0x64_32 = v5;
            v6 = v5;
            v7 = v5;
        } else {
            v2->f0x64_32 = v3;
            v6 = v3;
            v7 = v3;
        }
        v8 = v2->f0x48_32 >> 1;
        if (v8 < v6) {
            v9 = 1;
            v10 = v8;
        } else {
            v11 = v2->f0x5c_32;
            v12 = 2;
            v10 = v8;
            v9 = 1;
            while ((uint32_t)(v12 - 1) < v11) {
                v9 = v12;
                v13 = v10 >> 1;
                if (v13 < v7) {
                    v10 = v13;
                    break;
                }
                v12 = (uint32_t)v12 + 1;
                v10 = v13;
            }
        }
        v14 = (struct s_140daeee0_33 *)v2->f0x38_64;
        v15 = v9 - 1;
        v2->f0x58_32 = v15;
        v16 = v10 << 1;
        v17 = (void *)v14->f0xa8_64;
        VCALL(v17, 48)(v17, *(uint64_u *)(v2->f0x40_64 + ((uint64_t)v15 << 3)), 0, 0, v2->f0x50_64, v16, v16) /* likely */;
        v18 = (void *)v2->f0x40_64;
        v19 = v2->f0x58_32;
        v2->f0x4c_32 = 0;
        v2->f0x60_32 = 0;
        shadow_0 = *(uint64_u *)(v18 + (v19 << 3));
        v20 = (void *)this->f0xa8_64;
        VCALL(v20, 7)(v20, v1, 1, &shadow_0) /* likely */;
    continue_b11:
        v21 = v1 + 1;
        v1 = v21;
    } while (v1 < 8);
    if (this->f0x3d8_32 != 0) {
        v22 = *(ptr_u *)this->f0x558_64;
        if (v22 != NULL) {
            if ((uint32_t)sub_140daee20(v22, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v22->f0x40_64 + ((uint64_t)v22->f0x58_32 << 3));
                v23 = (void *)this->f0xa8_64;
                VCALL(v23, 62)(v23, 0, 1, &shadow_0) /* likely */;
            }
        }
        v24 = *(ptr_u *)(this->f0x558_64 + 8);
        if (v24 != NULL) {
            if ((uint32_t)sub_140daee20(v24, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v24->f0x40_64 + ((uint64_t)v24->f0x58_32 << 3));
                v25 = (void *)this->f0xa8_64;
                VCALL(v25, 62)(v25, 1, 1, &shadow_0) /* likely */;
            }
        }
        v26 = *(ptr_u *)(this->f0x558_64 + 16);
        if (v26 != NULL) {
            if ((uint32_t)sub_140daee20(v26, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v26->f0x40_64 + ((uint64_t)v26->f0x58_32 << 3));
                v27 = (void *)this->f0xa8_64;
                VCALL(v27, 62)(v27, 2, 1, &shadow_0) /* likely */;
            }
        }
        v28 = *(ptr_u *)(this->f0x558_64 + 24);
        if (v28 != NULL) {
            if ((uint32_t)sub_140daee20(v28, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v28->f0x40_64 + ((uint64_t)v28->f0x58_32 << 3));
                v29 = (void *)this->f0xa8_64;
                VCALL(v29, 62)(v29, 3, 1, &shadow_0) /* likely */;
            }
        }
        v30 = *(ptr_u *)(this->f0x558_64 + 32);
        if (v30 != NULL) {
            if ((uint32_t)sub_140daee20(v30, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v30->f0x40_64 + ((uint64_t)v30->f0x58_32 << 3));
                v31 = (void *)this->f0xa8_64;
                VCALL(v31, 62)(v31, 4, 1, &shadow_0) /* likely */;
            }
        }
        v32 = *(ptr_u *)(this->f0x558_64 + 40);
        if (v32 != NULL) {
            if ((uint32_t)sub_140daee20(v32, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v32->f0x40_64 + ((uint64_t)v32->f0x58_32 << 3));
                v33 = (void *)this->f0xa8_64;
                VCALL(v33, 62)(v33, 5, 1, &shadow_0) /* likely */;
            }
        }
        v34 = *(ptr_u *)(this->f0x558_64 + 48);
        if (v34 != NULL) {
            if ((uint32_t)sub_140daee20(v34, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v34->f0x40_64 + ((uint64_t)v34->f0x58_32 << 3));
                v35 = (void *)this->f0xa8_64;
                VCALL(v35, 62)(v35, 6, 1, &shadow_0) /* likely */;
            }
        }
        v36 = *(ptr_u *)(this->f0x558_64 + 56);
        if (v36 != NULL) {
            if ((uint32_t)sub_140daee20(v36, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v36->f0x40_64 + ((uint64_t)v36->f0x58_32 << 3));
                v37 = (void *)this->f0xa8_64;
                VCALL(v37, 62)(v37, 7, 1, &shadow_0) /* likely */;
            }
        }
        v38 = *(ptr_u *)this->f0x568_64;
        if (v38 != NULL) {
            if ((uint32_t)sub_140daee20(v38, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v38->f0x40_64 + ((uint64_t)v38->f0x58_32 << 3));
                v39 = (void *)this->f0xa8_64;
                VCALL(v39, 66)(v39, 0, 1, &shadow_0) /* likely */;
            }
        }
        v40 = *(ptr_u *)(this->f0x568_64 + 8);
        if (v40 != NULL) {
            if ((uint32_t)sub_140daee20(v40, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v40->f0x40_64 + ((uint64_t)v40->f0x58_32 << 3));
                v41 = (void *)this->f0xa8_64;
                VCALL(v41, 66)(v41, 1, 1, &shadow_0) /* likely */;
            }
        }
        v42 = *(ptr_u *)(this->f0x568_64 + 16);
        if (v42 != NULL) {
            if ((uint32_t)sub_140daee20(v42, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v42->f0x40_64 + ((uint64_t)v42->f0x58_32 << 3));
                v43 = (void *)this->f0xa8_64;
                VCALL(v43, 66)(v43, 2, 1, &shadow_0) /* likely */;
            }
        }
        v44 = *(ptr_u *)(this->f0x568_64 + 24);
        if (v44 != NULL) {
            if ((uint32_t)sub_140daee20(v44, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v44->f0x40_64 + ((uint64_t)v44->f0x58_32 << 3));
                v45 = (void *)this->f0xa8_64;
                VCALL(v45, 66)(v45, 3, 1, &shadow_0) /* likely */;
            }
        }
        v46 = *(ptr_u *)(this->f0x568_64 + 32);
        if (v46 != NULL) {
            if ((uint32_t)sub_140daee20(v46, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v46->f0x40_64 + ((uint64_t)v46->f0x58_32 << 3));
                v47 = (void *)this->f0xa8_64;
                VCALL(v47, 66)(v47, 4, 1, &shadow_0) /* likely */;
            }
        }
        v48 = *(ptr_u *)(this->f0x568_64 + 40);
        if (v48 != NULL) {
            if ((uint32_t)sub_140daee20(v48, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v48->f0x40_64 + ((uint64_t)v48->f0x58_32 << 3));
                v49 = (void *)this->f0xa8_64;
                VCALL(v49, 66)(v49, 5, 1, &shadow_0) /* likely */;
            }
        }
        v50 = *(ptr_u *)(this->f0x568_64 + 48);
        if (v50 != NULL) {
            if ((uint32_t)sub_140daee20(v50, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v50->f0x40_64 + ((uint64_t)v50->f0x58_32 << 3));
                v51 = (void *)this->f0xa8_64;
                VCALL(v51, 66)(v51, 6, 1, &shadow_0) /* likely */;
            }
        }
        v52 = *(ptr_u *)(this->f0x568_64 + 56);
        if (v52 != NULL) {
            if ((uint32_t)sub_140daee20(v52, this->f0x3d4_32) != 0) {
                shadow_0 = *(uint64_u *)(v52->f0x40_64 + ((uint64_t)v52->f0x58_32 << 3));
                v53 = (void *)this->f0xa8_64;
                VCALL(v53, 66)(v53, 7, 1, &shadow_0) /* likely */;
            }
        }
    }
    v54 = *(ptr_u *)this->f0x588_64;
    if (v54 != NULL) {
        if ((uint32_t)sub_140daee20(v54, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v54->f0x40_64 + ((uint64_t)v54->f0x58_32 << 3));
            v55 = (void *)this->f0xa8_64;
            VCALL(v55, 22)(v55, 0, 1, &shadow_0) /* likely */;
        }
    }
    v56 = *(ptr_u *)(this->f0x588_64 + 8);
    if (v56 != NULL) {
        if ((uint32_t)sub_140daee20(v56, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v56->f0x40_64 + ((uint64_t)v56->f0x58_32 << 3));
            v57 = (void *)this->f0xa8_64;
            VCALL(v57, 22)(v57, 1, 1, &shadow_0) /* likely */;
        }
    }
    v58 = *(ptr_u *)(this->f0x588_64 + 16);
    if (v58 != NULL) {
        if ((uint32_t)sub_140daee20(v58, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v58->f0x40_64 + ((uint64_t)v58->f0x58_32 << 3));
            v59 = (void *)this->f0xa8_64;
            VCALL(v59, 22)(v59, 2, 1, &shadow_0) /* likely */;
        }
    }
    v60 = *(ptr_u *)(this->f0x588_64 + 24);
    if (v60 != NULL) {
        if ((uint32_t)sub_140daee20(v60, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v60->f0x40_64 + ((uint64_t)v60->f0x58_32 << 3));
            v61 = (void *)this->f0xa8_64;
            VCALL(v61, 22)(v61, 3, 1, &shadow_0) /* likely */;
        }
    }
    v62 = *(ptr_u *)(this->f0x588_64 + 32);
    if (v62 != NULL) {
        if ((uint32_t)sub_140daee20(v62, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v62->f0x40_64 + ((uint64_t)v62->f0x58_32 << 3));
            v63 = (void *)this->f0xa8_64;
            VCALL(v63, 22)(v63, 4, 1, &shadow_0) /* likely */;
        }
    }
    v64 = *(ptr_u *)(this->f0x588_64 + 40);
    if (v64 != NULL) {
        if ((uint32_t)sub_140daee20(v64, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v64->f0x40_64 + ((uint64_t)v64->f0x58_32 << 3));
            v65 = (void *)this->f0xa8_64;
            VCALL(v65, 22)(v65, 5, 1, &shadow_0) /* likely */;
        }
    }
    v66 = *(ptr_u *)(this->f0x588_64 + 48);
    if (v66 != NULL) {
        if ((uint32_t)sub_140daee20(v66, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v66->f0x40_64 + ((uint64_t)v66->f0x58_32 << 3));
            v67 = (void *)this->f0xa8_64;
            VCALL(v67, 22)(v67, 6, 1, &shadow_0) /* likely */;
        }
    }
    v68 = *(ptr_u *)(this->f0x588_64 + 56);
    if (v68 != NULL) {
        if ((uint32_t)sub_140daee20(v68, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v68->f0x40_64 + ((uint64_t)v68->f0x58_32 << 3));
            v69 = (void *)this->f0xa8_64;
            VCALL(v69, 22)(v69, 7, 1, &shadow_0) /* likely */;
        }
    }
    v70 = *(ptr_u *)this->f0x578_64;
    if (v70 != NULL) {
        if ((uint32_t)sub_140daee20(v70, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v70->f0x40_64 + ((uint64_t)v70->f0x58_32 << 3));
            v71 = (void *)this->f0xa8_64;
            VCALL(v71, 16)(v71, 0, 1, &shadow_0) /* likely */;
        }
    }
    v72 = *(ptr_u *)(this->f0x578_64 + 8);
    if (v72 != NULL) {
        if ((uint32_t)sub_140daee20(v72, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v72->f0x40_64 + ((uint64_t)v72->f0x58_32 << 3));
            v73 = (void *)this->f0xa8_64;
            VCALL(v73, 16)(v73, 1, 1, &shadow_0) /* likely */;
        }
    }
    v74 = *(ptr_u *)(this->f0x578_64 + 16);
    if (v74 != NULL) {
        if ((uint32_t)sub_140daee20(v74, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v74->f0x40_64 + ((uint64_t)v74->f0x58_32 << 3));
            v75 = (void *)this->f0xa8_64;
            VCALL(v75, 16)(v75, 2, 1, &shadow_0) /* likely */;
        }
    }
    v76 = *(ptr_u *)(this->f0x578_64 + 24);
    if (v76 != NULL) {
        if ((uint32_t)sub_140daee20(v76, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v76->f0x40_64 + ((uint64_t)v76->f0x58_32 << 3));
            v77 = (void *)this->f0xa8_64;
            VCALL(v77, 16)(v77, 3, 1, &shadow_0) /* likely */;
        }
    }
    v78 = *(ptr_u *)(this->f0x578_64 + 32);
    if (v78 != NULL) {
        if ((uint32_t)sub_140daee20(v78, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v78->f0x40_64 + ((uint64_t)v78->f0x58_32 << 3));
            v79 = (void *)this->f0xa8_64;
            VCALL(v79, 16)(v79, 4, 1, &shadow_0) /* likely */;
        }
    }
    v80 = *(ptr_u *)(this->f0x578_64 + 40);
    if (v80 != NULL) {
        if ((uint32_t)sub_140daee20(v80, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v80->f0x40_64 + ((uint64_t)v80->f0x58_32 << 3));
            v81 = (void *)this->f0xa8_64;
            VCALL(v81, 16)(v81, 5, 1, &shadow_0) /* likely */;
        }
    }
    v82 = *(ptr_u *)(this->f0x578_64 + 48);
    if (v82 != NULL) {
        if ((uint32_t)sub_140daee20(v82, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v82->f0x40_64 + ((uint64_t)v82->f0x58_32 << 3));
            v83 = (void *)this->f0xa8_64;
            VCALL(v83, 16)(v83, 6, 1, &shadow_0) /* likely */;
        }
    }
    v84 = *(ptr_u *)(this->f0x578_64 + 56);
    if (v84 != NULL) {
        if ((uint32_t)sub_140daee20(v84, this->f0x3d4_32) != 0) {
            shadow_0 = *(uint64_u *)(v84->f0x40_64 + ((uint64_t)v84->f0x58_32 << 3));
            v85 = (void *)this->f0xa8_64;
            VCALL(v85, 16)(v85, 7, 1, &shadow_0) /* likely */;
        }
    }
    this->f0x3d4_32 = 0;
    return;
}
