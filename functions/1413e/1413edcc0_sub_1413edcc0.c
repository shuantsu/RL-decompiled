/* sub_1413edcc0 @ 0x1413edcc0
 * 3967 bytes, 170 blocks, 959 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413edd48 sub_1413741b0
 *   0x1413edd88 (indirect)
 *   0x1413edd97 sub_1413751c0
 *   0x1413edda3 sub_14135f680
 *   0x1413ede02 sub_141375120
 *   0x1413ede25 sub_1413ec270
 *   0x1413ede90 (indirect)
 *   0x1413edebc sub_1413ecbd0
 *   0x1413edee5 sub_141387600
 *   0x1413edf0a sub_1413741d0
 *   0x1413edf21 sub_141374e20
 *   0x1413edf30 sub_141374e20
 *   0x1413edf43 sub_141374e20
 *   0x1413edf4b sub_1413eec40
 *   0x1413edf5a sub_141374e20
 *   0x1413edf6d sub_141374e20
 *   0x1413edf87 sub_1413ecaf0
 *   0x1413edf90 sub_1413743b0
 *   0x1413edfb3 (indirect)
 *   0x1413edfd2 (indirect)
 *   0x1413edff9 class_142011e78::class_142011e78
 *   0x1413ee010 sub_14135f680
 *   0x1413ee050 sub_1413ebb90
 *   0x1413ee07c (indirect)
 *   0x1413ee0af sub_141375120
 *   0x1413ee0cf sub_1413ec140
 *   0x1413ee0f2 sub_14135f700
 *   0x1413ee0ff sub_14135f680
 *   0x1413ee152 sub_141380ac0
 *   0x1413ee1eb sub_1413ec7f0
 *   0x1413ee222 sub_141375120
 *   0x1413ee241 sub_1413ec270
 *   0x1413ee280 (indirect)
 *   0x1413ee2b2 class_142011e80::class_142011e80 (2)
 *   0x1413ee2f8 sub_141375120
 *   0x1413ee317 sub_1413ec270
 *   0x1413ee352 (indirect)
 *   0x1413ee381 class_142011e80::class_142011e80 (2)
 *   0x1413ee408 (indirect)
 *   0x1413ee448 sub_141375120
 *   0x1413ee467 sub_1413ec270
 *   0x1413ee494 (indirect)
 *   0x1413ee4c0 class_142011e78::class_142011e78
 *   0x1413ee4d7 sub_14135f680
 *   0x1413ee519 sub_1413eca10
 *   0x1413ee534 (indirect)
 *   0x1413ee563 class_142011e78::class_142011e78
 *   0x1413ee57a sub_14135f680
 *   0x1413ee5c1 sub_1413eca10
 *   0x1413ee5df sub_1413741d0
 *   0x1413ee5f6 sub_141374e20
 *   0x1413ee605 sub_141374e20
 *   0x1413ee618 sub_141374e20
 *   0x1413ee620 sub_1413eec40
 *   0x1413ee62f sub_141374e20
 *   0x1413ee642 sub_141374e20
 *   0x1413ee65c sub_1413ecaf0
 *   0x1413ee665 sub_1413743b0
 *   0x1413ee66e sub_141392d40
 *   0x1413ee6a0 sub_1413ecaf0
 *   0x1413ee6f9 sub_1413feef0
 *   0x1413ee71e sub_1413741d0
 *   0x1413ee735 sub_141374e20
 *   0x1413ee744 sub_141374e20
 *   0x1413ee757 sub_141374e20
 *   0x1413ee75f sub_1413eec40
 *   0x1413ee76e sub_141374e20
 *   0x1413ee781 sub_141374e20
 *   0x1413ee79b sub_1413ecaf0
 *   0x1413ee7a4 sub_1413743b0
 *   0x1413ee7ba (indirect)
 *   0x1413ee7e1 class_142011e78::class_142011e78
 *   0x1413ee801 sub_14137b5a0
 *   0x1413ee81b sub_14137b5a0
 *   0x1413ee83c sub_1413741d0
 *   0x1413ee856 sub_141374e20
 *   0x1413ee868 sub_141374e20
 *   0x1413ee87e sub_141374e20
 *   0x1413ee886 sub_1413eec40
 *   0x1413ee898 sub_141374e20
 *   0x1413ee8ae sub_141374e20
 *   0x1413ee8cb sub_1413ecaf0
 *   0x1413ee8d7 sub_1413743b0
 *   0x1413ee911 sub_1413ecaf0
 *   0x1413ee983 (indirect)
 *   0x1413ee9a0 (indirect)
 *   0x1413ee9d3 class_142011e78::class_142011e78
 *   0x1413ee9ea sub_14135f680
 *   0x1413eea41 sub_1413eca10
 *   0x1413eea4a sub_141392d40
 *   0x1413eea73 sub_1413ecaf0
 *   0x1413eead3 sub_1413ebb90
 *   0x1413eeae4 sub_14135f680
 *   0x1413eeaf9 sub_14135f680
 *   0x1413eeb09 sub_14135f680
 *   0x1413eeb15 sub_141392d40
 *   0x1413eeb69 (indirect)
 *   0x1413eeb9f sub_141375120
 *   0x1413eebbd sub_1413ebe90
 *   0x1413eec25 (indirect)
 *   0x1413eec2d sub_1413badd0
 * structure: 88 ifs, 0 switches, 7 loops, 21 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142012118 " not found."
 *   0x142012128 "Registered fonts: \""
 *   0x142012140 "\"  mapped to \""
 *   0x142012150 "Applying FontMap: \""
 *   0x142012168 " found."
 *   0x142012170 "\" "
 *   0x142012178 "Searching FontLib: \""
 *   0x142012190 "FontLib not installed."
 *   0x1420121a8 "Searching FontProvider: \""
 *   0x1420121c8 "FontProvider not installed."
 *   0x1420121e8 "Searching FontLib without [Device] flag: \""
 *   0x142012218 "Searching again without [Device] flag:"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142001809 g_142001809 arg|stored
 *   0x142011e80 g_142011e80 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413edcc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413edcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413edcc0_34 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_1413edcc0_32 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_141387600_0 * */
    uint64_t f0x68_64; /* struct s_1413edcc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_0) == 112, "");

struct s_1413edcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_32) == 48, "");

struct s_1413edcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_33) == 56, "");

struct class_142011e80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x30_64, f0x38_64 */

struct s_1413edcc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_34) == 16, "");

struct s_1413edcc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1413edcc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_35) == 56, "");

struct s_1413edcc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_36) == 32, "");

struct s_1413edcc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413edcc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_37) == 32, "");

struct s_141387600_0; /* likely: accessed elsewhere (types.h) */

struct s_1413edcc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_38) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413edcc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413edcc0_40 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_39) == 9, "");

struct s_1413edcc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_40) == 24, "");

struct s_1413edcc0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_41) == 32, "");

struct s_141380ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413edcc0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_42) == 96, "");

struct s_1413edcc0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413edcc0_44 * */
    uint8_t _pad_0x18[64];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_43) == 92, "");

struct s_1413edcc0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_44) == 16, "");

struct s_1413edcc0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413e7da0_2 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_45) == 64, "");

struct s_1413e7da0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413edcc0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413e7da0_2 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_46) == 64, "");

struct s_1413edcc0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_47) == 72, "");

struct s_1413edcc0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413edcc0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_48) == 24, "");

struct s_1413edcc0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_49) == 16, "");

struct s_1413edcc0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e7da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_50) == 32, "");

struct s_1413edcc0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e7da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_51) == 32, "");

struct s_1413feef0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413edcc0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413edcc0_53 * */
    uint64_t f0x38_64; /* struct s_14137b150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_52) == 64, "");

struct s_1413edcc0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413edcc0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_53) == 48, "");

struct s_1413edcc0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14137b150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_54) == 48, "");

struct s_14137b150_0; /* likely: accessed elsewhere (types.h) */

struct s_1413edcc0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e7da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_55) == 32, "");

struct s_1413edcc0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_56) == 72, "");

struct s_1413edcc0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e7da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_57) == 32, "");

struct s_1413edcc0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413edcc0_58) == 24, "");

// 0x1413edcc0 sub_1413edcc0 (3967 bytes)
// likely: the result (heuristic)
void *sub_1413edcc0(struct s_1413edcc0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1413edcc0_32 *v1;
    uint64_t v2, v3, v5, v12, v13, v15, v17, v21, v28, v33, v34, v36, v51, v52, v54, v60, v61, v63, v71,
        v72, v76, v77, v79, v89, v90, v97, v98, v104, v109, v110;
    struct s_1413edcc0_33 *v4;
    void *v6, *v7, *v9, *v18, *v23, *v24, *v25, *v29, *v37, *v40, *v43, *v47, *v57, *v66, *v70, *v73,
        *v80, *v82, *v91, *v92, *v96, *v99, *v103, *v105, *v111, *v112, *v113, *v115;
    struct class_142011e80 *v8;
    uint32_t v10, v31, v32, v38, v42, v44, v46, v50, v87, v93, v95, v101, v102, v107, v108, v114;
    bool v11;
    int64_t v14, v35, v53, v62, v78;
    struct s_1413edcc0_35 *v16, *v55, *v64;
    struct s_1413edcc0_37 *v19;
    struct s_141387600_0 *v20;
    struct s_1413edcc0_38 *v22;
    struct s_14135f680_0 *v26, *v74, *v81, *v100;
    struct s_1413edcc0_39 *v27;
    struct s_1413edcc0_41 *v30, *v106;
    float v39, v56, v65;
    struct s_141380ac0_0 *v41;
    struct s_1413edcc0_42 *v45;
    struct s_1413edcc0_43 *v48;
    int32_t v49;
    struct class_142011e80 *v58;
    struct s_1413edcc0_45 *v59;
    struct class_142011e80 *v67;
    struct s_1413edcc0_46 *v68;
    struct s_1413edcc0_47 *v69;
    struct s_1413edcc0_48 *v75;
    struct s_1413feef0_2 *v83;
    struct s_1413edcc0_52 *v84;
    struct s_1413edcc0_53 *v85;
    struct s_14137b150_0 *v86;
    struct s_1413edcc0_55 *v88;
    struct s_1413edcc0_56 *v94;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_100;
    uint64_t local_d0;
    uint64_t local_a0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    *(uint32_u *)shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1413edcc0_32 *)a1->f0x40_64;
    local_170 = (uint64_t)a2;
    local_168 = a3;
    local_1f0 = 0;
    v2 = v1->f0x18_64;
    v3 = v1->f0x20_64;
    local_1c0 = v1->f0x28_64;
    local_1d0 = v2;
    local_178 = v3;
    local_1e8 = 0;
    local_1d8 = 0;
    local_198 = 0;
    sub_1413741b0(&local_190);
    v4 = (struct s_1413edcc0_33 *)a1->f0x68_64;
    local_1c8 = 0;
    shadow_1 = 0;
    if (v4 != NULL) {
        v5 = v4->f0x20_64 & 0xfffffffffffffffc;
        if ((*(uint64_u *)v5 & 0x7fffffffffffffff) != 0) {
            v6 = (void *)(v5 + 12);
        } else {
            v7 = (void *)v4->f0x30_64;
            VCALL(v7, 1)(v7, 0x7fffffffffffffff, /*out rax*/ &v6) /* likely */;
        }
        if ((uint32_t)sub_141373b20(v6) /* likely */ == 0) {
            sub_14135f680(a1->f0x68_64);
            v8 = (struct class_142011e80 *)a1->f0x68_64;
            goto L_b166;
        }
    }
    v9 = (void *)a5;
    v10 = a3;
    v8 = NULL;
    for (;;) {
        v11 = v9 == NULL;
        if (v11) {
            if (a1->f0x10_64 != 0) {
                v12 = 0xffffffffffffffff;
                do {
                    v12 = v12 + 1;
                } while (*(uint8_t *)(a2 + v12) != 0);
                v13 = sub_141375120(a2, v12, 5381);
                v14 = sub_1413ec270((void *)a1 + 16, &local_170, ((*(uint32_u *)shadow_2 & 3) ^ v13) & *(uint64_u *)(a1->f0x10_64 + 8));
                if (v14 >= 0) {
                    v15 = ((v14 + 1) << 5) + a1->f0x10_64;
                    if (v15 != 0) {
                        if ((*(uint8_t *)shadow_2 & 0x10) != 0) {
                            sub_14135f680(*(uint64_u *)v15);
                            v8 = *(ptr_u *)v15;
                            goto L_b166;
                        }
                        v16 = *(ptr_u *)v15;
                        if (((uint8_t)(*(uint32_u *)(v16->f0x30_64 + 28) | v16->f0x18_32) & 0x10) == 0) {
                            sub_14135f680(*(uint64_u *)v15);
                            v8 = *(ptr_u *)v15;
                            goto L_b166;
                        }
                        if (*(uint8_t *)(v15 + 8) != 0) {
                            sub_14135f680(v16);
                            v8 = *(ptr_u *)v15;
                            goto L_b166;
                        }
                        local_1d8 = v15;
                    }
                }
            }
            v17 = local_1c8;
            v10 = *(uint32_u *)shadow_2;
        } else {
            local_1e8 = local_1e8 + 1;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            local_1c8 = (uint64_t)&local_1a0;
            v17 = (uint64_t)&local_1a0;
        }
        v18 = (void *)a1->f0x30_64;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_1413edcc0_37 *)VCALL(v18, 28)(v18, a2, v10, v17) /* likely */;
        }
        sub_1413ecbd0(v9, a2, v10, *(uint64_u *)(a1->f0x40_64 + 24) != 0, &local_1a0);
        local_1a8 = 0;
        if (v19 == NULL) {
            v20 = (struct s_141387600_0 *)a1->f0x60_64;
            if (v20 == NULL) goto L_b36;
            v19 = (struct s_1413edcc0_37 *)sub_141387600(v20, a2, v10, &local_1a8);
            if (v19 == NULL) {
                if (v11) goto L_b36;
                sub_1413741d0(&local_130, *(uint64_u *)&g_14251f348);
                sub_141374e20(&local_130, "Registered fonts: \"", 0xffffffffffffffff);
                sub_141374e20(&local_130, a2, 0xffffffffffffffff);
                sub_141374e20(&local_130, &g_142001809, 0xffffffffffffffff);
                sub_141374e20(&local_130, sub_1413eec40(v10), 0xffffffffffffffff);
                sub_141374e20(&local_130, " not found.", 0xffffffffffffffff);
                v21 = local_130;
                sub_1413ecaf0(v9, v21 != 0 ? v21 : (uint64_t)&g_141f45ceb);
                sub_1413743b0(&local_130);
                goto L_b36;
            }
        }
        v22 = (struct s_1413edcc0_38 *)v19->f0x18_64;
        if ((~(uint8_t)(v22->f0x1c_32 >> 6) & 1) != 0) {
            if (((uint8_t)v10 & 3) != 0) {
                if ((uint8_t)VCALL(v22, 19)(v22) /* likely */ == 0) {
                    v23 = (void *)shadow_3;
                    if (v23 != NULL) {
                        *(ptr_u *)v23 = v19;
                    }
                    v24 = (void *)local_1d8;
                    if (v24 == NULL) {
                        v8 = NULL;
                        goto L_b166;
                    }
                    *(uint64_u *)(*(uint64_u *)v24 + 16) = 0;
                    sub_1413ebb90((void *)a1 + 16, v24);
                    v8 = NULL;
                    goto L_b166;
                }
            }
            v25 = *(ptr_u *)&g_14251f348;
            v8 = (struct class_142011e80 *)VCALL(v25, 10)(v25, 64, 0) /* likely */;
            if (v8 == NULL) {
                local_1f0 = 0;
                v8 = NULL;
            } else {
                v26 = (struct s_14135f680_0 *)local_1a8;
                class_142011e78__ctor((struct class_142011e78 *)v8, v9 != NULL ? 0 : (uint64_t)a1, v19->f0x18_64, a2, 0);
                v8->vt = (void *)&g_142011e80;
                if (v26 != NULL) {
                    sub_14135f680(v26);
                }
                v8->f0x38_64 = (uint64_t)v26;
                local_1f0 = (uint64_t)v8;
            }
        }
    L_b36:
        v27 = (struct s_1413edcc0_39 *)local_1d8;
        if (v27 != NULL) {
            if (v8 == NULL) {
                v27->f0x8_8 = 1;
                sub_14135f680(v27->f0x0_64);
                v8 = *(ptr_u *)local_1d8;
                goto L_b166;
            }
            *(uint64_u *)(v27->f0x0_64 + 16) = 0;
            sub_1413ebb90((void *)a1 + 16, v27);
            if (a1->f0x10_64 == 0) {
                local_1d8 = 0;
            } else {
                v28 = v8->f0x20_64 & 0xfffffffffffffffc;
                if ((*(uint64_u *)v28 & 0x7fffffffffffffff) != 0) {
                    v29 = (void *)(v28 + 12);
                } else {
                    v30 = (struct s_1413edcc0_41 *)v8->f0x30_64;
                    v29 = (void *)VCALL(v30, 1)(v30) /* likely */;
                }
                v31 = *(uint32_u *)(v8->f0x30_64 + 28);
                v32 = (v8->f0x18_32 | v31) & 3;
                v33 = 0xffffffffffffffff;
                do {
                    v33 = v33 + 1;
                } while (*(uint8_t *)(v29 + v33) != 0);
                v34 = sub_141375120(v29, v33, 5381);
                v35 = sub_1413ec140((void *)a1 + 16, &local_1f0, (((v31 | v32) & 3) ^ v34) & *(uint64_u *)(a1->f0x10_64 + 8));
                if (v35 < 0) {
                    local_1d8 = 0;
                } else {
                    v36 = ((v35 + 1) << 5) + a1->f0x10_64;
                    local_1d8 = v36;
                    if (v36 != 0) {
                        v8->f0x10_64 = 0;
                        sub_14135f700(v8);
                        v37 = (void *)local_1d8;
                        sub_14135f680(*(uint64_u *)v37);
                        v8 = *(ptr_u *)v37;
                        goto L_b166;
                    }
                }
            }
        }
        v38 = *(uint32_u *)shadow_2;
        local_1e0 = (uint64_t)a2;
        local_1f8 = v38;
        if (v8 != NULL) {
            v39 = 1.0f;
            v40 = (void *)local_1d0;
        } else {
            v41 = (struct s_141380ac0_0 *)local_178;
            if (v41 == NULL) {
                v42 = v38;
                v43 = a2;
                v44 = 0;
                v39 = 1.0f;
            } else {
                v45 = (struct s_1413edcc0_42 *)shadow_0;
                if ((uint8_t)sub_141380ac0(v41, (void *)v45 + 80, a2) == 0) {
                    v42 = v38;
                    v43 = a2;
                    v44 = 0;
                    v39 = 1.0f;
                } else {
                    v46 = v45->f0x5c_32;
                    v47 = (void *)((v45->f0x50_64 & 0xfffffffffffffffc) + 12);
                    local_1e0 = (uint64_t)v47;
                    if (v46 != 16) {
                        v42 = (v46 & 0xfffffff3) | (*(uint32_u *)shadow_2 & 0xfffffffc);
                    } else {
                        v42 = *(uint32_u *)shadow_2;
                    }
                    v48 = (struct s_1413edcc0_43 *)shadow_0;
                    v49 = v45->f0x5c_32;
                    local_1f8 = v42;
                    v39 = v48->f0x58_f32;
                    if (((uint8_t)v49 & 0xc) == 0) {
                        v50 = 0;
                    } else {
                        v50 = v49 >> 2;
                    }
                    v44 = (v50 & 3) | ((uint32_t)v49 & 0x20);
                    if (v11) {
                        local_158 = v42;
                        local_160 = (uint64_t)v47;
                        if (v48->f0x10_64 != 0) {
                            v51 = 0xffffffffffffffff;
                            do {
                                v51 = v51 + 1;
                            } while (*(uint8_t *)(v47 + v51) != 0);
                            v52 = sub_141375120(v47, v51, 5381);
                            v53 = sub_1413ec270((void *)v48 + 16, &local_160, ((local_1f8 & 3) ^ v52) & *(uint64_u *)(v48->f0x10_64 + 8));
                            if (v53 >= 0) {
                                v54 = ((v53 + 1) << 5) + v48->f0x10_64;
                                if (v54 != 0) {
                                    v55 = *(ptr_u *)v54;
                                    v56 = v55->f0x28_f32;
                                    if (!f32_unordered(v56, v39) && !f32_lessgreater(v56, v39)) {
                                        sub_14135f680(v55);
                                        v8 = *(ptr_u *)v54;
                                        goto L_b166;
                                    }
                                    v57 = *(ptr_u *)&g_14251f348;
                                    v58 = (struct class_142011e80 *)VCALL(v57, 10)(v57, 64, 0) /* likely */;
                                    if (v58 == NULL) {
                                        local_1f0 = 0;
                                        v8 = NULL;
                                    } else {
                                        v59 = *(ptr_u *)v54;
                                        v8 = (struct class_142011e80 *)class_142011e80__ctor_2(v58, shadow_0, v59->f0x30_64, a2, *(uint32_u *)shadow_2, v59->f0x38_64);
                                        local_1f0 = (uint64_t)v8;
                                    }
                                    v8->f0x28_f32 = v39;
                                }
                            }
                        }
                        local_148 = local_1f8;
                        local_150 = (uint64_t)a2;
                        if (v48->f0x10_64 != 0) {
                            v60 = 0xffffffffffffffff;
                            do {
                                v60 = v60 + 1;
                            } while (*(uint8_t *)(a2 + v60) != 0);
                            v61 = sub_141375120(a2, v60, 5381);
                            v62 = sub_1413ec270((void *)v48 + 16, &local_150, ((local_1f8 & 3) ^ v61) & *(uint64_u *)(v48->f0x10_64 + 8));
                            if (v62 >= 0) {
                                v63 = ((v62 + 1) << 5) + v48->f0x10_64;
                                if (v63 != 0) {
                                    v64 = *(ptr_u *)v63;
                                    v65 = v64->f0x28_f32;
                                    if (!f32_unordered(v65, v39) && !f32_lessgreater(v65, v39)) {
                                        sub_14135f680(v64);
                                        v8 = *(ptr_u *)v63;
                                        goto L_b166;
                                    }
                                    v66 = *(ptr_u *)&g_14251f348;
                                    v67 = (struct class_142011e80 *)VCALL(v66, 10)(v66, 64, 0) /* likely */;
                                    if (v67 == NULL) {
                                        local_1f0 = 0;
                                        v8 = NULL;
                                    } else {
                                        v68 = *(ptr_u *)v63;
                                        v8 = (struct class_142011e80 *)class_142011e80__ctor_2(v67, shadow_0, v68->f0x30_64, a2, *(uint32_u *)shadow_2, v68->f0x38_64);
                                        local_1f0 = (uint64_t)v8;
                                    }
                                    v8->f0x28_f32 = v39;
                                }
                            }
                        }
                        if (v8 != NULL) {
                            v40 = (void *)local_1d0;
                            goto L_b108;
                        }
                        v42 = local_1f8;
                        v43 = (void *)local_1e0;
                    } else {
                        sub_1413ec7f0(v9, "Applying FontMap: \"", a2, "\"  mapped to \"", v47, &g_142001809, v42);
                        v43 = (void *)local_1e0;
                    }
                }
            }
            v40 = (void *)local_1d0;
            if (v40 != NULL) {
                v69 = (struct s_1413edcc0_47 *)shadow_0;
                v70 = *(ptr_u *)v40;
                *(uint128_u *)local_1b8 = 0;
                v71 = v69->f0x40_64;
                if ((uint8_t)VTCALL(v70, 1)(v40, local_1b8, v43, v42, v69->f0x30_64, v71 == 0 ? 0 : v71 + 16, v69->f0x38_64) /* likely */ == 0) {
                    if (v11) {
                        sub_141392d40(local_1b8);
                        v40 = (void *)local_1d0;
                    } else {
                        sub_1413741d0(&local_100, *(uint64_u *)&g_14251f348);
                        sub_141374e20(&local_100, "Searching FontLib: \"", 0xffffffffffffffff);
                        sub_141374e20(&local_100, v43, 0xffffffffffffffff);
                        sub_141374e20(&local_100, "\" ", 0xffffffffffffffff);
                        sub_141374e20(&local_100, sub_1413eec40(v42), 0xffffffffffffffff);
                        sub_141374e20(&local_100, " not found.", 0xffffffffffffffff);
                        v72 = local_100;
                        sub_1413ecaf0(v9, v72 != 0 ? v72 : (uint64_t)&g_141f45ceb);
                        sub_1413743b0(&local_100);
                        sub_141392d40(local_1b8);
                        v40 = (void *)local_1d0;
                    }
                } else if (v44 == 0) {
                    v73 = *(ptr_u *)&g_14251f348;
                    v8 = (struct class_142011e80 *)VCALL(v73, 10)(v73, 64, 0) /* likely */;
                    if (v8 == NULL) {
                        local_1f0 = 0;
                        v8 = NULL;
                    } else {
                        v74 = *(ptr_u *)local_1b8;
                        class_142011e78__ctor((struct class_142011e78 *)v8, v9 != NULL ? 0 : shadow_0, *(uint64_u *)(*(uint64_u *)&local_1b8[8] + 24), a2, 0);
                        v8->vt = (void *)&g_142011e80;
                        if (v74 != NULL) {
                            sub_14135f680(v74);
                        }
                        v8->f0x38_64 = (uint64_t)v74;
                        v43 = (void *)local_1e0;
                        local_1f0 = (uint64_t)v8;
                    }
                    v8->f0x28_f32 = v39;
                    sub_1413eca10(v9, "Searching FontLib: \"", v43, "\" ", v42, " found.");
                    sub_141392d40(local_1b8);
                    v40 = (void *)local_1d0;
                } else {
                    v75 = (struct s_1413edcc0_48 *)shadow_0;
                    local_140 = (uint64_t)a2;
                    local_138 = v44;
                    if (v75->f0x10_64 != 0) {
                        v76 = 0xffffffffffffffff;
                        do {
                            v76 = v76 + 1;
                        } while (*(uint8_t *)(a2 + v76) != 0);
                        v77 = sub_141375120(a2, v76, 5381);
                        v78 = sub_1413ec270((void *)v75 + 16, &local_140, ((v44 & 3) ^ v77) & *(uint64_u *)(v75->f0x10_64 + 8));
                        if (v78 >= 0) {
                            v79 = ((v78 + 1) << 5) + v75->f0x10_64;
                            if (v79 != 0) {
                                sub_14135f680(*(uint64_u *)v79);
                                v8 = *(ptr_u *)v79;
                                sub_141392d40(local_1b8);
                                goto L_b166;
                            }
                        }
                    }
                    v80 = *(ptr_u *)&g_14251f348;
                    v8 = (struct class_142011e80 *)VCALL(v80, 10)(v80, 64, 0) /* likely */;
                    if (v8 == NULL) {
                        local_1f0 = 0;
                        v8 = NULL;
                    } else {
                        v81 = *(ptr_u *)local_1b8;
                        class_142011e78__ctor((struct class_142011e78 *)v8, v9 != NULL ? 0 : (uint64_t)v75, *(uint64_u *)(*(uint64_u *)&local_1b8[8] + 24), a2, v44);
                        v8->vt = (void *)&g_142011e80;
                        if (v81 != NULL) {
                            sub_14135f680(v81);
                        }
                        v8->f0x38_64 = (uint64_t)v81;
                        local_1f0 = (uint64_t)v8;
                    }
                    v8->f0x28_f32 = v39;
                    sub_1413eca10(v9, "Searching FontLib: \"", a2, "\" ", v44, " found.");
                    sub_141392d40(local_1b8);
                    v40 = (void *)local_1d0;
                }
            }
        }
    L_b108:
        if (shadow_1 != 0 || v11) {
            if (v8 != NULL) {
                v82 = (void *)local_1e0;
                goto L_b129;
            }
        } else {
            if (v8 != NULL) {
                v82 = (void *)local_1e0;
                goto L_b130;
            }
            if (v40 == NULL && local_1a0 == 2) {
                sub_1413ecaf0(v9, "FontLib not installed.");
            }
        }
        v83 = (struct s_1413feef0_2 *)local_1c0;
        if (v83 == NULL) {
            v82 = (void *)local_1e0;
        } else {
            v84 = (struct s_1413edcc0_52 *)shadow_0;
            v85 = (struct s_1413edcc0_53 *)v84->f0x30_64;
            if (v85 == NULL) {
                v86 = (struct s_14137b150_0 *)v84->f0x38_64;
            } else {
                v86 = *(ptr_u *)(v85->f0x28_64 + 40);
            }
            v82 = (void *)local_1e0;
            v87 = local_1f8;
            v88 = (struct s_1413edcc0_55 *)sub_1413feef0(v82, v87, v83, v86);
            if (v88 == NULL) {
                if (!v11) {
                    sub_1413741d0(&local_a0, *(uint64_u *)&g_14251f348);
                    sub_141374e20(&local_a0, "Searching FontProvider: \"", 0xffffffffffffffff);
                    sub_141374e20(&local_a0, v82, 0xffffffffffffffff);
                    sub_141374e20(&local_a0, "\" ", 0xffffffffffffffff);
                    sub_141374e20(&local_a0, sub_1413eec40(v87), 0xffffffffffffffff);
                    sub_141374e20(&local_a0, " not found.", 0xffffffffffffffff);
                    v89 = local_a0;
                    sub_1413ecaf0(v9, v89 != 0 ? v89 : (uint64_t)&g_141f45ceb);
                    sub_1413743b0(&local_a0);
                }
            } else {
                if (!v11) {
                    sub_1413741d0(&local_d0, *(uint64_u *)&g_14251f348);
                    sub_141374e20(&local_d0, "Searching FontProvider: \"", 0xffffffffffffffff);
                    sub_141374e20(&local_d0, v82, 0xffffffffffffffff);
                    sub_141374e20(&local_d0, "\" ", 0xffffffffffffffff);
                    sub_141374e20(&local_d0, sub_1413eec40(v87), 0xffffffffffffffff);
                    sub_141374e20(&local_d0, " found.", 0xffffffffffffffff);
                    v90 = local_d0;
                    sub_1413ecaf0(v9, v90 != 0 ? v90 : (uint64_t)&g_141f45ceb);
                    sub_1413743b0(&local_d0);
                }
                v91 = *(ptr_u *)&g_14251f348;
                v8 = (struct class_142011e80 *)VCALL(v91, 10)(v91, 64, 0) /* likely */;
                if (v8 == NULL) {
                    *(float_u *)40 = v39;
                    local_1f0 = 0;
                    sub_14137b5a0(v88);
                    v8 = NULL;
                } else {
                    class_142011e78__ctor((struct class_142011e78 *)v8, v9 != NULL ? 0 : shadow_0, v88->f0x18_64, a2, 0);
                    local_1f0 = (uint64_t)v8;
                    v8->vt = (void *)&g_142011e80;
                    v8->f0x28_f32 = v39;
                    v8->f0x38_64 = 0;
                    sub_14137b5a0(v88);
                }
            }
        }
    L_b129:
        if (shadow_1 == 0) {
        L_b130:
            if (!v11) {
                if (v8 != NULL) break;
                if (local_1c0 != 0 || local_1a0 != 2) goto L_b136;
                sub_1413ecaf0(v9, "FontProvider not installed.");
                goto L_b136;
            }
        }
        if (v8 != NULL) break;
    L_b136:
        v92 = (void *)local_1d0;
        if (v92 != NULL) {
            v93 = local_1f8;
            if (((uint8_t)v93 & 0x10) != 0) {
                v94 = (struct s_1413edcc0_56 *)shadow_0;
                v95 = v93 & 0xffffffef;
                v96 = *(ptr_u *)v92;
                v97 = v94->f0x40_64;
                *(uint128_u *)local_188 = 0;
                if ((uint8_t)VTCALL(v96, 1)(v92, local_188, v82, v95, v94->f0x30_64, v97 == 0 ? 0 : v97 + 16, 0) /* likely */ == 0) {
                    v98 = (uint64_t)" not found.";
                } else {
                    v99 = *(ptr_u *)&g_14251f348;
                    v8 = (struct class_142011e80 *)VCALL(v99, 10)(v99, 64, 0) /* likely */;
                    if (v8 == NULL) {
                        *(float_u *)40 = v39;
                        local_1f0 = 0;
                        v98 = (uint64_t)" found.";
                        v8 = NULL;
                    } else {
                        v100 = *(ptr_u *)local_188;
                        class_142011e78__ctor((struct class_142011e78 *)v8, v9 != NULL ? 0 : shadow_0, *(uint64_u *)(*(uint64_u *)&local_188[8] + 24), a2, 16);
                        v8->vt = (void *)&g_142011e80;
                        if (v100 != NULL) {
                            sub_14135f680(v100);
                        }
                        v8->f0x28_f32 = v39;
                        v8->f0x38_64 = (uint64_t)v100;
                        local_1f0 = (uint64_t)v8;
                        v98 = (uint64_t)" found.";
                    }
                }
                sub_1413eca10(v9, "Searching FontLib without [Device] flag: \"", v82, "\" ", v95, v98);
                sub_141392d40(local_188);
                if (v8 != NULL) break;
            }
        }
        v101 = *(uint32_u *)shadow_2;
        if (((uint8_t)v101 & 0x10) != 0) goto continue_1413eea69;
        if (v11) {
            v8 = NULL;
            goto L_b166;
        }
        *(uint32_u *)v9 = *(uint32_u *)v9 - local_1e8;
        v8 = NULL;
        goto L_b166;
    continue_1413eea69:
        sub_1413ecaf0(v9, "Searching again without [Device] flag:");
        a1 = (struct s_1413edcc0_0 *)shadow_0;
        v102 = v101 & 0xffffffef;
        *(uint32_u *)shadow_2 = v102;
        local_168 = v102;
        local_1c0 = 0;
        local_1d0 = 0;
        shadow_1 = 1;
        v10 = v102;
    }
    if (v11) {
        v103 = (void *)shadow_0;
        v104 = v8->f0x20_64 & 0xfffffffffffffffc;
        if ((*(uint64_u *)v104 & 0x7fffffffffffffff) != 0) {
            v105 = (void *)(v104 + 12);
        } else {
            v106 = (struct s_1413edcc0_41 *)v8->f0x30_64;
            v105 = (void *)VCALL(v106, 1)(v106) /* likely */;
        }
        v107 = *(uint32_u *)(v8->f0x30_64 + 28);
        v108 = (v8->f0x18_32 | v107) & 3;
        v109 = 0xffffffffffffffff;
        do {
            v109 = v109 + 1;
        } while (*(uint8_t *)(v105 + v109) != 0);
        v110 = sub_141375120(v105, v109, 5381);
        v111 = v103 + 16;
        sub_1413ebe90(v111, v111, &local_1f0, ((v108 | v107) & 3) ^ v110);
    } else {
        *(uint32_u *)v9 = *(uint32_u *)v9 - local_1e8;
    }
L_b166:
    v112 = (void *)(local_190 & 0xfffffffffffffffc);
    v113 = v112 + 8;
    v114 = *(uint32_u *)v113;
    *(uint32_u *)v113 = v114 - 1;
    if (v114 == 1) {
        v115 = *(ptr_u *)&g_14251f348;
        VCALL(v115, 12)(v115, v112) /* likely */;
    }
    sub_1413badd0(&local_198);
    return (void *)v8;
}
