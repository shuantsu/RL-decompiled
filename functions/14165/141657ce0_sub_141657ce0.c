/* sub_141657ce0 @ 0x141657ce0
 * 2396 bytes, 155 blocks, 662 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141657e19 sub_141622590
 *   0x141657e4d (indirect)
 *   0x141657e56 sub_141650390
 *   0x141657e87 (indirect)
 *   0x141657e90 sub_141650390
 *   0x141657ef5 sub_141652250
 *   0x141657fb0 (indirect)
 *   0x141657fcf sub_141613380
 *   0x141657fe1 sub_14165ad40
 *   0x141657ff0 sub_1413c5580
 *   0x141658015 sub_141650390
 *   0x141658053 sub_14163c380
 *   0x141658062 (indirect)
 *   0x141658091 (indirect)
 *   0x14165809a sub_141650390
 *   0x1416580b7 sub_141613380
 *   0x1416580c9 sub_14165ad40
 *   0x1416580d8 sub_1413c5580
 *   0x141658126 sub_141622590
 *   0x141658155 (indirect)
 *   0x14165815e sub_141650390
 *   0x1416581b3 (indirect)
 *   0x1416581c1 class_142028128::class_142028128
 *   0x1416581da sub_141613380
 *   0x1416581ff sub_141613380
 *   0x141658211 sub_14165ad40
 *   0x141658224 sub_1413c5580
 *   0x14165825e sub_141622590
 *   0x14165828a (indirect)
 *   0x1416582b7 sub_1413c5580
 *   0x1416582e8 sub_141543270
 *   0x14165830b sub_1415609f0
 *   0x14165834f (indirect)
 *   0x14165835d class_142028128::class_142028128
 *   0x141658398 sub_141622590
 *   0x1416583c4 (indirect)
 *   0x1416583cd sub_141650390
 *   0x141658404 sub_141576b50
 *   0x14165842e sub_141622590
 *   0x14165848e (indirect)
 *   0x141658497 sub_141650390
 *   0x1416584df sub_141543270
 *   0x141658505 sub_1413c4ca0
 *   0x141658537 sub_14160f390
 *   0x141658546 sub_1413c5580
 *   0x141658554 sub_1413c5580
 *   0x141658581 (indirect)
 *   0x1416585ad sub_1413c5580
 *   0x1416585da sub_141543270
 *   0x1416585fe sub_14170a484
 *   0x141658626 atexit
 *   0x141658632 sub_14170a418
 * structure: 87 ifs, 2 switches, 2 loops, 13 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201956c "callee"
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142025ab0 g_142025ab0 addr
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_141657ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141657ce0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141657ce0_33 * */
    uint64_t f0x18_64; /* struct s_141657ce0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_2) == 32, "");

struct s_141657ce0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_1) == 56, "");

struct s_141657ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141657ce0_37 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141657ce0_39 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141657ce0_34 * */
    uint8_t _pad_0x40[40];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_0) == 124, "");

struct s_141657ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_32) == 96, "");

struct s_141657ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_33) == 36, "");

struct s_141657ce0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141657ce0_35 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_34) == 16, "");

struct s_141657ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141657ce0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_35) == 24, "");

struct s_141657ce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_36) == 36, "");

struct s_141657ce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141657ce0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_37) == 16, "");

struct s_141657ce0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141657ce0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_38) == 24, "");

struct s_141657ce0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141657ce0_41 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141657ce0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_39) == 152, "");

struct s_141657ce0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_40) == 184, "");

struct s_141657ce0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141657ce0_56 * */
    uint8_t _pad_0x18[448];
    uint64_t f0x1d8_64; /* pointer */
    uint8_t _pad_0x1e0[64];
    uint64_t f0x220_64; /* struct s_141657ce0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_41) == 552, "");

struct s_141657ce0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_42) == 100, "");

struct s_141657ce0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_43) == 36, "");

struct s_141657ce0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_44) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141657ce0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_45) == 28, "");

struct s_141657ce0_46 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[39];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_46) == 48, "");

struct s_14163c380_1; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141657ce0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_47) == 28, "");

struct s_141657ce0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141657ce0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_48) == 208, "");

struct s_141657ce0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141657ce0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_49) == 136, "");

struct s_141657ce0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_50) == 64, "");

struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_141657ce0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_51) == 28, "");

struct s_141657ce0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_52) == 28, "");

struct s_141657ce0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_53) == 36, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_141657ce0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141657ce0_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_54) == 24, "");

struct s_141657ce0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_55) == 36, "");

struct s_141657ce0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_56) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141657ce0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_57) == 28, "");

struct s_141657ce0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_58) == 28, "");

struct s_141657ce0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_59) == 28, "");

struct s_141657ce0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657ce0_60) == 36, "");

// 0x141657ce0 sub_141657ce0 (2396 bytes)
// likely: that there is no result (heuristic)
void sub_141657ce0(struct s_141657ce0_0 *a1, struct s_141657ce0_1 *a2, struct s_141657ce0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141657ce0_32 *gs_base; // = gs_base at entry
    uint32_t v1, v2, v7, v11, v13, v15, v17, v21, v27, v28, v31, v39, v41, v48, v49, v50, v52, v55, v56,
        v66, v67, v68, v70, v73, v83, v85, v89, v90, v92, v95, v97, v100, v104, v105, v106, v107, v108,
        v110, v113, v115, v117;
    struct s_141657ce0_34 *v3;
    struct s_141657ce0_38 *v4;
    struct s_141657ce0_36 *v5;
    uint64_t v6, v9, v19, v20, v22, v32, v35, v36, v38, v87;
    void *v8, *v12, *v14, *v16, *v18, *v24, *v30, *v40, *v42, *v51, *v53, *v60, *v65, *v72, *v74, *v77,
        *v82, *v84, *v86, *v96, *v98, *v102, *v114, *v116;
    struct s_141657ce0_33 *v10;
    struct s_141657ce0_39 *v23, *v58, *v75;
    struct s_141657ce0_41 *v25, *v43, *v46;
    struct s_141657ce0_51 *v26;
    uint128_t v29, v64, v81, v99;
    struct s_141657ce0_43 *v33;
    struct s_141657ce0_46 *v34;
    struct s_14163c380_1 *v37;
    struct s_141613380_0 *v44;
    struct s_14165ad40_2 *v45;
    struct s_141657ce0_45 *v47;
    struct s_141657ce0_47 *v54;
    uint8_t v57;
    struct s_141657ce0_49 *v59, *v76;
    struct class_142028128 *v61;
    struct class_142028128 *v62;
    struct s_141657ce0_37 *v63, *v80;
    struct s_141657ce0_52 *v69;
    struct s_141657ce0_53 *v71;
    struct class_142028128 *v78;
    struct class_142028128 *v79;
    struct s_141576ad0_1 *v88;
    struct s_141657ce0_54 *v91;
    struct s_141657ce0_55 *v93;
    bool v94, v112;
    struct s_141657ce0_57 *v101;
    struct s_141657ce0_58 *v103;
    struct s_141657ce0_59 *v109;
    struct s_141657ce0_60 *v111;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    *(ptr_u *)shadow_1 = a2;
    *(uint32_u *)shadow_0 = 0;
    v1 = a3->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 == 0 || (v2 - 12 <= 3 && a3->f0x10_64 == 0)) {
        v3 = (struct s_141657ce0_34 *)a1->f0x38_64;
        if (v3->f0x8_64 == 0) {
            v4 = *(ptr_u *)(a1->f0x18_64 + 8);
            if ((v4->f0x0_32 & 0x1f) - 12 > 3) {
                v5 = NULL;
            } else {
                v5 = (struct s_141657ce0_36 *)v4->f0x10_64;
            }
        } else {
            v5 = *(ptr_u *)(v3->f0x0_64 + 16);
        }
        *(uint32_u *)local_78 = 12;
        *(uint64_u *)&local_78[8] = 0;
        *(ptr_u *)local_68 = v5;
        if (v5 == NULL) {
            v6 = (uint64_t)local_78;
            v7 = 1;
        } else {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
            v6 = (uint64_t)local_78;
            v7 = 1;
        }
    } else {
        v8 = (void *)a3->f0x8_64;
        *(uint32_u *)local_58 = v1;
        *(ptr_u *)&local_58[8] = v8;
        *(uint128_u *)local_48 = *(uint128_u *)&a3->f0x10_64;
        if (v2 < 10) {
            v6 = (uint64_t)local_58;
            v7 = 2;
        } else if (((uint8_t)(v1 >> 9) & 1) == 0) {
            if (v2 == 10) {
                v9 = a3->f0x10_64 + 24;
                *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                v6 = (uint64_t)local_58;
                v7 = 2;
            } else if (v2 < 11) {
                v6 = (uint64_t)local_58;
                v7 = 2;
            } else {
                if (v2 < 16) {
                    v10 = (struct s_141657ce0_33 *)a3->f0x10_64;
                } else {
                    if (v2 > 17) {
                        v6 = (uint64_t)local_58;
                        v7 = 2;
                        goto L_b24;
                    }
                    v10 = (struct s_141657ce0_33 *)a3->f0x18_64;
                }
                if (v10 == NULL) {
                    v6 = (uint64_t)local_58;
                    v7 = 2;
                } else {
                    v10->f0x20_32 = (v10->f0x20_32 + 1) & 0x8fbfffff;
                    v6 = (uint64_t)local_58;
                    v7 = 2;
                }
            }
        } else {
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v6 = (uint64_t)local_58;
            v7 = 2;
        }
    }
L_b24:
    sub_141622590(*(uint64_u *)(a1->f0x18_64 + 8), v6);
    if (((uint8_t)v7 & 2) != 0) {
        v11 = *(uint32_u *)local_58;
        v7 = v7 & 0xfffffffd;
        if ((uint8_t)(v11 & 0x1f) >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                sub_141650390(local_58);
            } else {
                v12 = *(ptr_u *)&local_58[8];
                v13 = *(uint32_u *)v12;
                *(uint32_u *)v12 = v13 - 1;
                if (v13 == 1) {
                    v14 = *(ptr_u *)&g_14251f348;
                    VCALL(v14, 12)(v14, v12) /* likely */;
                }
            }
        }
    }
    if (((uint8_t)v7 & 1) != 0) {
        v15 = *(uint32_u *)local_78;
        if ((uint8_t)(v15 & 0x1f) >= 10) {
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(local_78);
            } else {
                v16 = *(ptr_u *)&local_78[8];
                v17 = *(uint32_u *)v16;
                *(uint32_u *)v16 = v17 - 1;
                if (v17 == 1) {
                    v18 = *(ptr_u *)&g_14251f348;
                    VCALL(v18, 12)(v18, v16) /* likely */;
                }
            }
        }
    }
    v19 = a2->f0x18_64;
    *(uint64_u *)local_88 = v19 - a2->f0x30_64;
    if (v19 != 0) {
        *(uint64_u *)shadow_0 = gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3);
        v20 = 0;
        v21 = 0;
        v22 = 1;
        for (;;) {
            v23 = (struct s_141657ce0_39 *)a1->f0x28_64;
            v24 = (void *)sub_141652250(v23->f0x28_64, v23, ((uint64_t)*(uint32_u *)(a2->f0x10_64 + (v20 << 2)) << 4) + *(uint64_u *)(v23->f0x90_64 + 176));
            if (v24 == NULL) {
                v25 = *(ptr_u *)(a1->f0x28_64 + 40);
                sub_14165ad40(v25, sub_141613380(local_78, 1014, v25), &g_142026858);
                v26 = *(ptr_u *)&local_78[8];
                v27 = v26->f0x18_32;
                v26->f0x18_32 = v27 - 1;
                if (v27 != 1) {
                    return;
                }
                sub_1413c5580(v26);
                return;
            }
            if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)*(uint64_u *)shadow_0 + 96)) {
                sub_14170a484(&g_142536048);
                if (*(uint32_u *)&g_142536048 == -1) {
                    *(uint32_u *)&g_142536028 = 0;
                    *(uint64_u *)&g_142536030 = 0;
                    atexit(sub_141a4aaf0);
                    sub_14170a418(&g_142536048);
                }
            }
            v28 = *(uint32_u *)&g_142536028;
            v29 = *(uint128_u *)&g_142536038;
            v30 = *(ptr_u *)&g_142536030;
            v31 = v28 & 0x1f;
            *(uint32_u *)local_58 = v28;
            *(ptr_u *)&local_58[8] = v30;
            *(uint128_u *)local_48 = v29;
            if (v31 >= 10) {
                if (((uint8_t)(v28 >> 9) & 1) == 0) {
                    if (v31 == 10) {
                        v32 = *(uint64_u *)&g_142536038 + 24;
                        *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                    } else if (v31 >= 11) {
                        if (v31 < 16) {
                            v33 = *(ptr_u *)&g_142536038;
                        } else {
                            if (v31 > 17) goto L_141657f92;
                            v33 = *(ptr_u *)&g_142536040;
                        }
                        if (v33 != NULL) {
                            v33->f0x20_32 = v33->f0x20_32 + 1;
                            v33->f0x20_32 = v33->f0x20_32 & 0x8fbfffff;
                        }
                    }
                } else {
                    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                }
            }
        L_141657f92:
            if (v21 >= a4) {
                v34 = *(ptr_u *)shadow_1;
                if ((v34->f0x0_8 & 8) != 0) {
                    v35 = *(uint64_u *)local_88;
                    if (v20 >= v35) {
                        v36 = *(uint64_u *)v24 + 96;
                        v37 = (struct s_14163c380_1 *)sub_14163c380(a1->f0x28_64, local_78, v34->f0x28_64 + ((v20 - v35) << 3));
                        v38 = ((fn_t)*(uint64_u *)v36)(v24, v37, local_58) /* likely */;
                        v39 = *(uint64_u *)local_78;
                        if ((uint8_t)(v39 & 0x1f) >= 10) {
                            if (((uint8_t)(v39 >> 9) & 1) == 0) {
                                sub_141650390(local_78);
                            } else {
                                v40 = *(ptr_u *)&local_78[8];
                                v41 = *(uint32_u *)v40;
                                *(uint32_u *)v40 = v41 - 1;
                                if (v41 == 1) {
                                    v42 = *(ptr_u *)&g_14251f348;
                                    VCALL(v42, 12)(v42, v40) /* likely */;
                                }
                            }
                        }
                        if ((uint8_t)v38 != 0) goto L_b74;
                        v43 = *(ptr_u *)(a1->f0x28_64 + 40);
                        v44 = (struct s_141613380_0 *)sub_141613380(local_78, 1034, v43);
                        v45 = (struct s_14165ad40_2 *)&g_142025580;
                        goto L_b68;
                    }
                }
                v43 = *(ptr_u *)(a1->f0x28_64 + 40);
                if ((uint64_t)v24 != v43->f0x1d8_64) {
                    v44 = (struct s_141613380_0 *)sub_141613380(local_78, 1063, v43);
                    v45 = (struct s_14165ad40_2 *)&g_142025ab0;
                    goto L_b68;
                }
            } else if ((uint8_t)VCALL(v24, 12)(v24, (v20 << 5) + a5, local_58) /* likely */ == 0) {
                v46 = *(ptr_u *)(a1->f0x28_64 + 40);
                sub_14165ad40(v46, sub_141613380(local_78, 1034, v46), &g_142025580);
                v47 = *(ptr_u *)&local_78[8];
                v48 = v47->f0x18_32;
                v47->f0x18_32 = v48 - 1;
                if (v48 == 1) {
                    sub_1413c5580(v47);
                }
                v49 = *(uint32_u *)local_58;
                if ((uint8_t)(v49 & 0x1f) < 10) {
                    return;
                }
                if (((uint8_t)(v49 >> 9) & 1) != 0) goto L_b140;
                break;
            }
        L_b74:
            sub_141622590(((int64_t)(int32_t)v22 << 5) + *(uint64_u *)(a1->f0x18_64 + 8), local_58);
            v50 = *(uint32_u *)local_58;
            v22 = (uint32_t)v22 + 1;
            if ((uint8_t)(v50 & 0x1f) < 10) goto continue_b79;
            if (((uint8_t)(v50 >> 9) & 1) == 0) {
                sub_141650390(local_58);
            } else {
                v51 = *(ptr_u *)&local_58[8];
                v52 = *(uint32_u *)v51;
                *(uint32_u *)v51 = v52 - 1;
                if (v52 == 1) {
                    v53 = *(ptr_u *)&g_14251f348;
                    VCALL(v53, 12)(v53, v51) /* likely */;
                }
            }
        continue_b79:
            a2 = *(ptr_u *)shadow_1;
            v20 = v21 + 1;
            if (v20 >= v19) goto L_b80;
            v21 = v20;
        }
        sub_141650390(local_58);
        return;
    L_b68:
        sub_14165ad40(v43, v44, v45);
        v54 = *(ptr_u *)&local_78[8];
        v55 = v54->f0x18_32;
        v54->f0x18_32 = v55 - 1;
        if (v55 == 1) {
            sub_1413c5580(v54);
        }
        v56 = *(uint32_u *)local_58;
        if ((uint8_t)(v56 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v56 >> 9) & 1) == 0) {
            sub_141650390(local_58);
            return;
        }
        goto L_b140;
    }
    v22 = 1;
L_b80:
    v57 = a2->f0x0_8;
    if ((v57 & 4) != 0) {
        v58 = (struct s_141657ce0_39 *)a1->f0x28_64;
        *(uint32_u *)shadow_1 = 337;
        v59 = *(ptr_u *)(*(uint64_u *)(v58->f0x28_64 + 544) + 200);
        v60 = *(ptr_u *)(v59->f0x80_64 + 56);
        v61 = (struct class_142028128 *)VCALL(v60, 10)(v60, v59->f0x68_32, shadow_1) /* likely */;
        if (v61 == NULL) {
            v62 = NULL;
        } else {
            v62 = (struct class_142028128 *)class_142028128__ctor(v61, v59);
        }
        v63 = (struct s_141657ce0_37 *)a1->f0x18_64;
        *(ptr_u *)local_78 = v62;
        v64 = *(uint128_u *)local_78;
        v65 = (void *)(((int64_t)(int32_t)v22 << 5) + v63->f0x8_64);
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)local_58 = 12;
        *(uint128_u *)local_48 = v64;
        sub_141622590(v65, local_58);
        v66 = *(uint32_u *)local_58;
        v67 = v66 & 0x1f;
        if (v67 >= 10) {
            if (((uint8_t)(v66 >> 9) & 1) == 0) {
                v68 = v67 - 10;
                if (v68 <= 7) {
                    switch ((int64_t)(int32_t)v68) {
                    case 0:
                        v69 = *(ptr_u *)local_48;
                        v70 = v69->f0x18_32;
                        v69->f0x18_32 = v70 - 1;
                        if (v70 == 1) {
                            sub_1413c5580(v69);
                        }
                        break;
                    case 1: case 2: case 3: case 4: case 5:
                        if ((*(uint8_t *)local_48 & 1) == 0) {
                            v71 = *(ptr_u *)local_48;
                            goto L_b99;
                        }
                        break;
                    case 6: case 7:
                        if ((*(uint8_t *)&local_48[8] & 1) == 0) {
                            v71 = *(ptr_u *)&local_48[8];
                            goto L_b99;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v72 = *(ptr_u *)&local_58[8];
                v73 = *(uint32_u *)v72;
                *(uint32_u *)v72 = v73 - 1;
                if (v73 == 1) {
                    v74 = *(ptr_u *)&g_14251f348;
                    VCALL(v74, 12)(v74, v72) /* likely */;
                }
            }
        }
    L_b102:
        if (a4 <= v19) {
            return;
        }
        sub_1415609f0((void *)v62 + 64, a4 - (uint32_t)v19, (v19 << 5) + a5);
        return;
    }
    if ((v57 & 1) == 0) {
        return;
    }
    v75 = (struct s_141657ce0_39 *)a1->f0x28_64;
    *(uint32_u *)shadow_1 = 337;
    v76 = *(ptr_u *)(*(uint64_u *)(v75->f0x28_64 + 544) + 200);
    v77 = *(ptr_u *)(v76->f0x80_64 + 56);
    v78 = (struct class_142028128 *)VCALL(v77, 10)(v77, v76->f0x68_32, shadow_1) /* likely */;
    if (v78 == NULL) {
        v79 = NULL;
    } else {
        v79 = (struct class_142028128 *)class_142028128__ctor(v78, v76);
    }
    v80 = (struct s_141657ce0_37 *)a1->f0x18_64;
    *(ptr_u *)local_78 = v79;
    v81 = *(uint128_u *)local_78;
    v82 = (void *)(((int64_t)(int32_t)v22 << 5) + v80->f0x8_64);
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)local_58 = 12;
    *(uint128_u *)local_48 = v81;
    sub_141622590(v82, local_58);
    v83 = *(uint32_u *)local_58;
    if ((uint8_t)(v83 & 0x1f) >= 10) {
        if (((uint8_t)(v83 >> 9) & 1) == 0) {
            sub_141650390(local_58);
        } else {
            v84 = *(ptr_u *)&local_58[8];
            v85 = *(uint32_u *)v84;
            *(uint32_u *)v84 = v85 - 1;
            if (v85 == 1) {
                v86 = *(ptr_u *)&g_14251f348;
                VCALL(v86, 12)(v86, v84) /* likely */;
            }
        }
    }
    if (a4 != 0) {
        v87 = 0;
        do {
            if ((uint32_t)v87 >= (uint32_t)(v22 - 1)) {
                v88 = (struct s_141576ad0_1 *)(((uint64_t)(uint32_t)v87 << 5) + a5);
            } else {
                v88 = (struct s_141576ad0_1 *)(((uint64_t)(uint32_t)(v87 + 1) << 5) + *(uint64_u *)(a1->f0x18_64 + 8));
            }
            sub_141576b50((void *)v79 + 64, v88);
            v89 = (uint32_t)v87 + 1;
            v87 = v89;
        } while (v89 < a4);
    }
    v90 = a1->f0x68_32;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    if ((v90 & 0x1f) == 7) {
        v91 = (struct s_141657ce0_54 *)shadow_2;
        v92 = a1->f0x78_32;
        *(uint64_u *)&local_78[8] = 0;
        *(uint32_u *)local_68 = v92;
        v93 = (struct s_141657ce0_55 *)v91->f0x10_64;
        *(ptr_u *)&local_68[8] = v93;
        v94 = v93 == NULL;
        if (v94) {
            v95 = 0;
            v96 = NULL;
        } else {
            v93->f0x20_32 = (v93->f0x20_32 + 1) & 0x8fbfffff;
            v95 = *(uint32_u *)local_58;
            v96 = *(ptr_u *)&local_58[8];
        }
        *(uint32_u *)local_78 = 17;
        if ((uint8_t)(v95 & 0x1f) >= 10) {
            if (((uint8_t)(v95 >> 9) & 1) == 0) {
                sub_141650390(local_58);
            } else {
                v97 = *(uint32_u *)v96;
                *(uint32_u *)v96 = v97 - 1;
                if (v97 == 1) {
                    v98 = *(ptr_u *)&g_14251f348;
                    VCALL(v98, 12)(v98, v96) /* likely */;
                }
            }
        }
        v99 = *(uint128_u *)local_68;
        *(uint128_u *)local_58 = *(uint128_u *)local_78;
        *(uint128_u *)local_48 = v99;
        if (!v94) {
            v93->f0x20_32 = (v93->f0x20_32 + 1) & 0x8fbfffff;
        }
        if ((*(uint8_t *)&local_68[8] & 1) == 0 && !v94) {
            v100 = v93->f0x20_32;
            if ((v100 & 0x3fffff) != 0) {
                v93->f0x20_32 = v100 - 1;
                sub_141543270(v93);
            }
        }
    } else {
        sub_141622590(local_58, (void *)a1 + 104);
    }
    v101 = (struct s_141657ce0_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 504), "callee", 6, 0);
    local_80 = (uint64_t)v101;
    v102 = (void *)v79 + 48;
    *(uint32_u *)local_88 = 0;
    v101->f0x18_32 = v101->f0x18_32 + 2;
    *(ptr_u *)local_78 = local_88;
    *(ptr_u *)&local_78[8] = local_58;
    sub_14160f390(v102, v102, local_78);
    v103 = (struct s_141657ce0_58 *)local_80;
    v104 = v103->f0x18_32;
    v103->f0x18_32 = v104 - 1;
    if (v104 == 1) {
        sub_1413c5580(v103);
    }
    v105 = v101->f0x18_32;
    v101->f0x18_32 = v105 - 1;
    if (v105 == 1) {
        sub_1413c5580(v101);
    }
    v106 = *(uint32_u *)local_58;
    v107 = v106 & 0x1f;
    if (v107 < 10) {
        return;
    }
    if (((uint8_t)(v106 >> 9) & 1) == 0) {
        v108 = v107 - 10;
        if (v108 > 7) {
            return;
        }
        switch ((int64_t)(int32_t)v108) {
        case 0:
            v109 = *(ptr_u *)local_48;
            v110 = v109->f0x18_32;
            v109->f0x18_32 = v110 - 1;
            if (v110 != 1) {
                return;
            }
            sub_1413c5580(v109);
            return;
        case 1: case 2: case 3: case 4: case 5:
            v111 = *(ptr_u *)local_48;
            v112 = ((uint8_t)(uint64_t)v111 & 1) == 0;
            break;
        case 6: case 7:
            v111 = *(ptr_u *)&local_48[8];
            v112 = ((uint8_t)(uint64_t)v111 & 1) == 0;
            break;
        default:
            __unreachable();
        }
        if (!v112 || v111 == NULL) {
            return;
        }
        v113 = v111->f0x20_32;
        if ((v113 & 0x3fffff) == 0) {
            return;
        }
        v111->f0x20_32 = v113 - 1;
        sub_141543270(v111);
        return;
    }
L_b140:
    v114 = *(ptr_u *)&local_58[8];
    v115 = *(uint32_u *)v114;
    *(uint32_u *)v114 = v115 - 1;
    if (v115 != 1) {
        return;
    }
    v116 = *(ptr_u *)&g_14251f348;
    VCALL(v116, 12)(v116, v114) /* likely */;
    return;
L_b99:
    if (v71 == NULL) goto L_b102;
    v117 = v71->f0x20_32;
    if ((v117 & 0x3fffff) == 0) goto L_b102;
    v71->f0x20_32 = v117 - 1;
    sub_141543270(v71);
    goto L_b102;
}
