/* sub_140441bd0 @ 0x140441bd0
 * 3896 bytes, 71 blocks, 799 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140441c32 sub_1403ab3f0
 *   0x140441c53 sub_1403963c0
 *   0x140441c66 sub_140324820
 *   0x140441c89 (indirect)
 *   0x140441cbd sub_140324c10
 *   0x140441cde memcpy (import)
 *   0x140441cec sub_1403ab3f0
 *   0x140441d0c sub_1403963c0
 *   0x140441d1f sub_140324820
 *   0x140441d4f (indirect)
 *   0x140441d83 sub_140324c10
 *   0x140441da4 memcpy (import)
 *   0x140441db2 sub_1403ab3f0
 *   0x140441dd2 sub_1403963c0
 *   0x140441de5 sub_140324820
 *   0x140441e19 (indirect)
 *   0x140441e4d sub_140324c10
 *   0x140441e6e memcpy (import)
 *   0x140441e7c sub_1403ab3f0
 *   0x140441e9c sub_1403963c0
 *   0x140441eaf sub_140324820
 *   0x140441ece (indirect)
 *   0x140441ee0 (indirect)
 *   0x140441efd (indirect)
 *   0x140441f1e (indirect)
 *   0x140441f48 sub_140324c10
 *   0x140441f69 memcpy (import)
 *   0x140441f7a sub_1403ad960
 *   0x140441fb2 sub_140324c10
 *   0x140441fd3 memcpy (import)
 *   0x140441fe1 sub_1403ad960
 *   0x140442004 sub_1403963c0
 *   0x140442017 sub_140324820
 *   0x14044202d sub_140324820
 *   0x14044204d sub_1405049c0
 *   0x140442065 sub_14038ce70
 *   0x140442209 sub_14043a640
 *   0x140442366 sub_140324c10
 *   0x140442378 sub_140330470
 *   0x140442389 sub_14032c7d0
 *   0x140442497 (indirect)
 *   0x1404424a9 (indirect)
 *   0x1404424b7 sub_1404e1cb0
 *   0x1404424c7 (indirect)
 *   0x1404424f9 (indirect)
 *   0x14044250b (indirect)
 * structure: 36 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b89c10 u"Decal (%s) was missing a material and DefaultDecalMaterial w..."
 *   0x141b89ca0 u"Decal (%s) had a material with invalid usage (bUsedWithDecal..."
 *   0x141b89d70 u"Decal (%s) had a material with invalid usage (bUsedWithStati..."
 *   0x141b89e50 u"Decal (%s) had a material with invalid usage (bUsedWithSkele..."
 *   0x141b89f20 u"Decal material %s was using base material %s, which was a sp..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c3e24 g_1422c3e24 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: f32@xmm0 sub_140441bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140441bd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140441bd0_0 * */
    uint64_t f0x8_64; /* struct s_140441bd0_32 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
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
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[80];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[76];
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[3];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_1) == 444, "");

struct s_140441bd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[164];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[184];
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint8_t _pad_0x178[12];
            uint8_t f0x184_8;
            uint8_t _pad_0x185[219];
            uint64_t f0x260_64; /* struct s_140441bd0_32 * */
            union { uint32_t f0x268_32; float f0x268_f32; };
            union { uint32_t f0x26c_32; float f0x26c_f32; };
            union { uint32_t f0x270_32; float f0x270_f32; };
            union { uint32_t f0x274_32; float f0x274_f32; };
            uint32_t f0x278_32;
            uint32_t f0x27c_32;
            uint8_t _pad_0x280[8];
            union { uint32_t f0x288_32; float f0x288_f32; };
            union { uint32_t f0x28c_32; float f0x28c_f32; };
            uint8_t _pad_0x290[24];
            union { uint32_t f0x2a8_32; float f0x2a8_f32; };
            union { uint32_t f0x2ac_32; float f0x2ac_f32; };
            union { uint32_t f0x2b0_32; float f0x2b0_f32; };
            union { uint32_t f0x2b4_32; float f0x2b4_f32; };
            union { uint32_t f0x2b8_32; float f0x2b8_f32; };
            union { uint32_t f0x2bc_32; float f0x2bc_f32; };
            union { uint32_t f0x2c0_32; float f0x2c0_f32; };
            union { uint32_t f0x2c4_32; float f0x2c4_f32; };
            union { uint32_t f0x2c8_32; float f0x2c8_f32; };
            union { uint32_t f0x2cc_32; float f0x2cc_f32; };
            union { uint32_t f0x2d0_32; float f0x2d0_f32; };
            union { uint32_t f0x2d4_32; float f0x2d4_f32; };
            uint8_t f0x2d8_8;
            uint8_t _pad_0x2d9[15];
            uint64_t f0x2e8_64;
            uint32_t f0x2f0_32;
            uint32_t f0x2f4_32;
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[76];
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
            uint32_t f0x350_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[680];
            uint64_t f0x2a8_64;
            uint8_t _pad1_0x2b0[4];
            uint64_t f0x2b4_64;
            uint8_t _pad1_0x2bc[4];
            uint64_t f0x2c0_64;
            uint8_t _pad1_0x2c8[4];
            uint64_t f0x2cc_64;
            uint8_t _pad1_0x2d4[4];
            uint32_t f0x2d8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_0) == 852, "");

struct s_140441bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_32) == 8, "");

struct s_140441bd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140441bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140441bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_34) == 472, "");

struct s_140441bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140441bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_35) == 472, "");

struct s_140441bd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_36) == 472, "");

struct s_140441bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_37) == 472, "");

struct s_140441bd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_38) == 2020, "");

struct s_140441bd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_39) == 472, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140441bd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_40) == 472, "");

struct s_140441bd0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_41) == 12, "");

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140441bd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1281];
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_42) == 1282, "");

struct s_140441bd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1281];
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140441bd0_43) == 1282, "");

// 0x140441bd0 sub_140441bd0 (3896 bytes)
// likely: the result (heuristic)
float sub_140441bd0(struct s_140441bd0_0 *a1, struct s_140441bd0_1 *a2)
{
    struct s_140441bd0_32 *v1, *v6, *v11, *v16, *v17, *v22, *v23, *v24, *v26, *v32, *v81, *v83, *v84,
        *v85, *v87;
    struct s_140441bd0_33 *v2;
    uint64_t v3, v4, v5, v8, v10, v13, v15, v19, v21, v25, v29, v31, v34, v36, v37;
    uint32_t v7, v12, v18, v28, v33, v55, v58, v61, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v82, v86;
    int32_t v9, v14, v20, v30, v35;
    struct s_1403ad810_0 *v27;
    struct s_140441bd0_41 *v38;
    float v39, v40, v41, v42, v43, v44, v48, v49, v50, v51, v52, v53, v54, v56, v57, v59, v60, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114;
    uint128_t v45, v46, v47, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b0[4];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a2->f0x0_64 = (uint64_t)a1;
    v1 = (struct s_140441bd0_32 *)a1->f0x260_64;
    a2->f0x8_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = (struct s_140441bd0_33 *)sub_1403ab3f0(a1, &local_c8, 0);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Decal (%s) was missing a material and DefaultDecalMaterial was used!", v3) /* likely */;
        *(uint64_u *)local_c0 = 0;
        v4 = local_c8;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 464);
        a2->f0x8_64 = (uint64_t)v1;
    }
    v5 = VCALL(v1, 102)(v1, 11, 0) /* likely */;
    v6 = (struct s_140441bd0_32 *)a2->f0x8_64;
    if ((uint32_t)v5 == 0) {
        if (v6 != NULL) {
            sub_1403ab3f0(v6, &local_d8, 0);
            v7 = *(uint32_u *)local_d0;
        } else {
            local_d8 = 0;
            *(uint32_u *)local_d0 = 5;
            *(uint32_u *)&local_d0[4] = 5;
            v8 = sub_140324c10(v6, 10, 8) /* likely */;
            local_d8 = v8;
            v9 = *(uint32_u *)local_d0;
            if (v9 == 0) {
                v7 = v9;
            } else {
                memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                v7 = *(uint32_u *)local_d0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Decal (%s) had a material with invalid usage (bUsedWithDecals==0), DefaultDecalMaterial was used!", v7 != 0 ? local_d8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_d0 = 0;
        v10 = local_d8;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v6 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 464);
        a2->f0x8_64 = (uint64_t)v6;
    }
    if ((a1->f0x2d8_8 & 2) != 0) {
        if ((uint32_t)VCALL(v6, 102)(v6, 6, 0) /* likely */ == 0) {
            v11 = (struct s_140441bd0_32 *)a2->f0x8_64;
            if (v11 != NULL) {
                sub_1403ab3f0(v11, &local_d8, 0);
                v12 = *(uint32_u *)local_d0;
            } else {
                local_d8 = 0;
                *(uint32_u *)local_d0 = 5;
                *(uint32_u *)&local_d0[4] = 5;
                v13 = sub_140324c10(v11, 10, 8) /* likely */;
                local_d8 = v13;
                v14 = *(uint32_u *)local_d0;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_d0;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Decal (%s) had a material with invalid usage (bUsedWithStaticLighting==0), DefaultDecalMaterial was used!", v12 != 0 ? local_d8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_d0 = 0;
            v15 = local_d8;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            a2->f0x8_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 464);
        }
    }
    if ((a1->f0x2d8_8 & 0x40) != 0) {
        v16 = (struct s_140441bd0_32 *)a2->f0x8_64;
        if ((uint32_t)VCALL(v16, 102)(v16, 0, 1) /* likely */ == 0) {
            v17 = (struct s_140441bd0_32 *)a2->f0x8_64;
            if (v17 != NULL) {
                sub_1403ab3f0(v17, &local_d8, 0);
                v18 = *(uint32_u *)local_d0;
            } else {
                local_d8 = 0;
                *(uint32_u *)local_d0 = 5;
                *(uint32_u *)&local_d0[4] = 5;
                v19 = sub_140324c10(v17, 10, 8) /* likely */;
                local_d8 = v19;
                v20 = *(uint32_u *)local_d0;
                if (v20 == 0) {
                    v18 = v20;
                } else {
                    memcpy(v19, u"None", (int64_t)v20 << 1) /* likely */;
                    v18 = *(uint32_u *)local_d0;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Decal (%s) had a material with invalid usage (bUsedWithSkeletalMesh==0), DefaultDecalMaterial was used!", v18 != 0 ? local_d8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_d0 = 0;
            v21 = local_d8;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            a2->f0x8_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 464);
        }
    }
    v22 = (struct s_140441bd0_32 *)a2->f0x8_64;
    if (VCALL(v22, 95)(v22) /* likely */ != 0) {
        v23 = (struct s_140441bd0_32 *)a2->f0x8_64;
        if ((*(uint32_u *)(VCALL(v23, 95)(v23) /* likely */ + 2016) & 0x80000) == 0) goto L_b54;
        v24 = (struct s_140441bd0_32 *)a2->f0x8_64;
        v25 = VCALL(v24, 95)(v24) /* likely */;
        if (v25 == *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 464)) goto L_b54;
    }
    v26 = (struct s_140441bd0_32 *)a2->f0x8_64;
    v27 = (struct s_1403ad810_0 *)VCALL(v26, 95)(v26) /* likely */;
    if (v27 != NULL) {
        sub_1403ad960(v27, &local_c8, 0);
        v28 = *(uint32_u *)local_c0;
    } else {
        local_c8 = 0;
        *(uint32_u *)local_c0 = 5;
        *(uint32_u *)&local_c0[4] = 5;
        v29 = sub_140324c10(0, 10, 8) /* likely */;
        local_c8 = v29;
        v30 = *(uint32_u *)local_c0;
        if (v30 == 0) {
            v28 = v30;
        } else {
            memcpy(v29, u"None", (int64_t)v30 << 1) /* likely */;
            v28 = *(uint32_u *)local_c0;
        }
    }
    v31 = v28 != 0 ? local_c8 : (uint64_t)&g_141a682c0;
    v32 = (struct s_140441bd0_32 *)a2->f0x8_64;
    if (v32 != NULL) {
        sub_1403ad960(v32, &local_d8, 0);
        v33 = *(uint32_u *)local_d0;
    } else {
        local_d8 = 0;
        *(uint32_u *)local_d0 = 5;
        *(uint32_u *)&local_d0[4] = 5;
        v34 = sub_140324c10(v32, 10, 8) /* likely */;
        local_d8 = v34;
        v35 = *(uint32_u *)local_d0;
        if (v35 == 0) {
            v33 = v35;
        } else {
            memcpy(v34, u"None", (int64_t)v35 << 1) /* likely */;
            v33 = *(uint32_u *)local_d0;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Decal material %s was using base material %s, which was a special engine material!", v33 != 0 ? local_d8 : (uint64_t)&g_141a682c0, v31) /* likely */;
    *(uint64_u *)local_d0 = 0;
    v36 = local_d8;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_d8 = 0;
    }
    *(uint64_u *)local_c0 = 0;
    v37 = local_c8;
    if (v37 == 0) {
        a2->f0x8_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 464);
    } else {
        sub_140324820(v37) /* likely */;
        a2->f0x8_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 464);
    }
L_b54:
    a2->f0x1b8_32 = *(uint32_u *)sub_1405049c0(a2->f0x8_64, shadow_0);
    v38 = (struct s_140441bd0_41 *)sub_14038ce70((void *)a1 + 668, &local_d8);
    a2->f0x10_64 = v38->f0x0_64;
    a2->f0x18_32 = v38->f0x8_32;
    a2->f0x1c_64 = a1->f0x2a8_64;
    a2->f0x24_32 = a1->f0x2b0_32;
    a2->f0x28_64 = a1->f0x2b4_64;
    a2->f0x30_32 = a1->f0x2bc_32;
    a2->f0x34_64 = a1->f0x2c0_64;
    a2->f0x3c_32 = a1->f0x2c8_32;
    a2->f0x40_64 = a1->f0x2cc_64;
    a2->f0x48_32 = a1->f0x2d4_32;
    a2->f0xac_32 = a1->f0x278_32;
    a2->f0xb0_32 = a1->f0x27c_32;
    a2->f0xb4_32 = a1->f0x268_32;
    a2->f0xb8_32 = a1->f0x26c_32;
    a2->f0xe8_32 = a1->f0x288_32;
    a2->f0xec_32 = a1->f0x28c_32;
    a2->f0xbc_32 = a1->f0x348_32;
    a2->f0xc0_32 = a1->f0x34c_32;
    a2->f0xc4_32 = a1->f0x350_32;
    v39 = a1->f0xb0_f32;
    v40 = a1->f0xa4_f32;
    v41 = a1->f0xb4_f32;
    v42 = a1->f0xa8_f32;
    v43 = a1->f0xb8_f32;
    v44 = a1->f0xac_f32;
    *(uint8_t *)local_b0 = 1;
    v45 = insert128((uint128_t)(((uint64_t)as_u32(v40 - v39) << 32) | 0), as_u32(v42 - v41), 0, 32);
    v46 = insert128(v_shuffle32x4(v45, v45, 2, 1, 4, 7), as_u32(v44 - v43), 0, 32);
    v47 = insert128(v_shuffle32x4(v46, v46, 3, 1, 6, 4), as_u32(v40 + v39), 0, 32);
    *(uint128_u *)((void *)a2 + 200) = v_shuffle32x4(v47, v47, 1, 2, 7, 4);
    a2->f0xd8_64 = ((uint64_t)as_u32(v44 + v43) << 32) | as_u32(v42 + v41);
    a2->f0xe0_32 = *(uint32_u *)local_b0;
    v48 = a1->f0x174_f32;
    v49 = v48 * v48;
    if ((a1->f0x2d8_8 & 2) != 0) {
        v50 = v49;
    } else {
        v50 = v49 * *(float_u *)&g_1422c3e24 * *(float_u *)&g_1422c3e24;
    }
    a2->f0xe4_32 = as_u32(v50);
    sub_14043a640((void *)a2 + 240, (void *)a1 + 824);
    v51 = a1->f0x274_f32 / a1->f0x26c_f32;
    v52 = a1->f0x270_f32 / a1->f0x268_f32;
    v53 = v52 * a1->f0x2c0_f32;
    v54 = v51 * a1->f0x2cc_f32;
    v55 = a1->f0x2b4_32;
    *(uint32_u *)&local_a8[12] = 0;
    v56 = v52 * a1->f0x2c4_f32;
    v57 = v51 * a1->f0x2d0_f32;
    v58 = a1->f0x2b8_32;
    *(uint32_u *)&local_98[12] = 0;
    v59 = v52 * a1->f0x2c8_f32;
    v60 = v51 * a1->f0x2d4_f32;
    v61 = a1->f0x2bc_32;
    *(uint32_u *)&local_88[12] = 0;
    v62 = insert128(*(uint128_u *)local_a8, as_u32(v53), 0, 32);
    v63 = insert128(v_shuffle32x4(v62, v62, 1, 0, 6, 7), as_u32(v54), 0, 32);
    v64 = insert128(v_shuffle32x4(v63, v63, 2, 1, 4, 7), v55, 0, 32);
    *(uint128_u *)((void *)a2 + 256) = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v65 = insert128(*(uint128_u *)local_98, as_u32(v56), 0, 32);
    v66 = insert128(v_shuffle32x4(v65, v65, 1, 0, 6, 7), as_u32(v57), 0, 32);
    v67 = insert128(v_shuffle32x4(v66, v66, 2, 1, 4, 7), v58, 0, 32);
    *(uint128_u *)((void *)a2 + 272) = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v68 = insert128(*(uint128_u *)local_88, as_u32(v59), 0, 32);
    v69 = insert128(v_shuffle32x4(v68, v68, 1, 0, 6, 7), as_u32(v60), 0, 32);
    v70 = insert128(v_shuffle32x4(v69, v69, 2, 1, 4, 7), v61, 0, 32);
    *(uint128_u *)((void *)a2 + 288) = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    *(uint64_u *)((void *)a2 + 304) = 0;
    *(uint64_u *)((void *)a2 + 312) = 0x3f80000000000000;
    a2->f0x140_64 = a1->f0x2e8_64;
    a2->f0x148_32 = 0xffffffff;
    if (a1->f0x2f0_32 == -1) {
        sub_14032c7d0((void *)a2 + 336, (void *)a1 + 768);
    } else {
        a2->f0x158_32 = 0;
        if (a2->f0x15c_32 != 1) {
            a2->f0x15c_32 = 1;
            a2->f0x150_64 = sub_140324c10(a2->f0x150_64, 4, 8) /* likely */;
        }
        sub_140330470((void *)a2 + 336, (void *)a1 + 752);
    }
    a2->f0x14c_32 = a1->f0x2f4_32;
    a2->f0x160_32 = a1->f0x2f8_32;
    a2->f0x1b0_8 = a1->f0x184_8;
    v71 = a2->f0x1b4_32;
    v72 = ((v71 ^ a1->f0x2d8_32) & 1) ^ v71;
    a2->f0x1b4_32 = v72;
    v73 = ((~(a1->f0x2d8_32 << 1) ^ v72) & 2) ^ v72;
    a2->f0x1b4_32 = v73;
    v74 = ((v73 ^ a1->f0x2d8_32) & 4) ^ v73;
    a2->f0x1b4_32 = v74;
    v75 = (((a1->f0x2d8_32 >> 6) ^ v74) & 8) ^ v74;
    a2->f0x1b4_32 = v75;
    v76 = ((v75 ^ a1->f0x2d8_32) & 0x10) ^ v75;
    a2->f0x1b4_32 = v76;
    v77 = ((v76 ^ a1->f0x2d8_32) & 0x20) ^ v76;
    a2->f0x1b4_32 = v77;
    v78 = ((v77 ^ a1->f0x2d8_32) & 0x40) ^ v77;
    a2->f0x1b4_32 = v78;
    v79 = ((v78 ^ a1->f0x2d8_32) & 0x80) ^ v78;
    a2->f0x1b4_32 = v79;
    v80 = (((a1->f0x2d8_32 << 9) ^ v79) & 0x400) ^ v79;
    a2->f0x1b4_32 = v80;
    a2->f0x1b4_32 = (((a1->f0x2d8_32 << 1) ^ v80) & 0x800) ^ v80;
    v81 = (struct s_140441bd0_32 *)a2->f0x8_64;
    if (v81 == NULL) {
        v82 = 0;
    } else if (VCALL(v81, 95)(v81, v80) /* likely */ == 0) {
        v82 = 0;
    } else {
        v83 = (struct s_140441bd0_32 *)a2->f0x8_64;
        if ((uint32_t)sub_1404e1cb0(VCALL(v83, 95)(v83) /* likely */, 6) == 0) {
            v82 = 0;
        } else {
            v84 = (struct s_140441bd0_32 *)a2->f0x8_64;
            if (*(uint8_t *)(VCALL(v84, 95)(v84) /* likely */ + 1281) != 2) {
                v82 = 256;
            } else {
                v82 = 0;
            }
        }
    }
    a2->f0x1b4_32 = a2->f0x1b4_32 & 0xfffffeff;
    a2->f0x1b4_32 = a2->f0x1b4_32 | v82;
    v85 = (struct s_140441bd0_32 *)a2->f0x8_64;
    if (v85 == NULL) {
        v86 = 0;
    } else if (VCALL(v85, 95)(v85) /* likely */ == 0) {
        v86 = 0;
    } else {
        v87 = (struct s_140441bd0_32 *)a2->f0x8_64;
        if (*(uint8_t *)(VCALL(v87, 95)(v87) /* likely */ + 1281) != 2) {
            v86 = 0;
        } else {
            v86 = 512;
        }
    }
    a2->f0x1b4_32 = a2->f0x1b4_32 & 0xfffffdff;
    a2->f0x1b4_32 = a2->f0x1b4_32 | v86;
    v88 = a1->f0x268_f32 * 0.5f;
    v89 = a1->f0x26c_f32 * 0.5f;
    v90 = a1->f0x288_f32;
    v91 = v89 * a1->f0x2d0_f32 + a1->f0x2ac_f32 + v88 * a1->f0x2c4_f32 - v90 * a1->f0x2b8_f32;
    v92 = v89 * a1->f0x2d4_f32 + a1->f0x2b0_f32 + v88 * a1->f0x2c8_f32 - v90 * a1->f0x2bc_f32;
    a2->f0x4c_f32 = v89 * a1->f0x2cc_f32 + a1->f0x2a8_f32 + v88 * a1->f0x2c0_f32 - v90 * a1->f0x2b4_f32;
    a2->f0x50_f32 = v91;
    a2->f0x54_f32 = v92;
    v93 = a1->f0x288_f32;
    v94 = v89 * a1->f0x2d0_f32 + a1->f0x2ac_f32 - v88 * a1->f0x2c4_f32 - v93 * a1->f0x2b8_f32;
    v95 = v89 * a1->f0x2d4_f32 + a1->f0x2b0_f32 - v88 * a1->f0x2c8_f32 - v93 * a1->f0x2bc_f32;
    a2->f0x58_f32 = v89 * a1->f0x2cc_f32 + a1->f0x2a8_f32 - v88 * a1->f0x2c0_f32 - v93 * a1->f0x2b4_f32;
    a2->f0x5c_f32 = v94;
    a2->f0x60_f32 = v95;
    v96 = a1->f0x288_f32;
    v97 = a1->f0x2ac_f32 - v89 * a1->f0x2d0_f32 - v88 * a1->f0x2c4_f32 - v96 * a1->f0x2b8_f32;
    v98 = a1->f0x2b0_f32 - v89 * a1->f0x2d4_f32 - v88 * a1->f0x2c8_f32 - v96 * a1->f0x2bc_f32;
    a2->f0x64_f32 = a1->f0x2a8_f32 - v89 * a1->f0x2cc_f32 - v88 * a1->f0x2c0_f32 - v96 * a1->f0x2b4_f32;
    a2->f0x68_f32 = v97;
    a2->f0x6c_f32 = v98;
    v99 = a1->f0x288_f32;
    v100 = a1->f0x2ac_f32 - v89 * a1->f0x2d0_f32 + v88 * a1->f0x2c4_f32 - v99 * a1->f0x2b8_f32;
    v101 = a1->f0x2b0_f32 - v89 * a1->f0x2d4_f32 + v88 * a1->f0x2c8_f32 - v99 * a1->f0x2bc_f32;
    a2->f0x70_f32 = a1->f0x2a8_f32 - v89 * a1->f0x2cc_f32 + v88 * a1->f0x2c0_f32 - v99 * a1->f0x2b4_f32;
    a2->f0x74_f32 = v100;
    a2->f0x78_f32 = v101;
    v102 = a1->f0x28c_f32;
    v103 = v89 * a1->f0x2d0_f32 + a1->f0x2ac_f32 + v88 * a1->f0x2c4_f32 - v102 * a1->f0x2b8_f32;
    v104 = v89 * a1->f0x2d4_f32 + a1->f0x2b0_f32 + v88 * a1->f0x2c8_f32 - v102 * a1->f0x2bc_f32;
    a2->f0x7c_f32 = v89 * a1->f0x2cc_f32 + a1->f0x2a8_f32 + v88 * a1->f0x2c0_f32 - v102 * a1->f0x2b4_f32;
    a2->f0x80_f32 = v103;
    a2->f0x84_f32 = v104;
    v105 = a1->f0x28c_f32;
    v106 = v89 * a1->f0x2d0_f32 + a1->f0x2ac_f32 - v88 * a1->f0x2c4_f32 - v105 * a1->f0x2b8_f32;
    v107 = v89 * a1->f0x2d4_f32 + a1->f0x2b0_f32 - v88 * a1->f0x2c8_f32 - v105 * a1->f0x2bc_f32;
    a2->f0x88_f32 = v89 * a1->f0x2cc_f32 + a1->f0x2a8_f32 - v88 * a1->f0x2c0_f32 - v105 * a1->f0x2b4_f32;
    a2->f0x8c_f32 = v106;
    a2->f0x90_f32 = v107;
    v108 = a1->f0x28c_f32;
    v109 = a1->f0x2ac_f32 - v89 * a1->f0x2d0_f32 - v88 * a1->f0x2c4_f32 - v108 * a1->f0x2b8_f32;
    v110 = a1->f0x2b0_f32 - v89 * a1->f0x2d4_f32 - v88 * a1->f0x2c8_f32 - v108 * a1->f0x2bc_f32;
    a2->f0x94_f32 = a1->f0x2a8_f32 - v89 * a1->f0x2cc_f32 - v88 * a1->f0x2c0_f32 - v108 * a1->f0x2b4_f32;
    a2->f0x98_f32 = v109;
    a2->f0x9c_f32 = v110;
    v111 = a1->f0x28c_f32;
    v112 = a1->f0x2ac_f32 - v89 * a1->f0x2d0_f32 + v88 * a1->f0x2c4_f32 - v111 * a1->f0x2b8_f32;
    v113 = a1->f0x2b0_f32 - v89 * a1->f0x2d4_f32 + v88 * a1->f0x2c8_f32 - v111 * a1->f0x2bc_f32;
    v114 = a1->f0x2a8_f32 - v89 * a1->f0x2cc_f32 + v88 * a1->f0x2c0_f32 - v111 * a1->f0x2b4_f32;
    a2->f0xa0_f32 = v114;
    a2->f0xa4_f32 = v112;
    a2->f0xa8_f32 = v113;
    return v114;
}
