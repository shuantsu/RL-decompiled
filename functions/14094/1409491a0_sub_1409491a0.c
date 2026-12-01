/* sub_1409491a0 @ 0x1409491a0
 * 1523 bytes, 39 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094943b sub_1405b0510
 *   0x140949486 sub_1402d7bd0
 *   0x1409494a8 sub_140324c10
 *   0x140949528 sub_14064f090
 *   0x1409495c0 sub_1403963c0
 *   0x1409495d3 sub_1403963c0
 *   0x1409495f3 sub_1403963c0
 *   0x140949613 sub_1403963c0
 *   0x140949630 sub_1403963c0
 *   0x140949649 sub_1403963c0
 *   0x140949666 sub_1403963c0
 *   0x140949686 sub_1403963c0
 *   0x1409496a6 sub_1403963c0
 *   0x1409496bc sub_1403963c0
 *   0x1409496cf sub_1403963c0
 *   0x1409496e5 sub_1403963c0
 *   0x140949700 sub_1403963c0
 *   0x14094971d sub_1403963c0
 *   0x14094973a sub_1403963c0
 *   0x140949753 sub_1403963c0
 *   0x140949769 sub_1403963c0
 *   0x140949779 sub_140324820
 * structure: 20 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ced060 u"DumpCoverMemoryStats..."
 *   0x141ced090 u">>Inside CoverLinks<<"
 *   0x141ced0c0 u"\t(%d) CoverLinks \t(%d)"
 *   0x141ced0f0 u"\t(%d) CoverSlots \t(%d)"
 *   0x141ced120 u"\t(%d) Firelinks  \t(%d)"
 *   0x141ced150 u"\t(%d) FirelinkInteracts \t(%d)"
 *   0x141ced190 u"\t(%d) ExposedFireLinks \t(%d)"
 *   0x141ced1d0 u"\t(%d) OverlapClaims \t(%d)"
 *   0x141ced208 u"\t(%d) DynamicLinkInfos \t(%d)"
 *   0x141ced250 u"+++\tTotal Inside COVERLINKS Bytes: %d"
 *   0x141ced2a0 u">>Inside Levels<<"
 *   0x141ced2c8 u"\t(%d) Levels"
 *   0x141ced2e8 u"\t(%d) CrossLevelRefs \t(%d)"
 *   0x141ced320 u"\t(%d) CoverLinkRefs \t(%d)"
 *   0x141ced358 u"\t(%d) CoverIndexPairs \t(%d)"
 *   0x141ced390 u"+++\tTotal Inside LEVELS Bytes: %d"
 *   (1 more)
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1409491a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409491a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1409491a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409491a0_0) == 144, "");

struct s_1409491a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409491a0_32) == 104, "");

struct s_1409491a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64; /* struct s_1409491a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409491a0_33) == 1624, "");

struct s_1409491a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64; /* struct s_1409491a0_35 * */
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[12];
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[108];
    uint64_t f0x418_64; /* struct s_1409491a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409491a0_34) == 1056, "");

struct s_1409491a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409491a0_35) == 140, "");

struct s_1409491a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[12];
    uint32_t f0x3b0_32;
    uint8_t _pad_0x3b4[12];
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409491a0_36) == 964, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409491a0 sub_1409491a0 (1523 bytes)
// likely: that there is no result (heuristic)
void sub_1409491a0(struct s_1409491a0_0 *a1)
{
    struct s_1409491a0_33 *v1;
    struct s_1409491a0_34 *v2, *v30;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v37, v38, v39, v50, v51, v52, v56, v57, v63, v64, v75, v76, v77, v78,
        v79, v80, v86, v87, v88, v89, v90;
    void *v4, *v17, *v43, *v45, *v48, *v59, *v61, *v66, *v72, *v74;
    uint64_t v29, v33, v34, v35, v40, v41, v44, v46, v49, v54, v55, v60, v62, v65, v69, v73, v81, v82,
        v83, v84;
    int32_t v31, v36, v53, v67, v68, v70, v71;
    struct s_1409491a0_35 *v32;
    int64_t v42, v47, v58;
    struct s_1409491a0_36 *v85;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_8c = 0;
    local_88 = 0;
    local_a8 = 0;
    local_90 = 0;
    local_70 = 0;
    local_74 = 0;
    local_84 = 0;
    local_94 = 0;
    local_80 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_7c = 0;
    local_9c = 0;
    local_78 = 0;
    local_98 = 0;
    v2 = (struct s_1409491a0_34 *)v1->f0x650_64;
    local_58 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = NULL;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
    } else {
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v6 = 0;
        v5 = 0;
        v28 = 0;
        v29 = 0;
        v3 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = NULL;
        v30 = v2;
        v18 = 0;
        v19 = 0;
        do {
            v11 = v22 + 1;
            local_8c = v11;
            v20 = v23 + 1064;
            v31 = v2->f0x398_32;
            v12 = v24 + v31;
            local_88 = v12;
            v21 = v25 + v31 * 152;
            if (v31 >= 1) {
                v32 = (struct s_1409491a0_35 *)v2->f0x390_64;
                v33 = v10;
                v34 = v9;
                v35 = v31;
                do {
                    v36 = v32->f0x40_32;
                    v37 = v32->f0x50_32 + v36;
                    v7 = v26 + v37;
                    local_a8 = v7;
                    v10 = v33 + ((uint64_t)(v37 * 3) << 3);
                    v38 = v32->f0x60_32;
                    v13 = v13 + v38;
                    local_84 = v13;
                    v9 = v34 + ((uint64_t)v38 << 2);
                    v39 = v32->f0x88_32;
                    v14 = v14 + v39;
                    local_80 = v14;
                    v18 = v27 + (v39 << 4);
                    if (v36 < 2) {
                        if (v36 < 1) {
                            v40 = 0;
                            v41 = 0;
                        } else {
                            v42 = 0;
                            v43 = (void *)v32->f0x38_64;
                            v40 = 0;
                            v41 = 0;
                            v44 = (uint64_t)v43 + v42 * 24 + 8;
                            v6 = v6 + *(uint32_u *)v44;
                            v5 = v5 + *(uint32_u *)v44;
                        }
                    } else {
                        v45 = (void *)v32->f0x38_64;
                        v46 = ((uint64_t)((int64_t)v36 - 2) >> 1) + 1;
                        v47 = v46 << 1;
                        v40 = 0;
                        v48 = v45 + 32;
                        v41 = 0;
                        do {
                            v40 = (uint32_t)v40 + *(uint32_u *)(v48 - 24);
                            v41 = (uint32_t)v41 + *(uint32_u *)v48;
                            v48 = v48 + 48;
                            v46 = v46 - 1;
                        } while (v46 != 0);
                        if (v47 < v36) {
                            v49 = (uint64_t)v45 + v47 * 24 + 8;
                            v6 = v6 + *(uint32_u *)v49;
                            v5 = v5 + *(uint32_u *)v49;
                        }
                    }
                    v50 = v40 + v41;
                    v51 = v6 + v50;
                    v52 = v5 + v50;
                    v53 = v32->f0x50_32;
                    if (v53 < 2) {
                        if (v53 < 1) {
                            v54 = 0;
                            v55 = 0;
                            v56 = v51;
                            v57 = v52;
                            goto continue_b20;
                        }
                        v58 = 0;
                        v59 = (void *)v32->f0x48_64;
                        v54 = 0;
                        v55 = 0;
                    } else {
                        v59 = (void *)v32->f0x48_64;
                        v60 = ((uint64_t)((int64_t)v53 - 2) >> 1) + 1;
                        v58 = v60 << 1;
                        v54 = 0;
                        v61 = v59 + 32;
                        v55 = 0;
                        do {
                            v54 = (uint32_t)v54 + *(uint32_u *)(v61 - 24);
                            v55 = (uint32_t)v55 + *(uint32_u *)v61;
                            v61 = v61 + 48;
                            v60 = v60 - 1;
                        } while (v60 != 0);
                        if (v58 >= v53) {
                            v56 = v51;
                            v57 = v52;
                            goto continue_b20;
                        }
                    }
                    v62 = (uint64_t)v59 + v58 * 24 + 8;
                    v56 = v51 + *(uint32_u *)v62;
                    v57 = v52 + *(uint32_u *)v62;
                continue_b20:
                    v63 = v54 + v55;
                    v16 = v56 + v63;
                    v15 = v57 + v63;
                    v32 = (void *)v32 + 152;
                    v26 = v7;
                    v33 = v10;
                    v34 = v9;
                    v27 = v18;
                    v6 = v16;
                    v5 = v15;
                    v35 = v35 - 1;
                } while (v35 != 0);
                local_94 = v9;
                local_90 = v10;
                local_70 = v16;
                local_74 = v15;
                v2 = v30;
                v28 = v8;
                v29 = v19;
                v3 = *(uint32_u *)local_60;
                v6 = v16;
                v5 = v15;
            }
            v64 = v2->f0x3a8_32;
            v8 = v28 + v64;
            local_a4 = v8;
            v19 = v29 + ((uint64_t)(v64 * 3) << 3);
            v65 = sub_1405b0510(v2);
            if ((int32_t)v3 >= 1) {
                v66 = v17;
                v67 = 0;
                do {
                    if (*(uint64_u *)v66 == v65) {
                        v4 = v17;
                        goto continue_b31;
                    }
                    v68 = v67 + 1;
                    v66 = v66 + 8;
                    v67 = v68;
                } while (v67 < (int32_t)v3);
            }
            v69 = (int32_t)v3;
            v70 = v3 + 1;
            *(uint32_u *)local_60 = v70;
            v71 = *(uint32_u *)&local_60[4];
            if (v70 <= v71) {
                v72 = v17;
                *(uint64_u *)(v17 + (v69 << 3)) = v65;
                v3 = v70;
                v4 = v17;
                v17 = v72;
            } else {
                v73 = sub_1402d7bd0((uint32_t)v70, (uint32_t)v71, 8);
                *(uint32_u *)&local_60[4] = v73;
                if (v17 != NULL || (int32_t)v73 >= 1) {
                    v4 = (void *)sub_140324c10(v17, (uint32_t)(v73 << 3), 8) /* likely */;
                    local_68 = (uint64_t)v4;
                    v17 = v4;
                    *(uint64_u *)(v4 + (v69 << 3)) = v65;
                    v3 = v70;
                } else {
                    v74 = v17;
                    *(uint64_u *)(v17 + (v69 << 3)) = v65;
                    v3 = v70;
                    v4 = v17;
                    v17 = v74;
                }
            }
        continue_b31:
            v2 = (struct s_1409491a0_34 *)v2->f0x418_64;
            local_58 = (uint64_t)v2;
            v22 = v11;
            v23 = v20;
            v24 = v12;
            v25 = v21;
            v26 = v7;
            v27 = v18;
            v28 = v8;
            v29 = v19;
            v30 = v2;
        } while (v30 != NULL);
    }
    if ((int32_t)v3 < 1) {
        v75 = 0;
        v76 = 0;
        v77 = 0;
        v78 = 0;
        v79 = 0;
        v80 = 0;
    } else {
        v75 = 0;
        v81 = 0;
        v82 = 0;
        v83 = 0;
        v84 = v3;
        v79 = 0;
        v80 = 0;
        do {
            v85 = *(ptr_u *)v4;
            sub_14064f090(v85, 0);
            v86 = v85->f0x3a0_32;
            v75 = v75 + v86;
            v76 = v81 + ((uint64_t)(v86 * 5) << 2);
            v87 = v85->f0x3b0_32;
            v79 = v79 + v87;
            local_7c = v79;
            v77 = v82 + ((uint64_t)v87 << 3);
            v88 = v85->f0x3c0_32;
            v80 = v80 + v88;
            local_78 = v80;
            v78 = v83 + ((uint64_t)v88 << 3);
            v4 = v4 + 8;
            v81 = v76;
            v82 = v77;
            v83 = v78;
            v84 = v84 - 1;
        } while (v84 != 0);
        local_98 = v78;
        local_9c = v77;
        local_a0 = v76;
        v5 = v15;
        v6 = v16;
        v3 = *(uint32_u *)local_60;
    }
    v89 = v18 + v19 + v9 + v5 + v10 + v21 + v20;
    v90 = v78 + v89 + v77 + v76;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"DumpCoverMemoryStats...") /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u">>Inside CoverLinks<<") /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) CoverLinks \t(%d)", v11, v20) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) CoverSlots \t(%d)", v12, v21) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) Firelinks  \t(%d)", v7, v10) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) FirelinkInteracts \t(%d)", v6, v5) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) ExposedFireLinks \t(%d)", v13, v9) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) OverlapClaims \t(%d)", v14, v18) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) DynamicLinkInfos \t(%d)", v8, v19) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"+++\tTotal Inside COVERLINKS Bytes: %d", v89) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u">>Inside Levels<<") /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) Levels", v3) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) CrossLevelRefs \t(%d)", v75, v76) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) CoverLinkRefs \t(%d)", v79, v77) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\t(%d) CoverIndexPairs \t(%d)", v80, v78) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"+++\tTotal Inside LEVELS Bytes: %d", v90 - v89) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"TOTAL BYTES: %d", v90) /* likely */;
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
