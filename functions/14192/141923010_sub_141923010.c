/* sub_141923010 @ 0x141923010
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 2070 bytes, 60 blocks, 532 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419230e1 sub_141921c00
 *   0x141923118 sub_14174ed30
 *   0x141923151 sub_14174ed30
 *   0x1419231aa sub_141921c00
 *   0x1419231f0 sub_14174ed30
 *   0x14192322f sub_14174ed30
 *   0x14192328b sub_14174ee30
 *   0x1419232bc sub_14174ee30
 *   0x14192331d sub_14174ee30
 *   0x14192334e sub_14174ee30
 *   0x141923393 sub_14174ee30
 *   0x1419233c4 sub_14174ee30
 *   0x1419234bd sub_14174f150
 *   0x141923512 sub_14174ee30
 *   0x14192355b sub_141920440
 *   0x1419235d2 sub_141748260
 *   0x141923629 __security_check_cookie
 *   0x141923651 sub_141920140
 *   0x141923691 sub_14174ee30
 *   0x1419236ef sub_141920440
 *   0x1419237d1 sub_141920440
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2d70 "Could not tear cloth; buffer full!"
 * interface:
 *   signature: i32@rax sub_141923010(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141923010_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_141923010_33 * */
    uint64_t f0x30_64; /* struct s_141923010_32 * */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923010_0) == 68, "");

struct s_141923010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923010_32) == 128, "");

struct s_141923010_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[632];
            uint64_t f0x278_64; /* pointer */
            uint8_t _pad_0x280[88];
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[4];
            uint32_t f0x2e0_32;
            uint8_t _pad_0x2e4[4];
            uint64_t f0x2e8_64;
            uint64_t f0x2f0_64; /* pointer */
            uint64_t f0x2f8_64;
            uint64_t f0x300_64;
            uint64_t f0x308_64; /* pointer */
            uint64_t f0x310_64;
            uint64_t f0x318_64;
            uint8_t _pad_0x320[104];
            uint64_t f0x388_64; /* pointer */
            uint8_t _pad_0x390[16];
            uint64_t f0x3a0_64; /* pointer */
            uint8_t _pad_0x3a8[16];
            uint64_t f0x3b8_64; /* pointer */
            uint64_t f0x3c0_64;
            uint8_t _pad_0x3c8[160];
            uint64_t f0x468_64;
            uint64_t f0x470_64; /* struct s_141923010_34 * */
            uint64_t f0x478_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[728];
            uint64_t f0x2d8_64;
            uint64_t f0x2e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923010_33) == 1152, "");

struct s_141923010_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923010_34) == 12, "");

// 0x141923010 sub_141923010 (2070 bytes)
// likely: the result (heuristic)
int32_t sub_141923010(struct s_141923010_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141923010_32 *v1, *v29, *v36, *v39, *v42, *v44, *v46, *v52, *v61, *v68, *v70, *v83;
    uint64_t v2, v3, v6, v12, v13, v15, v17, v20, v21, v23, v25, v28, v30, v31, v32, v35, v37, v38, v41,
        v43, v45, v47, v48, v49, v54, v57, v62, v65, v66, v67, v69, v73, v81, v85, v89, v90;
    uint32_t v4, v5, v7, v9, v10, v18, v24, v27, v33, v34, v40, v51, v55, v56, v58, v60, v63, v74, v75,
        v76, v77, v78, v79, v80, v82, v84, v86, v87, v88;
    struct s_141923010_33 *v8, *v11, *v14, *v16, *v19, *v22, *v26, *v50, *v64;
    void *v53, *v71, *v72;
    struct s_141923010_34 *v59;
    uint16_t v91;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[4];
    uint8_t local_58[8];

    v1 = (struct s_141923010_32 *)a1->f0x30_64;
    local_78 = a3;
    v2 = a2;
    v3 = v2 >> 1 << 2;
    v4 = *(uint32_u *)(v1->f0x60_64 + v3);
    if (v4 != -1) {
        *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 752) + ((uint64_t)v4 << 2)) = 0;
    }
    v5 = a2 & 1;
    v6 = (*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 72) + v3) << 1) | v5;
    v7 = *(uint32_u *)(a1->f0x38_64 + (v6 << 2));
    v8 = (struct s_141923010_33 *)a1->f0x28_64;
    v9 = (uint32_t)((uint64_t)(v8->f0x2e0_32 - v8->f0x2d8_32) >> 3) & 3;
    v10 = v9;
    while (v10 != 0) {
        v11 = (struct s_141923010_33 *)a1->f0x28_64;
        v12 = v11->f0x2e0_64;
        v13 = *(uint64_u *)(v11->f0x2e0_64 - 8);
        if (v11->f0x2e8_64 <= v12) {
            sub_141921c00((void *)v11 + 728, (uint32_t)(((int64_t)(v12 - v11->f0x2d8_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)v11->f0x2e0_64 = v13;
        v11->f0x2e0_64 = v11->f0x2e0_64 + 8;
        v14 = (struct s_141923010_33 *)a1->f0x28_64;
        v15 = v14->f0x310_64;
        if (v14->f0x318_64 <= v15) {
            sub_14174ed30((void *)v14 + 776, (uint32_t)(((int64_t)(v15 - v14->f0x308_64) >> 2 << 1) + 2));
        }
        v14->f0x310_64 = v14->f0x310_64 + 4;
        *(uint32_u *)(v14->f0x310_64 - 4) = 0;
        v16 = (struct s_141923010_33 *)a1->f0x28_64;
        v17 = v16->f0x2f8_64;
        if (v16->f0x300_64 <= v17) {
            sub_14174ed30((void *)v16 + 752, (uint32_t)(((int64_t)(v17 - v16->f0x2f0_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)v16->f0x2f8_64 = 0;
        v16->f0x2f8_64 = v16->f0x2f8_64 + 4;
        v18 = (v10 + 1) & 3;
        v10 = v18;
    }
    v19 = (struct s_141923010_33 *)a1->f0x28_64;
    *(uint32_u *)&local_58[4] = a3;
    *(uint32_u *)local_58 = v7;
    v20 = v19->f0x2e0_64 - v19->f0x2d8_64;
    v21 = v19->f0x2e0_64;
    if (v19->f0x2e8_64 <= v21) {
        sub_141921c00((void *)v19 + 728, (uint32_t)(((int64_t)(v21 - v19->f0x2d8_64) >> 3 << 1) + 2));
    }
    *(uint64_u *)v19->f0x2e0_64 = *(uint64_u *)local_58;
    v19->f0x2e0_64 = v19->f0x2e0_64 + 8;
    v22 = (struct s_141923010_33 *)a1->f0x28_64;
    v23 = v6 >> 1 << 2;
    v24 = *(uint32_u *)(v22->f0x308_64 + v23);
    v25 = v22->f0x310_64;
    if (v22->f0x318_64 <= v25) {
        sub_14174ed30((void *)v22 + 776, (uint32_t)(((int64_t)(v25 - v22->f0x308_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v22->f0x310_64 = v24;
    v22->f0x310_64 = v22->f0x310_64 + 4;
    v26 = (struct s_141923010_33 *)a1->f0x28_64;
    v27 = *(uint32_u *)(v26->f0x2f0_64 + v23);
    v28 = v26->f0x2f8_64;
    if (v26->f0x300_64 <= v28) {
        sub_14174ed30((void *)v26 + 752, (uint32_t)(((int64_t)(v28 - v26->f0x2f0_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v26->f0x2f8_64 = v27;
    v26->f0x2f8_64 = v26->f0x2f8_64 + 4;
    v29 = (struct s_141923010_32 *)a1->f0x30_64;
    a1->f0x38_64 = *(uint64_u *)(a1->f0x28_64 + 728);
    v30 = v29->f0x18_64;
    v31 = v29->f0x20_64 - v29->f0x18_64;
    v32 = v2 << 2;
    v33 = *(uint32_u *)(v30 + v32);
    v34 = *(uint32_u *)(v30 + ((uint64_t)v33 << 2));
    local_74 = v34;
    v35 = v29->f0x20_64;
    if (v29->f0x28_64 <= v35) {
        sub_14174ee30((void *)v29 + 24, (uint32_t)(((int64_t)(v35 - v30) >> 2 << 1) + 2));
    }
    *(uint32_u *)v29->f0x20_64 = v33;
    v29->f0x20_64 = v29->f0x20_64 + 4;
    v36 = (struct s_141923010_32 *)a1->f0x30_64;
    v37 = v36->f0x20_64;
    if (v36->f0x28_64 <= v37) {
        sub_14174ee30((void *)v36 + 24, (uint32_t)(((int64_t)(v37 - v36->f0x18_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v36->f0x20_64 = 0xffffffff;
    v36->f0x20_64 = v36->f0x20_64 + 4;
    *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 24) + v32) = 0xffffffff;
    v38 = (uint64_t)v34 << 2;
    *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 24) + v38) = (uint32_t)(v31 >> 2);
    v39 = (struct s_141923010_32 *)a1->f0x30_64;
    v40 = *(uint32_u *)(v39->f0x30_64 + v32);
    v41 = v39->f0x38_64;
    local_70 = v40;
    if (v39->f0x40_64 <= v41) {
        sub_14174ee30((void *)v39 + 48, (uint32_t)(((int64_t)(v41 - v39->f0x30_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v39->f0x38_64 = v40;
    v39->f0x38_64 = v39->f0x38_64 + 4;
    v42 = (struct s_141923010_32 *)a1->f0x30_64;
    v43 = v42->f0x38_64;
    if (v42->f0x40_64 <= v43) {
        sub_14174ee30((void *)v42 + 48, (uint32_t)(((int64_t)(v43 - v42->f0x30_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v42->f0x38_64 = 0xffffffff;
    v42->f0x38_64 = v42->f0x38_64 + 4;
    *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 48) + v32) = 0xffffffff;
    v44 = (struct s_141923010_32 *)a1->f0x30_64;
    v45 = v44->f0x50_64;
    if (v44->f0x58_64 <= v45) {
        sub_14174ee30((void *)v44 + 72, (uint32_t)(((int64_t)(v45 - v44->f0x48_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v44->f0x50_64 = (uint32_t)(v20 >> 3);
    v44->f0x50_64 = v44->f0x50_64 + 4;
    v46 = (struct s_141923010_32 *)a1->f0x30_64;
    v47 = v46->f0x68_64;
    if (v46->f0x70_64 <= v47) {
        sub_14174ee30((void *)v46 + 96, (uint32_t)(((int64_t)(v47 - v46->f0x60_64) >> 2 << 1) + 2));
    }
    v48 = a3;
    *(uint32_u *)v46->f0x68_64 = 0xffffffff;
    v46->f0x68_64 = v46->f0x68_64 + 4;
    *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 96) + v3) = 0xffffffff;
    v49 = *(uint64_u *)(a1->f0x30_64 + 120) + (v48 >> 5 << 2);
    *(uint32_u *)v49 = *(uint32_u *)v49 | shl32(1, (uint8_t)(a3 & 0x1f));
    v50 = (struct s_141923010_33 *)a1->f0x28_64;
    v51 = v40 / 3;
    *(uint32_u *)local_68 = v51;
    v52 = (struct s_141923010_32 *)a1->f0x30_64;
    *(uint8_t *)local_60 = (uint8_t)v40 - (uint8_t)v51 * 3;
    v53 = (void *)v52->f0x18_64;
    v54 = (v2 ^ 1) << 2;
    v55 = *(uint32_u *)(v52->f0x30_64 + ((uint64_t)*(uint32_u *)(v53 + ((uint64_t)*(uint32_u *)(v53 + v54) << 2)) << 2));
    *(uint32_u *)local_58 = v55;
    v56 = v55 / 3;
    *(uint32_u *)&local_68[4] = v56;
    v57 = v50->f0x470_64;
    *(uint8_t *)&local_60[1] = (uint8_t)v55 - (uint8_t)v56 * 3;
    if (v50->f0x478_64 <= v57) {
        v58 = (((int64_t)(v57 - v50->f0x468_64) / 12) << 1) + 2;
        sub_14174f150((void *)v50 + 1128, v58);
    }
    v59 = (struct s_141923010_34 *)v50->f0x470_64;
    v60 = *(uint32_u *)local_60;
    v59->f0x0_64 = *(uint64_u *)local_68;
    v59->f0x8_32 = v60;
    v50->f0x470_64 = v50->f0x470_64 + 12;
    if (a3 != a1->f0x0_32) {
        v61 = (struct s_141923010_32 *)a1->f0x30_64;
        v62 = v61->f0x8_64;
        if (v61->f0x10_64 <= v62) {
            sub_14174ee30(v61, (uint32_t)(((int64_t)(v62 - v61->f0x0_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)v61->f0x8_64 = (uint32_t)(v31 >> 2);
        v61->f0x8_64 = v61->f0x8_64 + 4;
        v63 = *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 928) + ((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 48) + v38) << 2));
        a1->f0x10_32 = v63;
        if (v63 == a1->f0xc_32 || v63 == a1->f0x8_32) {
            a1->f0xc_32 = v63;
            a1->f0x10_32 = (uint32_t)sub_141920440(a1, v63, a3);
        }
    } else {
        *(uint32_u *)(*(uint64_u *)a1->f0x30_64 + (v48 << 2)) = (uint32_t)(v31 >> 2);
    }
    v64 = (struct s_141923010_33 *)a1->f0x28_64;
    v65 = (uint64_t)v7 << 1;
    if ((*(uint8_t *)(v64->f0x278_64 + v65) & 3) == 0 && (*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 120) + ((uint64_t)v7 >> 5 << 2)) >> (v7 & 0x1f)) & 1) {
        if ((uint32_t)((v64->f0x3c0_64 - v64->f0x3b8_64) >> 2) < a1->f0x40_32) {
            v66 = sub_141920140(a1, v7);
            v67 = *(uint64_u *)(a1->f0x30_64 + 120) + ((uint64_t)(uint32_t)v66 >> 5 << 2);
            *(uint32_u *)v67 = *(uint32_u *)v67 | shl32(1, (uint8_t)((uint32_t)v66 & 0x1f));
            v68 = (struct s_141923010_32 *)a1->f0x30_64;
            v69 = v68->f0x8_64;
            if (v68->f0x10_64 <= v69) {
                sub_14174ee30(v68, (uint32_t)(((int64_t)(v69 - v68->f0x0_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)v68->f0x8_64 = a2 ^ 1;
            v68->f0x8_64 = v68->f0x8_64 + 4;
            v70 = (struct s_141923010_32 *)a1->f0x30_64;
            v71 = (void *)v70->f0x18_64;
            v72 = *(ptr_u *)(a1->f0x28_64 + 928);
            v73 = (uint64_t)*(uint32_u *)(v71 + ((uint64_t)*(uint32_u *)(v71 + ((uint64_t)*(uint32_u *)(v70->f0x0_64 + ((uint64_t)v7 << 2)) << 2)) << 2)) << 2;
            v74 = *(uint32_u *)(v72 + ((uint64_t)*(uint32_u *)(v70->f0x30_64 + v73) << 2));
            v75 = *(uint32_u *)(v72 + ((uint64_t)v40 << 2));
            v76 = *(uint32_u *)(v72 + ((uint64_t)*(uint32_u *)local_58 << 2));
            if (v76 != v75) {
                v77 = v76;
            } else {
                v77 = (uint32_t)sub_141920440(a1, v76, (uint32_t)v66);
            }
            *(uint32_u *)(a1->f0x38_64 + (((*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 72) + v3) << 1) | (uint64_t)v5) << 2)) = v66;
            v78 = *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 24) + v54);
            if (v78 == -1) {
                return (uint32_t)(v31 >> 2);
            }
            v79 = v78;
            v80 = v75;
            do {
                v81 = v79;
                v82 = *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 96) + (v81 >> 1 << 2));
                if (v82 != -1) {
                    *(uint32_u *)(a1->f0x38_64 + (((v82 << 1) | (uint64_t)(v79 & 1)) << 2)) = v66;
                }
                v83 = (struct s_141923010_32 *)a1->f0x30_64;
                v84 = *(uint32_u *)(v83->f0x18_64 + (v81 << 2));
                *(uint32_u *)(a1->f0x38_64 + (((*(uint32_u *)(v83->f0x48_64 + ((uint64_t)v84 >> 1 << 2)) << 1) | (uint64_t)(v84 & 1)) << 2)) = v66;
                v85 = (uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 48) + ((uint64_t)v84 << 2)) << 2;
                *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 904) + v85) = v66;
                v86 = *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 928) + v85);
                if (v80 != v86) {
                    if (v74 == v86) {
                        v77 = (uint32_t)sub_141920440(a1, v86, (uint32_t)v66);
                        v80 = v74;
                        v74 = 0xffffffff;
                    }
                    if (v86 != v80) {
                        v87 = v86;
                        goto continue_b58;
                    }
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 928) + v85) = v77;
                v87 = v77;
            continue_b58:
                *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 952) + ((uint64_t)v87 << 2)) = v66;
                v88 = *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 24) + (((uint64_t)v84 ^ 1) << 2));
                v79 = v88;
            } while (v79 != -1);
            return (uint32_t)(v31 >> 2);
        }
        sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 4958, 0, "Could not tear cloth; buffer full!");
    }
    v89 = *(uint64_u *)(a1->f0x30_64 + 120) + ((uint64_t)v7 >> 5 << 2);
    *(uint32_u *)v89 = *(uint32_u *)v89 | shl32(1, (uint8_t)(v7 & 0x1f));
    *(uint32_u *)(*(uint64_u *)a1->f0x30_64 + ((uint64_t)v7 << 2)) = a2 ^ 1;
    v90 = *(uint64_u *)(a1->f0x28_64 + 632) + v65;
    v91 = *(uint16_u *)v90;
    if (((uint8_t)v91 & 1) != 0) {
        return (uint32_t)(v31 >> 2);
    }
    *(uint16_u *)v90 = v91 | 8;
    return (uint32_t)(v31 >> 2);
}
