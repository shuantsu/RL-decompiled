/* sub_1407b2670 @ 0x1407b2670
 * 2811 bytes, 136 blocks, 665 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdaa0
 * calls:
 *   0x1407b26a1 sub_14078a830
 *   0x1407b26b2 sub_1407c5280
 *   0x1407b26e3 sub_1402d7bd0
 *   0x1407b2704 sub_140324c10
 *   0x1407b271a sub_1407d4020
 *   0x1407b2742 sub_1407b6340
 *   0x1407b2752 sub_14030d470
 *   0x1407b2777 sub_1407d48c0
 *   0x1407b277f sub_1406c8860
 *   0x1407b27a7 sub_1403b9410
 *   0x1407b27b4 sub_1406c8860
 *   0x1407b27ed sub_1407d48c0
 *   0x1407b27f8 sub_1407d5330
 *   0x1407b281c sub_140301160
 *   0x1407b285b atexit
 *   0x1407b288e sub_140324c10
 *   0x1407b29aa sub_1402d7bd0
 *   0x1407b29d1 sub_140324c10
 *   0x1407b2a3b sub_1407a6030
 *   0x1407b2a6a atexit
 *   0x1407b2aa5 sub_140324820
 *   0x1407b2ae5 sub_140324820
 *   0x1407b2b24 sub_140324c10
 *   0x1407b2b5a atexit
 *   0x1407b2b8b sub_140324c10
 *   0x1407b2bc0 (indirect)
 *   0x1407b2be9 (indirect)
 *   0x1407b2c03 (indirect)
 *   0x1407b2c33 sub_1402d7bd0
 *   0x1407b2c59 sub_140324c10
 *   0x1407b2ca6 sub_140324c10
 *   0x1407b2cc1 memcpy (import)
 *   0x1407b2d02 sub_1402d7bd0
 *   0x1407b2d2a sub_140324c10
 *   0x1407b2d55 sub_140324820
 *   0x1407b2d63 (indirect)
 *   0x1407b2daf atexit
 *   0x1407b2de0 sub_140324c10
 *   0x1407b2dfd sub_1407f3b90
 *   0x1407b2e6b atexit
 *   0x1407b2e82 sub_1404b0be0
 *   0x1407b2e8f sub_140494f90
 *   0x1407b2f2a sub_1407b9a30
 *   0x1407b2f66 sub_1407625b0
 *   0x1407b2f93 (indirect)
 *   0x1407b2f9e sub_1407acfd0
 *   0x1407b2fdb sub_1402d86e0
 *   0x1407b3015 sub_1407d4020
 *   0x1407b303c sub_14060cd00
 *   0x1407b304d sub_1402d86e0
 *   0x1407b3074 sub_140494f90
 *   0x1407b30bf sub_14079f8f0
 *   0x1407b30cc sub_1417096b8
 *   0x1407b30f9 sub_1417096b8
 *   0x1407b311a (indirect)
 *   0x1407b313c sub_140791dc0
 * structure: 70 ifs, 0 switches, 13 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fe918 g_1424fe918 read|write|arg 8
 *   0x1424fe920 g_1424fe920 read|write 4,8
 *   0x1424fe924 g_1424fe924 read|write 4
 *   0x1424fe928 g_1424fe928 read|write 4
 *   0x1424fe930 g_1424fe930 read|write|arg 8
 *   0x1424fe938 g_1424fe938 read|write 4,8
 *   0x1424fe93c g_1424fe93c read|write 4
 *   0x1424fe940 g_1424fe940 read|write 8
 *   0x1424fe948 g_1424fe948 read|write 4,8
 *   0x1424fe94c g_1424fe94c read|write 4
 *   0x1424fe950 g_1424fe950 read|write|arg 8
 *   0x1424fe958 g_1424fe958 read|write 4,8
 *   0x1424fe95c g_1424fe95c read|write 4
 *   0x1424fe960 g_1424fe960 write|addr|arg|stored 8
 *   0x1424fe968 g_1424fe968 read|write 4,8
 *   (8 more)
 * interface:
 *   signature: i32@rax sub_1407b2670(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407b2670_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_2) == 16, "");

struct s_1407d4020_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b2670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1407b2670_34 * */
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_32) == 76, "");

struct s_1407b2670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b2670_36 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint32_t f0xa0_32;
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_33) == 166, "");

struct s_1407b2670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1407b2670_35 * */
    uint8_t _pad_0x58[128];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_34) == 220, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b2670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407b2670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_35) == 136, "");

struct s_1407d5330_1; /* likely: accessed elsewhere (types.h) */

struct s_1407b2670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_36) == 860, "");

struct s_1407b2670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407b2670_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_37) == 216, "");

struct s_1407b2670_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b9a30_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407b2670_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_38) == 24, "");

struct s_1407b9a30_1; /* likely: accessed elsewhere (types.h) */

struct s_1407b2670_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_39) == 28, "");

struct s_1407b2670_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_40) == 56, "");

struct s_1407b2670_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407b2670_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_41) == 216, "");

struct s_1407b2670_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079f8f0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407b2670_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_42) == 24, "");

struct s_14079f8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b2670_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64; /* struct s_1407b2670_44 * */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_43) == 216, "");

struct s_1407b2670_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407b2670_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b2670_44) == 16, "");

// 0x1407b2670 sub_1407b2670 (2811 bytes)
// likely: the result (heuristic)
int32_t sub_1407b2670(struct s_1407d4020_0 *a1, uint16_t a2, struct s_1407b2670_2 *a3)
{
    struct s_1407b2670_32 *v1;
    uint32_t v2, v16, v21, v37, v52, v72, v73;
    int32_t v3, v4, v5, v17, v29, v30, v34, v35, v36, v47, v50, v53, v54, v55, v57, v60, v62, v63, v64,
        v68, v69, v70, v74, v75, v76, v78, v79, v80, v82, v83, v87, v88, v93, v99;
    uint64_t v6, v7, v10, v14, v19, v20, v23, v27, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v48, v49, v58, v61, v66, v67, v71, v77, v81, v84, v90, v92, v94;
    struct s_1407b2670_33 *v8;
    struct s_1407b2670_34 *v9, *v13;
    struct s_1403b9410_1 *v11;
    struct s_1403b9410_0 *v12;
    struct s_1407b2670_35 *v15;
    int64_t v18;
    struct s_1407b2670_36 *v22;
    float v24, v25, v26, v28;
    void *v51, *v56, *v59, *v65, *v89;
    struct s_1407b2670_38 *v85, *v86;
    struct s_1407b2670_40 *v91;
    struct s_1407b2670_42 *v95;
    struct s_14079f8f0_0 *v96;
    struct s_1407b2670_43 *v97;
    struct s_1407b2670_44 *v98;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14078a830();
    v1 = (struct s_1407b2670_32 *)sub_1407c5280((void *)a1 + 432, a2);
    if (v1 == NULL) {
        v2 = 0;
        sub_140791dc0();
        return v2;
    }
    if (v1->f0x0_32 == 0) {
        v2 = 0;
        sub_140791dc0();
        return v2;
    }
    v3 = a3->f0x8_32;
    v4 = v3 + 1;
    a3->f0x8_32 = v4;
    v5 = a3->f0xc_32;
    if (v4 > v5) {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
        a3->f0xc_32 = v6;
        v7 = a3->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a3->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v3 << 3)) = v1;
    v8 = (struct s_1407b2670_33 *)sub_1407d4020(a1, a2);
    v1->f0x48_32 = 0;
    v9 = (struct s_1407b2670_34 *)v1->f0x18_64;
    if (v9 != NULL) {
        if ((int32_t)v1->f0x40_32 >= 1) {
            v1->f0x48_32 = 1;
        }
        sub_1407b6340(v9, v1);
        sub_14030d470((void *)a1 + 512, v1->f0x18_64);
        v1->f0x18_64 = 0;
    }
    if (v8->f0xa4_16 == 0) {
        v2 = 0;
        sub_140791dc0();
        return v2;
    }
    v10 = *(uint64_u *)&g_1423b8e68;
    shadow_0 = 0;
    v11 = (struct s_1403b9410_1 *)sub_1407d48c0(a1);
    v12 = (struct s_1403b9410_0 *)sub_1406c8860();
    v13 = (struct s_1407b2670_34 *)sub_1403b9410(v12, v11, shadow_0, 0, 0, v10, 0, 0);
    if (v13 != NULL) {
        v14 = sub_1406c8860();
        if (v14 != 0) {
            v15 = (struct s_1407b2670_35 *)v13->f0x50_64;
            if (v15 == NULL) {
                v13 = NULL;
            } else {
                while ((uint64_t)v15 != v14) {
                    v15 = (struct s_1407b2670_35 *)v15->f0x80_64;
                    if (v15 == NULL) {
                        v13 = NULL;
                        goto L_b18;
                    }
                }
            }
        }
    }
L_b18:
    sub_1407d5330(v13, sub_1407d48c0(a1));
    v1->f0x18_64 = (uint64_t)v13;
    *(ptr_u *)local_b8 = v13;
    *(uint16_u *)local_b0 = a2;
    sub_140301160((void *)a1 + 512, &shadow_0, local_b8, 0);
    if (v8->f0xa4_16 == 0) {
        v2 = 0;
        sub_140791dc0();
        return v2;
    }
    v16 = *(uint32_u *)&g_1424fe928;
    if (((uint8_t)v16 & 1) == 0) {
        *(uint32_u *)&g_1424fe928 = v16 | 1;
        *(uint64_u *)&g_1424fe918 = 0;
        *(uint64_u *)&g_1424fe920 = 0;
        atexit(sub_141a10290);
    }
    v17 = *(uint32_u *)&g_1424fe924;
    *(uint32_u *)&g_1424fe920 = 0;
    if (v17 > -1 || v17 == 0) {
        v18 = (uint32_t)v17;
    } else {
        *(uint32_u *)&g_1424fe924 = 0;
        v19 = *(uint64_u *)&g_1424fe918;
        if (v19 == 0) {
            v18 = 0;
        } else {
            *(uint64_u *)&g_1424fe918 = sub_140324c10(v19, 0, 8) /* likely */;
            v18 = *(uint32_u *)&g_1424fe924;
        }
    }
    if ((int32_t)v8->f0x18_32 >= 1) {
        v20 = 0;
        v21 = 0;
        for (;;) {
            v22 = (struct s_1407b2670_36 *)v8->f0x0_64;
            v23 = (uint64_t)*(uint16_u *)(v8->f0x10_64 + v20) * 56 + v22->f0x60_64;
            if (v22->f0x2bc_32 != 0) {
                v24 = *(float_u *)(v23 + 8);
                v25 = *(float_u *)(v23 + 4);
                v26 = *(float_u *)v23;
                v27 = ((uint64_t)as_u32(v26 * v22->f0x324_f32 + v25 * v22->f0x334_f32 + v24 * v22->f0x344_f32 + v22->f0x354_f32) << 32) | as_u32(v25 * v22->f0x330_f32 + v26 * v22->f0x320_f32 + v24 * v22->f0x340_f32 + v22->f0x350_f32);
                v28 = v26 * v22->f0x328_f32 + v25 * v22->f0x338_f32 + v24 * v22->f0x348_f32 + v22->f0x358_f32;
            } else {
                v27 = *(uint64_u *)v23;
                v28 = *(float_u *)(v23 + 8);
            }
            v29 = *(uint32_u *)&g_1424fe920;
            v30 = v29 + 1;
            *(uint32_u *)&g_1424fe920 = v30;
            if (v30 > (int32_t)v18) {
                v31 = sub_1402d7bd0((uint32_t)v30, v18, 12);
                *(uint32_u *)&g_1424fe924 = v31;
                v32 = *(uint64_u *)&g_1424fe918;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    *(uint64_u *)&g_1424fe918 = sub_140324c10(v32, (uint32_t)(v31 * 3) << 2, 8) /* likely */;
                }
            }
            v33 = *(uint64_u *)&g_1424fe918 + (int64_t)v29 * 12;
            *(uint64_u *)v33 = v27;
            *(float_u *)(v33 + 8) = v28;
            v34 = v21 + 1;
            if (v34 >= (int32_t)v8->f0x18_32) break;
            v20 = v20 + 2;
            v18 = *(uint32_u *)&g_1424fe924;
            v21 = v34;
        }
    }
    sub_1407a6030(v13, &g_1424fe918, v8->f0xa0_32, 1, 0xbf800000, 0xbf800000);
    if (((uint8_t)*(uint32_u *)&g_1424fe928 & 2) == 0) {
        *(uint32_u *)&g_1424fe928 = *(uint32_u *)&g_1424fe928 | 2;
        *(uint64_u *)&g_1424fe930 = 0;
        *(uint64_u *)&g_1424fe938 = 0;
        atexit(sub_141a10ea0);
    }
    v35 = *(uint32_u *)&g_1424fe93c;
    v36 = *(uint32_u *)&g_1424fe938;
    if (v35 < 0) {
        if (v36 < 1) {
            v37 = v35;
        } else {
            v38 = 0;
            v39 = v36;
            do {
                v40 = v38 + *(uint64_u *)&g_1424fe930;
                *(uint64_u *)(v40 + 8) = 0;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_140324820(v41) /* likely */;
                    *(uint64_u *)v40 = 0;
                }
                v38 = v38 + 32;
                v39 = v39 - 1;
            } while (v39 != 0);
            v37 = *(uint32_u *)&g_1424fe93c;
        }
        *(uint32_u *)&g_1424fe938 = 0;
        if (v37 != 0) {
            *(uint32_u *)&g_1424fe93c = 0;
            v42 = *(uint64_u *)&g_1424fe930;
            if (v42 != 0) {
                *(uint64_u *)&g_1424fe930 = sub_140324c10(v42, 0, 8) /* likely */;
            }
        }
    } else {
        if (v36 >= 1) {
            v43 = 0;
            v44 = v36;
            do {
                v45 = v43 + *(uint64_u *)&g_1424fe930;
                *(uint64_u *)(v45 + 8) = 0;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_140324820(v46) /* likely */;
                    *(uint64_u *)v45 = 0;
                }
                v43 = v43 + 32;
                v44 = v44 - 1;
            } while (v44 != 0);
        }
        *(uint32_u *)&g_1424fe938 = 0;
    }
    if (((uint8_t)*(uint32_u *)&g_1424fe928 & 4) == 0) {
        *(uint32_u *)&g_1424fe928 = *(uint32_u *)&g_1424fe928 | 4;
        *(uint64_u *)&g_1424fe940 = 0;
        *(uint64_u *)&g_1424fe948 = 0;
        atexit(sub_141a10830);
    }
    v47 = *(uint32_u *)&g_1424fe94c;
    *(uint32_u *)&g_1424fe948 = 0;
    if (v47 <= -1 && v47 != 0) {
        *(uint32_u *)&g_1424fe94c = 0;
        v48 = *(uint64_u *)&g_1424fe940;
        if (v48 != 0) {
            *(uint64_u *)&g_1424fe940 = sub_140324c10(v48, 0, 8) /* likely */;
        }
    }
    if ((int32_t)v1->f0x10_32 >= 1) {
        v49 = 0;
        v50 = 0;
        do {
            v51 = *(ptr_u *)(v49 + v1->f0x8_64);
            if ((int32_t)VCALL(v51, 4)(v51) /* likely */ < 1) goto continue_b86;
            v52 = 0;
            for (;;) {
                local_a8 = 0;
                *(uint64_u *)local_a0 = 0;
                if ((uint32_t)VCALL(v51, 3)(v51, &local_a8, v52) /* likely */ != 0) {
                    local_90 = (uint32_t)VCALL(v51, 5)(v51) /* likely */;
                    local_98 = 0xbf800000;
                    v53 = *(uint32_u *)&g_1424fe938;
                    local_94 = v53;
                    v54 = v53 + 1;
                    *(uint32_u *)&g_1424fe938 = v54;
                    v55 = *(uint32_u *)&g_1424fe93c;
                    if (v54 <= v55) {
                        v56 = *(ptr_u *)&g_1424fe930;
                    } else {
                        v57 = (uint32_t)sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 32);
                        *(uint32_u *)&g_1424fe93c = v57;
                        v56 = *(ptr_u *)&g_1424fe930;
                        if (v56 != NULL || v57 >= 1) {
                            v56 = (void *)sub_140324c10(v56, (uint32_t)(v57 << 5), 8) /* likely */;
                            *(ptr_u *)&g_1424fe930 = v56;
                        }
                    }
                    v58 = ((int64_t)v53 << 5) + (uint64_t)v56;
                    shadow_0 = v58;
                    *(uint64_u *)v58 = 0;
                    v59 = (void *)(v58 + 8);
                    *(uint64_u *)v59 = 0;
                    if (v58 != (uint64_t)&local_a8) {
                        v60 = *(uint32_u *)local_a0;
                        if (v60 >= 1) {
                            *(uint32_u *)(v58 + 12) = v60;
                            v61 = sub_140324c10(0, (uint32_t)(v60 * 12), 8) /* likely */;
                            *(uint64_u *)v58 = v61;
                            memcpy(v61, local_a8, (int64_t)*(int32_u *)local_a0 * 12) /* likely */;
                            *(uint32_u *)v59 = *(uint32_u *)local_a0;
                        }
                    }
                    *(uint32_u *)(v58 + 16) = local_98;
                    *(uint32_u *)(v58 + 20) = local_94;
                    *(uint32_u *)(v58 + 24) = local_90;
                    v62 = *(uint32_u *)&g_1424fe948;
                    v63 = v62 + 1;
                    *(uint32_u *)&g_1424fe948 = v63;
                    v64 = *(uint32_u *)&g_1424fe94c;
                    if (v63 <= v64) {
                        v65 = *(ptr_u *)&g_1424fe940;
                    } else {
                        v66 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 8);
                        *(uint32_u *)&g_1424fe94c = v66;
                        v65 = *(ptr_u *)&g_1424fe940;
                        if (v65 != NULL || (int32_t)v66 >= 1) {
                            v65 = (void *)sub_140324c10(v65, (uint32_t)(v66 << 3), 8) /* likely */;
                            *(ptr_u *)&g_1424fe940 = v65;
                        }
                    }
                    *(ptr_u *)(v65 + ((int64_t)v62 << 3)) = v51;
                    *(uint64_u *)local_a0 = 0;
                } else {
                    *(uint64_u *)local_a0 = 0;
                }
                v67 = local_a8;
                if (v67 != 0) {
                    sub_140324820(v67) /* likely */;
                }
                v68 = v52 + 1;
                if (v68 < (int32_t)VCALL(v51, 4)(v51) /* likely */) {
                    v52 = v68;
                } else {
                    break;
                }
            }
        continue_b86:
            v69 = v50 + 1;
            v49 = v49 + 8;
            v50 = v69;
        } while (v50 < (int32_t)v1->f0x10_32);
    }
    if (((uint8_t)*(uint32_u *)&g_1424fe928 & 8) == 0) {
        *(uint32_u *)&g_1424fe928 = *(uint32_u *)&g_1424fe928 | 8;
        *(uint64_u *)&g_1424fe950 = 0;
        *(uint64_u *)&g_1424fe958 = 0;
        atexit(sub_141a105c0);
    }
    v70 = *(uint32_u *)&g_1424fe95c;
    *(uint32_u *)&g_1424fe958 = 0;
    if (v70 <= -1 && v70 != 0) {
        *(uint32_u *)&g_1424fe95c = 0;
        v71 = *(uint64_u *)&g_1424fe950;
        if (v71 != 0) {
            *(uint64_u *)&g_1424fe950 = sub_140324c10(v71, 0, 8) /* likely */;
        }
    }
    if ((uint32_t)sub_1407f3b90(v13, &g_1424fe930, &g_1424fe950) == 0) {
        v2 = 0;
        sub_140791dc0();
        return v2;
    }
    v72 = *(uint32_u *)&g_1424fe928;
    if (((uint8_t)v72 & 0x10) == 0) {
        *(uint32_u *)&g_1424fe928 = v72 | 0x10;
        shadow_0 = (uint64_t)&g_1424fe960;
        *(uint64_u *)&g_1424fe960 = 0;
        *(uint64_u *)&g_1424fe968 = 0;
        *(uint64_u *)&g_1424fe980 = 0;
        *(uint64_u *)&g_1424fe988 = 0;
        *(uint64_u *)&g_1424fe990 = 0;
        *(uint64_u *)&g_1424fe9a0 = 0;
        *(uint32_u *)&g_1424fe9a8 = 0;
        atexit(sub_141a110e0);
    }
    v73 = *(uint32_u *)&g_1424fe968 - *(uint32_u *)&g_1424fe994;
    sub_1404b0be0(&g_1424fe960, v73);
    if ((uint32_t)sub_140494f90(&g_1424fe960, v73, 1) == 0) {
        v74 = *(uint32_u *)&g_1424fe9a8;
        if (v74 != 0) {
            if (v74 >= 1) {
                v75 = v74;
                v76 = 0;
                do {
                    v77 = *(uint64_u *)&g_1424fe9a0;
                    *(uint32_u *)(((v77 == 0 ? (uint64_t)&g_1424fe998 : 0) | v77) + ((((int64_t)v75 - 1) & v76) << 2)) = 0xffffffff;
                    v78 = v76 + 1;
                    v79 = *(uint32_u *)&g_1424fe9a8;
                    v75 = v79;
                    v76 = v78;
                } while (v76 < v75);
            }
        }
    }
    v80 = *(uint32_u *)&g_1424fe958;
    if (v80 >= 1) {
        v81 = 0;
        v82 = 0;
        v83 = v80;
        do {
            v84 = v81 + *(uint64_u *)&g_1424fe950;
            v85 = *(ptr_u *)(*(uint64_u *)v84 + 208);
            if (v85 == NULL) goto continue_b110;
            do {
                v86 = (struct s_1407b2670_38 *)v85->f0x10_64;
                if (sub_1407b9a30(v13, v85->f0x0_64) != 0) {
                    *(uint32_u *)local_b8 = v13->f0xd8_32 - 1;
                    *(uint64_u *)local_b0 = *(uint64_u *)(*(uint64_u *)&g_1424fe940 + ((int64_t)*(int32_u *)(v84 + 8) << 3));
                    sub_1407625b0(&g_1424fe960, &shadow_0, local_b8, 0);
                }
                v85 = v86;
            } while (v85 != NULL);
            v83 = *(uint32_u *)&g_1424fe958;
        continue_b110:
            v87 = v82 + 1;
            v81 = v81 + 16;
            v82 = v87;
        } while (v82 < v83);
    }
    VCALL(v13, 78)(v13) /* likely */;
    sub_1407acfd0(v13, 0);
    local_88 = (uint64_t)&g_1424fe960;
    local_80 = 0;
    local_7c = 1;
    local_78 = (uint64_t)&g_1424fe970;
    local_70 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (*(uint32_u *)&g_1424fe988 == 0) {
        v88 = 0;
        v89 = (void *)&g_1424fe960;
    } else {
        sub_1402d86e0(&local_80);
        v88 = local_6c;
        v89 = (void *)local_88;
    }
    local_60 = (uint64_t)&g_1424fe960;
    local_58 = (uint64_t)&g_1424fe960;
    *(uint64_u *)local_50 = 0;
    for (;;) {
        if (v88 < 0 || v88 >= *(int32_u *)(local_78 + 24)) break;
        v90 = (int64_t)v88 * 24;
        *(uint64_u *)local_b8 = sub_1407d4020(v13, *(uint16_u *)(*(uint64_u *)v89 + v90));
        *(uint64_u *)local_b0 = *(uint64_u *)(*(uint64_u *)v89 + v90 + 8);
        sub_14060cd00((void *)v13 + 592, &shadow_0, local_b8, 0);
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v88 = local_6c;
        v89 = (void *)local_88;
    }
    if (*(uint32_u *)local_50 != 0 && *(uint32_u *)&local_50[4] != 0) {
        v91 = (struct s_1407b2670_40 *)local_58;
        sub_140494f90(v91, v91->f0x8_32 - v91->f0x34_32, 1);
    }
    if (*(int32_u *)&g_1424fe958 < 1) {
        v2 = 1;
        sub_140791dc0();
        return v2;
    }
    v92 = 0;
    v93 = 0;
    do {
        v94 = v92 + *(uint64_u *)&g_1424fe950;
        v95 = *(ptr_u *)(*(uint64_u *)v94 + 208);
        while (v95 != NULL) {
            v96 = (struct s_14079f8f0_0 *)v95->f0x0_64;
            v95 = (struct s_1407b2670_42 *)v95->f0x10_64;
            if (v96 != NULL) {
                sub_14079f8f0(v96);
                sub_14038f780();
            }
        }
        v97 = *(ptr_u *)v94;
        v98 = (struct s_1407b2670_44 *)v97->f0xc8_64;
        if (v98 == NULL) goto continue_b131;
        do {
            v98 = (struct s_1407b2670_44 *)v98->f0x8_64;
            sub_14038f780();
            v97->f0xc8_64 = (uint64_t)v98;
        } while (v98 != NULL);
    continue_b131:
        v97->f0xd0_64 = 0;
        v97->f0xc8_64 = 0;
        VCALL(&v97->f0xc0_64, 1)((void *)v97 + 192, 0) /* likely */;
        *(uint64_u *)v94 = 0;
        v99 = v93 + 1;
        v92 = v92 + 16;
        v93 = v99;
    } while (v93 < *(int32_u *)&g_1424fe958);
    v2 = 1;
    sub_140791dc0();
    return v2;
}
