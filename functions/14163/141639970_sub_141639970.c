/* sub_141639970 @ 0x141639970
 * 3040 bytes, 195 blocks, 802 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416399cb (indirect)
 *   0x1416399d1 sub_141596c50
 *   0x1416399f1 (indirect)
 *   0x141639a68 sub_141650390
 *   0x141639a99 sub_141614430
 *   0x141639b12 sub_1413c5580
 *   0x141639b2f sub_14163b490
 *   0x141639b41 sub_1416395f0
 *   0x141639b89 sub_141635450
 *   0x141639cc6 sub_14163fda0
 *   0x141639d3b (indirect)
 *   0x141639d48 sub_141650390
 *   0x141639d7f strncmp (import)
 *   0x141639da1 strncmp (import)
 *   0x141639dc0 strncmp (import)
 *   0x141639ddf strncmp (import)
 *   0x141639e2d sub_1413c4ca0
 *   0x141639e51 sub_14145e8f0
 *   0x141639e66 sub_1413c5580
 *   0x141639e91 (indirect)
 *   0x141639f03 (indirect)
 *   0x141639f0c sub_141650390
 *   0x141639f3f sub_141650390
 *   0x141639f7f sub_1413759f0
 *   0x141639fdf sub_1413c4fb0
 *   0x14163a09a sub_141622670
 *   0x14163a0a7 sub_14157ac90
 *   0x14163a153 sub_1413c56d0
 *   0x14163a16a sub_141622670
 *   0x14163a178 sub_1413c5580
 *   0x14163a187 sub_1413c5580
 *   0x14163a1ad (indirect)
 *   0x14163a1b7 sub_141650390
 *   0x14163a1e6 (indirect)
 *   0x14163a23c (indirect)
 *   0x14163a25e sub_14145e8f0
 *   0x14163a279 (indirect)
 *   0x14163a2c4 sub_141543270
 *   0x14163a2ff sub_141622590
 *   0x14163a309 sub_14154f350
 *   0x14163a316 sub_141622590
 *   0x14163a35b (indirect)
 *   0x14163a377 sub_141650390
 *   0x14163a380 sub_14154f150
 *   0x14163a390 sub_1413c5580
 *   0x14163a3ab sub_141622590
 *   0x14163a3b6 sub_14154f350
 *   0x14163a3bf sub_14154f150
 *   0x14163a418 (indirect)
 *   0x14163a43a sub_141381330
 *   0x14163a44e sub_14135f700
 *   0x14163a464 sub_1413741d0
 *   0x14163a492 sub_14160ed70
 *   0x14163a4ad sub_14135f3c0
 *   0x14163a4b7 sub_1413743b0
 *   0x14163a4c0 sub_141579100
 *   0x14163a4c9 sub_14154f350
 *   0x14163a4d2 sub_14154f150
 *   0x14163a4e6 sub_1413c5580
 *   0x14163a4f7 sub_141596c50
 *   0x14163a509 sub_1415b41e0
 *   0x14163a512 sub_14154f350
 *   0x14163a51b sub_14154f150
 *   0x14163a52b sub_1413c5580
 *   0x14163a53b sub_141650390
 * structure: 106 ifs, 0 switches, 3 loops, 18 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x14202f474 "root"
 *   0x142054310 "root1"
 *   0x142054c5c "level0"
 *   0x142054c64 "oot"
 *   0x142054c68 "tage"
 *   0x142054c70 "Token '{0}' in path '{1}' was not resolved to a valid Object..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141639970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141639970_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_1) == 16, "");

struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64 */

struct s_141639970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141639970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_32) == 88, "");

struct s_141639970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_33) == 110, "");

struct s_141639970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141639970_35 * */
    uint64_t f0x10_64; /* struct s_141639970_35 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141639970_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_34) == 48, "");

struct s_141639970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_35) == 36, "");

struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_141639970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b490_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_36) == 48, "");

struct s_141639970_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_37) == 36, "");

struct s_14163b490_0; /* likely: accessed elsewhere (types.h) */

struct s_141639970_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141639970_39 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_38) == 864, "");

struct s_141639970_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141639970_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_39) == 440, "");

struct s_141639970_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_40) == 36, "");

struct s_141639970_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_41) == 28, "");

struct s_141639970_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141639970_54 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141639970_55 * */
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_42) == 110, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141639970_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_43) == 28, "");

struct s_141639970_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_44) == 28, "");

struct s_141639970_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141639970_42 * */
    uint64_t f0x10_64; /* struct s_141639970_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_45) == 24, "");

struct s_1413759f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141639970_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_46) == 28, "");

struct s_141639970_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141639970_49 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_47) == 80, "");

struct s_141639970_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_48) == 36, "");

struct s_141639970_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_49) == 124, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141639970_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_50) == 36, "");

struct s_141639970_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_51) == 28, "");

struct s_141639970_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_52) == 36, "");

struct s_141639970_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_53) == 28, "");

struct s_141639970_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_54) == 124, "");

struct s_141639970_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_55) == 110, "");

struct s_141639970_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_56) == 32, "");

struct s_141639970_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_57) == 110, "");

struct s_141639970_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_58) == 28, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141639970_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_59) == 28, "");

struct s_141596c50_0; /* likely: accessed elsewhere (types.h) */

struct s_141639970_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639970_60) == 28, "");

// 0x141639970 sub_141639970 (3040 bytes)
// likely: the result (heuristic)
int8_t sub_141639970(struct class_1420533e0 *this, struct s_141639970_1 *a2, void *a3)
{
    struct s_141639970_33 *v1;
    struct s_141639970_34 *v2;
    void *v3, *v17, *v27, *v35, *v37, *v38, *v44, *v47, *v57, *v62, *v64, *v91, *v96, *v99, *v110, *v112,
        *v119, *v121;
    uint64_t v4, v8, v14, v20, v21, v24, v29, v32, v36, v41, v48, v50, v51, v58, v66, v68, v69, v71, v72,
        v73, v74, v75, v97, v104, v106;
    struct s_141639970_35 *v5;
    bool v6, v60, v100;
    uint128_t v7, v30, v34, v39, v65, v70, v79, v83;
    struct class_142051eb8 *v9, *v11;
    uint32_t v10, v13, v18, v25, v26, v31, v40, v42, v43, v56, v61, v63, v78, v81, v88, v89, v90, v101,
        v102, v103, v108, v109, v111, v114, v117, v118, v120;
    struct s_141639970_36 *v12;
    struct s_141639970_37 *v15;
    uint8_t v16, v28, v45, v46, v52;
    struct s_14163b490_0 *v19;
    struct s_141639970_38 *v22;
    struct s_141639970_39 *v23, *v115;
    struct s_141639970_40 *v33;
    struct s_141639970_42 *v49, *v54;
    struct s_141639970_43 *v53;
    struct s_141639970_44 *v55;
    struct s_141639970_45 *v59;
    struct s_1413759f0_1 *v67;
    struct s_141639970_46 *v76;
    struct s_141639970_47 *v77;
    struct s_141639970_48 *v80;
    struct s_141639970_49 *v82;
    struct s_141639970_50 *v84;
    struct s_141639970_51 *v85;
    struct s_141639970_52 *v86;
    struct s_141639970_53 *v87;
    struct s_141639970_54 *v92;
    struct s_141639970_55 *v93, *v94;
    struct s_141639970_56 *v95;
    struct s_141639970_57 *v98;
    struct s_14135f700_0 *v105;
    struct s_141639970_59 *v107;
    struct s_141639970_58 *v113;
    struct s_141639970_60 *v116;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint32_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[4];
    uint64_t local_a0;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_68;
    uint8_t local_58[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if (a3 == NULL) {
        return 0;
    }
    this->vt->vf4(this) /* likely */;
    sub_141596c50(a2);
    v1 = *(ptr_u *)(this->f0x10_64 + 80);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = VCALL(v3, 5)(v3) /* likely */;
        if (v4 != 0) {
            v2 = (struct s_141639970_34 *)(v4 - 72);
        } else {
            v2 = NULL;
        }
    }
    v5 = (struct s_141639970_35 *)v2->f0x10_64;
    if (v5 == NULL) {
        v5 = (struct s_141639970_35 *)v2->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        v5 = (void *)v5 - 1;
    }
    *(uint32_u *)local_190 = 12;
    *(uint64_u *)&local_190[8] = 0;
    *(ptr_u *)local_180 = v5;
    v6 = v5 == NULL;
    if (!v6) {
        v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
    }
    v7 = *(uint128_u *)local_180;
    *(uint128_u *)local_138 = *(uint128_u *)local_190;
    *(uint128_u *)local_128 = v7;
    if (!v6) {
        v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
    }
    sub_141650390(local_190);
    *(ptr_u *)local_118 = a3;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(a3 + v8) != 0);
    v9 = (struct class_142051eb8 *)this->f0x48_64;
    *(uint64_u *)&local_118[8] = v8;
    sub_141614430(local_88, v9, local_118);
    v10 = local_78;
    v11 = (struct class_142051eb8 *)this->f0x48_64;
    local_b8 = 0;
    local_b0 = 0;
    *(uint32_u *)local_a8 = 0;
    local_a0 = 0;
    v12 = (struct s_141639970_36 *)v2->f0x28_64;
    v13 = v10 & 0x1f;
    if (v13 == 0) {
        v14 = v11->f0x1d8_64;
    } else {
        v15 = (struct s_141639970_37 *)local_68;
        if (v13 - 12 > 3 || v15 != NULL) {
            if (v13 == 10) {
                v15->f0x18_32 = v15->f0x18_32 + 1;
                if (v15->f0x20_32 == 0) {
                    v16 = 1;
                } else {
                    v17 = (void *)v15->f0x0_64;
                    if (*(uint8_t *)v17 != 42 || *(uint8_t *)(v17 + 1) != 0) {
                        v16 = 0;
                    } else {
                        v16 = 1;
                    }
                }
                v18 = v15->f0x18_32;
                v15->f0x18_32 = v18 - 1;
                if (v18 == 1) {
                    sub_1413c5580(v15);
                }
                a2 = (struct s_141639970_1 *)shadow_1;
                if (v16 != 0) {
                    v14 = v11->f0x1d8_64;
                    goto L_b33;
                }
            }
            v19 = (struct s_14163b490_0 *)v12->f0x28_64;
            if (v19 != NULL) {
                v20 = sub_14163b490(v19, local_88);
                if (v20 != 0) {
                    v14 = *(uint64_u *)v20;
                    goto L_b33;
                }
            }
            v21 = sub_1416395f0((void *)v12 + 48, local_88);
            if (v21 == 0) {
                v14 = 0;
                goto L_b34;
            }
            v14 = *(uint64_u *)v21;
        } else {
            v14 = v11->f0x1d8_64;
        }
    L_b33:;
    }
L_b34:
    v22 = (struct s_141639970_38 *)shadow_0;
    v23 = (struct s_141639970_39 *)v22->f0x48_64;
    sub_141635450(&local_b8, v23, (void *)v23 + 216, local_88, v14);
    if ((*(uint8_t *)local_a8 & 0x1f) != 0) {
        v24 = local_b8;
        if (v24 != 1 && ((((uint8_t)v24 >> 1) & 1) == 0 || (v24 & 0xfffffffffffffffd) != 0)) {
            *(uint32_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0;
            v25 = (uint32_t)v24 & 3;
            if (v25 == 0) {
                if (*(uint8_t *)sub_14163fda0(v24, &shadow_2, v22->f0x48_64, local_1b8, local_a8, 0, 0) == 0) {
                    v26 = *(uint32_u *)local_1b8;
                    v27 = *(ptr_u *)&local_1b8[8];
                    v28 = 0;
                    goto L_b59;
                }
            } else if (v25 == 1) {
                v29 = v24 & 0xfffffffffffffffe;
                if (v29 != (uint64_t)local_1b8) {
                    v30 = *(uint128_u *)v29;
                    *(uint128_u *)local_1b8 = v30;
                    *(uint128_u *)local_1a8 = *(uint128_u *)(v29 + 16);
                    *(uint32_u *)local_1b8 = v30;
                    v31 = (uint32_t)v30 & 0x1f;
                    if (v31 >= 10) {
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            if (v31 == 10) {
                                v32 = *(uint64_u *)local_1a8 + 24;
                                *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                            } else if (v31 >= 11) {
                                if (v31 < 16) {
                                    v33 = *(ptr_u *)local_1a8;
                                } else {
                                    if (v31 > 17) goto L_b57;
                                    v34 = *(uint128_u *)local_1a8;
                                    v33 = (struct s_141639970_40 *)(uint64_t)v_shuffle8x16(v34, v34, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                                }
                                if (v33 != NULL) {
                                    v33->f0x20_32 = v33->f0x20_32 + 1;
                                    v33->f0x20_32 = v33->f0x20_32 & 0x8fbfffff;
                                }
                            }
                        } else {
                            v35 = *(ptr_u *)&local_1b8[8];
                            *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
                        }
                    }
                }
            } else if (v25 == 2) {
                v36 = v24 & 0xfffffffffffffffd;
                *(uint32_u *)local_1b8 = 12;
                *(uint64_u *)local_118 = v36;
                *(uint128_u *)local_1a8 = *(uint128_u *)local_118;
                if (v36 != 0) {
                    v37 = (void *)(v36 + 32);
                    *(uint32_u *)v37 = (*(uint32_u *)v37 + 1) & 0x8fbfffff;
                }
            }
        L_b57:
            v38 = (void *)a2 + 16;
            v39 = *(uint128_u *)v38;
            v40 = a2->f0x0_32;
            v27 = (void *)a2->f0x8_64;
            v41 = *(uint64_u *)&local_1b8[8];
            v42 = *(uint32_u *)local_1b8;
            *(uint128_u *)v38 = *(uint128_u *)local_1a8;
            a2->f0x0_32 = v42;
            a2->f0x8_64 = v41;
            *(uint32_u *)local_1b8 = v40;
            *(ptr_u *)&local_1b8[8] = v27;
            *(uint128_u *)local_1a8 = v39;
            v26 = v40;
            v28 = 1;
        L_b59:
            if ((uint8_t)(v26 & 0x1f) < 10) goto L_b175;
            if (((uint8_t)(v26 >> 9) & 1) == 0) {
                sub_141650390(local_1b8);
                goto L_b175;
            }
            v43 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v43 - 1;
            if (v43 != 1) goto L_b175;
            v44 = *(ptr_u *)&g_14251f348;
            VCALL(v44, 12)(v44, v27) /* likely */;
            goto L_b175;
        }
    }
    v45 = *(uint8_t *)a3;
    v46 = 1;
    if (v45 == 95) {
        v47 = a3 + 1;
        v48 = strncmp(v47, "root", 4) /* likely */;
        if ((uint32_t)v48 != 0) {
            v49 = (struct s_141639970_42 *)(uint64_t)((uint32_t)strncmp(v47, "level0", 5) /* likely */ == 0 ? (uint32_t)7 : 0);
        } else {
            v49 = (struct s_141639970_42 *)(uint64_t)(uint32_t)(v48 + 5);
        }
        v22 = (struct s_141639970_38 *)shadow_0;
    } else if (v45 == 114) {
        v50 = strncmp(a3 + 1, "oot", 3) /* likely */;
        if ((uint32_t)v50 != 0) {
            v49 = NULL;
        } else {
            v49 = (struct s_141639970_42 *)(uint64_t)(uint32_t)(v50 + 4);
        }
    } else if (v45 != 115) {
        v49 = NULL;
    } else {
        v51 = strncmp(a3 + 1, "tage", 4) /* likely */;
        if ((uint32_t)v51 != 0) {
            v49 = NULL;
        } else {
            v49 = (struct s_141639970_42 *)(uint64_t)(uint32_t)(v51 + 5);
            v46 = 0;
        }
    }
    v52 = *(uint8_t *)(a3 + (uint32_t)(uint64_t)v49);
    if (v52 != 0) {
        if (v52 != 46) goto L_b100;
        v49 = (struct s_141639970_42 *)(uint64_t)((uint32_t)(uint64_t)v49 + 1);
    }
    a3 = a3 + (uint32_t)(uint64_t)v49;
    if (v46 != 0) {
        v53 = (struct s_141639970_43 *)sub_1413c4ca0(v22->f0x358_64, "root1", 5, 0);
        shadow_3 = (uint64_t)v53;
        v53->f0x18_32 = v53->f0x18_32 + 1;
        v54 = (struct s_141639970_42 *)sub_14145e8f0(v2->f0x18_64 + 216, &shadow_3, 1);
        v55 = (struct s_141639970_44 *)shadow_3;
        v56 = v55->f0x18_32;
        v55->f0x18_32 = v56 - 1;
        if (v56 == 1) {
            sub_1413c5580(v55);
        }
        if (v54 == NULL) {
            v28 = 0;
            goto L_b175;
        }
        if (((uint8_t)(v54->f0x6a_16 >> 9) & 1) == 0) {
            v28 = 0;
            goto L_b175;
        }
        v57 = (void *)v54 + ((uint64_t)v54->f0x6d_8 << 2);
        v58 = VCALL(v57, 5)(v57) /* likely */;
        if (v58 == 0) {
            v59 = NULL;
        } else {
            v59 = (struct s_141639970_45 *)(v58 - 72);
        }
        v49 = (struct s_141639970_42 *)v59->f0x10_64;
        if (v49 == NULL) {
            v49 = (struct s_141639970_42 *)v59->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v49 & 1) != 0) {
            v49 = (void *)v49 - 1;
        }
        *(uint32_u *)local_190 = 12;
        *(uint64_u *)&local_190[8] = 0;
        *(ptr_u *)local_180 = v49;
        v60 = v49 == NULL;
        if (!v60) {
            v49->f0x20_32 = (v49->f0x20_32 + 1) & 0x8fbfffff;
        }
        v61 = *(uint64_u *)local_138;
        if ((uint8_t)(v61 & 0x1f) >= 10) {
            if (((uint8_t)(v61 >> 9) & 1) == 0) {
                sub_141650390(local_138);
            } else {
                v62 = *(ptr_u *)&local_138[8];
                v63 = *(uint32_u *)v62;
                *(uint32_u *)v62 = v63 - 1;
                if (v63 == 1) {
                    v64 = *(ptr_u *)&g_14251f348;
                    VCALL(v64, 12)(v64, v62) /* likely */;
                }
            }
        }
        v65 = *(uint128_u *)local_180;
        *(uint128_u *)local_138 = *(uint128_u *)local_190;
        *(uint128_u *)local_128 = v65;
        if (v60) {
            sub_141650390(local_190);
        } else {
            v49->f0x20_32 = (v49->f0x20_32 + 1) & 0x8fbfffff;
            sub_141650390(local_190);
        }
    }
L_b100:
    local_158 = (uint64_t)a3;
    if (a3 == NULL) {
        v66 = 0;
    } else {
        v66 = 0xffffffffffffffff;
        do {
            v66 = v66 + 1;
        } while (*(uint8_t *)(a3 + v66) != 0);
    }
    local_150 = v66;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0;
    if (v66 != 0) {
        do {
            v67 = (struct s_1413759f0_1 *)sub_1413759f0(&local_158, local_1b8, 46);
            v68 = local_150;
            v69 = local_158;
            v70 = *(uint128_u *)v67;
            *(uint128_u *)local_148 = v70;
            v71 = v_shuffle8x16(v70, v70, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v72 = v68 < v71 ? v68 : v71;
            v73 = v69 + v72;
            v74 = v68 - v72;
            local_158 = v73;
            local_150 = v74;
            if (*(uint8_t *)v73 == 46) {
                v75 = v68 == v72 ? v74 : 1;
                local_158 = v73 + v75;
                local_150 = v74 - v75;
            }
            v76 = (struct s_141639970_46 *)sub_1413c4fb0(v22->f0x358_64, *(uint64_u *)local_148, v71);
            local_198 = (uint64_t)v76;
            *(uint32_u *)local_190 = 10;
            *(uint64_u *)&local_190[8] = 0;
            v76->f0x18_32 = v76->f0x18_32 + 1;
            v77 = (struct s_141639970_47 *)local_198;
            *(ptr_u *)local_180 = v77;
            if ((uint64_t)v77 != v77->f0x8_64 + 104) {
                v77->f0x18_32 = v77->f0x18_32 + 1;
                v78 = 10;
                v79 = *(uint128_u *)local_180;
            } else {
                *(uint64_u *)local_58 = 0;
                v79 = *(uint128_u *)local_58;
                *(uint32_u *)local_190 = 12;
                *(uint128_u *)local_180 = v79;
                v78 = 12;
                v77 = *(ptr_u *)local_180;
            }
            v80 = *(ptr_u *)(v22->f0x48_64 + 432);
            local_e8 = 0;
            local_e0 = (uint64_t)v80;
            if (v80 != NULL) {
                v80->f0x20_32 = (v80->f0x20_32 + 1) & 0x8fbfffff;
            }
            *(uint32_u *)local_d8 = 0;
            v81 = v78 & 0x1f;
            *(uint64_u *)&local_d8[8] = 0;
            if (v81 - 12 <= 3 && v77 != NULL) {
                v82 = (struct s_141639970_49 *)v77->f0x28_64;
                if (v82->f0x78_32 == 12 && (~(v82->f0x70_8 >> 5) & 1) != 0) {
                    sub_141622670(local_d8, (void *)v77 + 64);
                    sub_14157ac90(&local_e0, v77->f0x48_64);
                    local_e8 = local_e8 & 0xfffffff9;
                    goto L_b138;
                }
            }
            v83 = *(uint128_u *)local_190;
            *(uint128_u *)local_c8 = v79;
            *(uint128_u *)local_d8 = v83;
            if (v81 >= 10) {
                if (((uint8_t)(v78 >> 9) & 1) == 0) {
                    if (v81 == 10) {
                        v77->f0x18_32 = v77->f0x18_32 + 1;
                    } else if (v81 >= 11) {
                        if (v81 < 16) {
                            if (v77 != NULL) {
                                v77->f0x20_32 = (v77->f0x20_32 + 1) & 0x8fbfffff;
                            }
                        } else if (v81 <= 17) {
                            v84 = *(ptr_u *)&local_180[8];
                            if (v84 != NULL) {
                                v84->f0x20_32 = (v84->f0x20_32 + 1) & 0x8fbfffff;
                            }
                        }
                    }
                } else {
                    *(uint32_u *)0 = *(uint32_u *)0 + 1;
                }
            }
            if ((uint8_t)(*(uint32_u *)local_d8 & 0x1f) == 10) {
                v85 = *(ptr_u *)local_c8;
                local_160 = (uint64_t)v85;
                v85->f0x18_32 = v85->f0x18_32 + 1;
                v86 = (struct s_141639970_52 *)local_160;
                if (v86->f0x20_32 != 0 && *(uint8_t *)v86->f0x0_64 == 64) {
                    local_e8 = local_e8 | 8;
                    v87 = (struct s_141639970_53 *)sub_1413c56d0(&local_160, 1, v86->f0x20_32);
                    *(ptr_u *)local_118 = v87;
                    v87->f0x18_32 = v87->f0x18_32 + 1;
                    sub_141622670(local_d8, local_118);
                    v88 = v87->f0x18_32;
                    v87->f0x18_32 = v88 - 1;
                    if (v88 == 1) {
                        sub_1413c5580(v87);
                    }
                    v86 = (struct s_141639970_52 *)local_160;
                }
                v89 = v86->f0x18_32;
                v86->f0x18_32 = v89 - 1;
                if (v89 == 1) {
                    sub_1413c5580(v86);
                }
            }
        L_b138:
            if (v81 >= 10) {
                if (((uint8_t)(v78 >> 9) & 1) == 0) {
                    sub_141650390(local_190);
                } else {
                    v90 = *(uint32_u *)0;
                    *(uint32_u *)0 = v90 - 1;
                    if (v90 == 1) {
                        v91 = *(ptr_u *)&g_14251f348;
                        VCALL(v91, 12)(v91, 0) /* likely */;
                    }
                }
            }
            v49 = *(ptr_u *)local_128;
            local_108 = 0;
            *(uint64_u *)local_100 = 0;
            if (v49 != NULL) {
                if (*(uint8_t *)VCALL(v49, 4)(v49, &shadow_3, &local_e8, &local_108) /* likely */ == 0) {
                    v92 = (struct s_141639970_54 *)v49->f0x28_64;
                    if (v92->f0x78_32 - 24 <= 4) {
                        if ((~(v92->f0x70_8 >> 5) & 1) != 0) {
                            v93 = (struct s_141639970_55 *)v49->f0x60_64;
                            v94 = ((uint8_t)(v93->f0x6a_16 >> 9) & 1) != 0 ? v93 : NULL;
                            if (v94 == NULL) {
                                v95 = NULL;
                            } else {
                                v96 = (void *)v94 + ((uint64_t)v94->f0x6d_8 << 2);
                                v97 = VCALL(v96, 5)(v96, v94) /* likely */;
                                if (v97 != 0) {
                                    v95 = (struct s_141639970_56 *)(v97 - 72);
                                } else {
                                    v95 = NULL;
                                }
                            }
                            v98 = (struct s_141639970_57 *)sub_14145e8f0(v95->f0x18_64 + 216, &local_198, 1);
                            if (v98 == NULL) {
                                v49 = NULL;
                            } else {
                                v99 = (void *)v98 + ((uint64_t)v98->f0x6d_8 << 2);
                                VCALL(v99, 14)(v99, 1) /* likely */;
                                v49 = *(ptr_u *)(v99 + 16);
                                if (v49 == NULL) {
                                    v49 = *(ptr_u *)(v99 + 8);
                                }
                                if (((uint8_t)(uint64_t)v49 & 1) != 0) {
                                    v49 = (void *)v49 - 1;
                                }
                                v100 = v49 == NULL;
                                if (v100) goto L_b186;
                                v101 = v49->f0x20_32 + 1;
                                v102 = v101 & 0x8fbfffff;
                                v49->f0x20_32 = v102;
                                if (v100) goto L_b186;
                                if (((uint8_t)(uint64_t)v49 & 1) == 0 && (v101 & 0x3fffff) != 0) {
                                    v49->f0x20_32 = v102 - 1;
                                    sub_141543270(v49);
                                }
                            }
                            if (v49 == NULL) goto L_b186;
                            v103 = v49->f0x20_32 + 1;
                            *(uint32_u *)local_190 = 12;
                            *(uint64_u *)&local_190[8] = 0;
                            v49->f0x20_32 = v103 & 0x8fbfffff;
                            *(ptr_u *)local_180 = v49;
                            sub_141622590(&local_108, local_190);
                            sub_14154f350(local_190);
                        }
                    }
                }
                sub_141622590(local_138, &local_108);
                if (local_150 != 0 && (*(uint32_u *)local_138 & 0x1f) - 12 > 3) {
                    v104 = sub_141381330(v22->f0x10_64 + 16, &shadow_3);
                    v105 = (struct s_14135f700_0 *)shadow_3;
                    v49 = *(ptr_u *)v104;
                    if (v105 != NULL) {
                        sub_14135f700(v105);
                    }
                    if (v49 != NULL) {
                        sub_1413741d0(local_190, *(uint64_u *)&g_14251f348);
                        *(uint32_u *)local_1b8 = 1;
                        *(ptr_u *)&local_1b8[8] = local_190;
                        sub_14160ed70(local_1b8, "Token '{0}' in path '{1}' was not resolved to a valid Object! This may be caused by a property that is not of Object type, or by using reserved words/properties for MovieClip names in the display tree.", local_148, &shadow_2);
                        v106 = *(uint64_u *)local_190;
                        sub_14135f3c0(v49, v106 != 0 ? v106 : (uint64_t)&g_141f45ceb) /* likely */;
                        sub_1413743b0(local_190);
                    }
                    sub_141579100(local_138);
                    sub_14154f350(&local_108);
                    sub_14154f150(&local_e8);
                    v107 = (struct s_141639970_59 *)local_198;
                    v108 = v107->f0x18_32;
                    v107->f0x18_32 = v108 - 1;
                    if (v108 != 1) break;
                    sub_1413c5580(v107);
                    break;
                }
                v109 = local_108;
                if ((uint8_t)(v109 & 0x1f) >= 10) {
                    if (((uint8_t)(v109 >> 9) & 1) == 0) {
                        sub_141650390(&local_108);
                    } else {
                        v110 = *(ptr_u *)local_100;
                        v111 = *(uint32_u *)v110;
                        *(uint32_u *)v110 = v111 - 1;
                        if (v111 == 1) {
                            v112 = *(ptr_u *)&g_14251f348;
                            VCALL(v112, 12)(v112, v110) /* likely */;
                        }
                        local_108 = local_108 & 0xfffffde0;
                        *(uint128_u *)local_100 = 0;
                        local_f0 = 0;
                    }
                }
                sub_14154f150(&local_e8);
                v113 = (struct s_141639970_58 *)local_198;
                v114 = v113->f0x18_32;
                v113->f0x18_32 = v114 - 1;
                if (v114 != 1) continue;
                sub_1413c5580(v113);
                continue;
            }
            sub_141596c50(shadow_1);
        L_b186:
            v115 = (struct s_141639970_39 *)v22->f0x48_64;
            if (v115->f0xb0_8 != 0) {
                sub_1415b41e0(v115);
            }
            sub_14154f350(&local_108);
            sub_14154f150(&local_e8);
            v116 = (struct s_141639970_60 *)local_198;
            v117 = v116->f0x18_32;
            v116->f0x18_32 = v117 - 1;
            if (v117 != 1) {
                v28 = 0;
                goto L_b175;
            }
            sub_1413c5580(v116);
            v28 = 0;
            goto L_b175;
        } while (local_150 != 0);
    }
    sub_141622590(shadow_1, local_138);
    v28 = 1;
L_b175:
    sub_14154f350(local_a8);
    sub_14154f150(local_88);
    v118 = *(uint64_u *)local_138;
    if ((uint8_t)(v118 & 0x1f) < 10) {
        return v28;
    }
    if (((uint8_t)(v118 >> 9) & 1) == 0) {
        sub_141650390(local_138);
    } else {
        v119 = *(ptr_u *)&local_138[8];
        v120 = *(uint32_u *)v119;
        *(uint32_u *)v119 = v120 - 1;
        if (v120 == 1) {
            v121 = *(ptr_u *)&g_14251f348;
            VCALL(v121, 12)(v121, v119) /* likely */;
            return v28;
        }
    }
    return v28;
}
