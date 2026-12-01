/* sub_1409b0c90 @ 0x1409b0c90
 * 2630 bytes, 133 blocks, 624 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b0cf0 sub_140417300
 *   0x1409b0d7e memcpy (import)
 *   0x1409b0da3 sub_1402d7bd0
 *   0x1409b0dd3 sub_140324c10
 *   0x1409b0de5 (indirect)
 *   0x1409b0df5 (indirect)
 *   0x1409b0e3e sub_140324c10
 *   0x1409b0ebe memcpy (import)
 *   0x1409b0ee3 sub_1402d7bd0
 *   0x1409b0f13 sub_140324c10
 *   0x1409b0f25 (indirect)
 *   0x1409b0f38 (indirect)
 *   0x1409b0f86 sub_140324c10
 *   0x1409b0f95 sub_14096d970
 *   0x1409b0fae sub_140b01c00
 *   0x1409b0fc3 (indirect)
 *   0x1409b0fdc (indirect)
 *   0x1409b0fe5 sub_140b01910
 *   0x1409b1011 (indirect)
 *   0x1409b1027 (indirect)
 *   0x1409b1063 sub_140324c10
 *   0x1409b108f sub_1409b31e0
 *   0x1409b109b (indirect)
 *   0x1409b10af (indirect)
 *   0x1409b10bb (indirect)
 *   0x1409b10f6 sub_140324c10
 *   0x1409b1123 (indirect)
 *   0x1409b113a (indirect)
 *   0x1409b1146 (indirect)
 *   0x1409b1182 sub_140324c10
 *   0x1409b11ab sub_1409b31e0
 *   0x1409b11e9 sub_140324c10
 *   0x1409b1232 (indirect)
 *   0x1409b1248 sub_1403963c0
 *   0x1409b1259 virtual void AK::WriteBytesCount::SetCount(int)
 *   0x1409b1276 (indirect)
 *   0x1409b12b0 memmove (import)
 *   0x1409b12cf sub_1402d7bd0
 *   0x1409b12ff sub_140324c10
 *   0x1409b1341 (indirect)
 *   0x1409b135a sub_1403963c0
 *   0x1409b136b virtual void AK::WriteBytesCount::SetCount(int)
 *   0x1409b1388 (indirect)
 *   0x1409b13c2 memmove (import)
 *   0x1409b13e1 sub_1402d7bd0
 *   0x1409b1411 sub_140324c10
 *   0x1409b1451 (indirect)
 *   0x1409b1469 (indirect)
 *   0x1409b14a8 memcpy (import)
 *   0x1409b14c7 sub_1402d7bd0
 *   0x1409b14f7 sub_140324c10
 *   0x1409b1545 (indirect)
 *   0x1409b1584 sub_140324c10
 *   0x1409b15b1 (indirect)
 *   0x1409b15c6 sub_1403963c0
 *   0x1409b15d8 (indirect)
 *   0x1409b1617 sub_140324c10
 *   0x1409b1643 (indirect)
 *   0x1409b1658 sub_1403963c0
 *   0x1409b166a (indirect)
 *   0x1409b16a9 sub_140324c10
 * structure: 76 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cfcf80 u"WARNING: Release aborted - ConvexMesh still in use!"
 *   0x141cfcff0 u"WARNING: Release aborted - TriangleMesh still in use!"
 *   0x141cfd060 u"WARNING: Release aborted - ClothMesh still in use!"
 *   0x141cfd0f0 u"WARNING: Release aborted - SoftBodyMesh still in use!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff18 g_1424fff18 read 8
 *   0x1424fff38 g_1424fff38 read|write 4
 *   0x1424fff3c g_1424fff3c read|write 4
 *   0x1424ffff0 g_1424ffff0 read|write 8
 *   0x1424ffff8 g_1424ffff8 read|write 4
 *   0x1424ffffc g_1424ffffc read|write 4
 *   0x142500000 g_142500000 read|write 8
 *   0x142500008 g_142500008 read|write 4
 *   0x14250000c g_14250000c read|write 4
 *   0x142500010 g_142500010 read|write 8
 *   0x142500018 g_142500018 read|write 4
 *   0x14250001c g_14250001c read|write 4
 *   0x142500020 g_142500020 read|write 8
 *   (26 more)
 * interface:
 *   signature: void sub_1409b0c90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409b0c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140b01910_0 * */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0c90_0) == 188, "");

struct s_140417300_0; /* likely: accessed elsewhere (types.h) */

struct s_140b01910_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b0c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1409b31e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0c90_32) == 24, "");

struct s_1409b31e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b0c90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0c90_33) == 16, "");

struct s_1409b0c90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0c90_34) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b0c90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0c90_35) == 8, "");

// 0x1409b0c90 sub_1409b0c90 (2630 bytes)
// likely: that there is no result (heuristic)
void sub_1409b0c90(struct s_1409b0c90_0 *a1, uint32_t a2)
{
    uint64_t v1, v20, v21, v25, v27, v39, v40, v43, v47, v48, v54, v55, v62, v63, v70, v71, v75, v76,
        v77, v79, v84, v85, v88, v89, v90, v91, v93, v98, v99, v102, v103, v104, v109, v114, v117, v118,
        v120, v125, v126, v132, v133, v139;
    int32_t v2, v4, v7, v8, v9, v12, v15, v16, v17, v24, v28, v29, v31, v34, v35, v36, v45, v46, v49,
        v52, v56, v60, v64, v68, v72, v73, v105, v111, v112, v119, v121, v123, v127, v130, v134, v137;
    struct s_140417300_0 *v3;
    uint32_t v5, v11, v18, v19, v23, v26, v37, v38, v42, v53, v61, v69, v74, v81, v82, v83, v86, v87,
        v95, v96, v97, v100, v101, v108, v110, v113, v115, v116, v124, v131, v138;
    bool v6;
    int64_t v10, v30;
    void *v13, *v14, *v22, *v32, *v33, *v41, *v44, *v50, *v51, *v58, *v59, *v66, *v67, *v80, *v94, *v106,
        *v107, *v122, *v128, *v129, *v135, *v136;
    struct s_1409b0c90_32 *v57;
    struct s_1409b0c90_33 *v65;
    struct s_1409b0c90_34 *v78;
    struct s_1409b0c90_35 *v92;

    if (a1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0xb8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0xb0_64);
            if (v3 != NULL) {
                sub_140417300(v3);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0xb8_32);
    }
    v5 = *(uint32_u *)&g_1424ffff8;
    v6 = a2 != 0;
    if (v6) {
        v7 = v5 - 4;
    } else {
        v7 = 0;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v8 = 0;
    } else {
        v8 = v7 > -1 ? v7 : 0;
    }
    v9 = v5 - 1;
    if (v9 >= v8) {
        v10 = v9;
        v11 = v5;
        v12 = v9;
        for (;;) {
            v13 = *(ptr_u *)&g_1424ffff0;
            v14 = *(ptr_u *)(v13 + (v10 << 3));
            if (a2 != 0) {
                v15 = v11 - v12 - 1;
                v16 = v15 > 0 ? 1 : v15;
                if (v16 != 0) {
                    v17 = v11 - v16;
                    memcpy(v13 + ((int64_t)v12 << 3), v13 + ((int64_t)v17 << 3), (int64_t)v16 << 3, (uint32_t)v17) /* likely */;
                    v11 = *(uint32_u *)&g_1424ffff8;
                }
                v18 = *(uint32_u *)&g_1424ffffc;
                v19 = v11 - 1;
                *(uint32_u *)&g_1424ffff8 = v19;
                v20 = sub_1402d7bd0(v19, v18, 8);
                if ((uint32_t)v20 != *(uint32_u *)&g_1424ffffc) {
                    v21 = *(uint64_u *)&g_1424ffff0;
                    *(uint32_u *)&g_1424ffffc = v20;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        *(uint64_u *)&g_1424ffff0 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                    }
                }
            }
            v22 = (void *)VCALL(v14, 1)(v14) /* likely */;
            VCALL(v22, 8)(v22, v14) /* likely */;
            v10 = v10 - 1;
            if (v10 < v8) break;
            v11 = *(uint32_u *)&g_1424ffff8;
            v12 = v12 - 1;
        }
    }
    if (v6) {
        v23 = *(uint32_u *)&g_142500008;
        v24 = v23 - 1;
        v25 = v23;
    } else {
        v26 = *(uint32_u *)&g_1424ffffc;
        *(uint32_u *)&g_1424ffff8 = 0;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_1424ffff0;
            *(uint32_u *)&g_1424ffffc = 0;
            if (v27 != 0) {
                *(uint64_u *)&g_1424ffff0 = sub_140324c10(v27, 0, 8) /* likely */;
            }
        }
        v24 = 0;
        v25 = *(uint32_u *)&g_142500008;
    }
    v28 = v25 - 1;
    v29 = v24 > -1 ? v24 : 0;
    if (v28 >= v29) {
        v30 = v28;
        v31 = v28;
        for (;;) {
            v32 = *(ptr_u *)&g_142500000;
            v33 = *(ptr_u *)(v32 + (v30 << 3));
            if (a2 != 0) {
                v34 = (uint32_t)v25 - v31 - 1;
                v35 = v34 > 0 ? 1 : v34;
                if (v35 != 0) {
                    v36 = (uint32_t)v25 - v35;
                    memcpy(v32 + ((int64_t)v31 << 3), v32 + ((int64_t)v36 << 3), (int64_t)v35 << 3, (uint32_t)v36) /* likely */;
                    v25 = *(uint32_u *)&g_142500008;
                }
                v37 = *(uint32_u *)&g_14250000c;
                v38 = (uint32_t)v25 - 1;
                *(uint32_u *)&g_142500008 = v38;
                v39 = sub_1402d7bd0(v38, v37, 8);
                if ((uint32_t)v39 != *(uint32_u *)&g_14250000c) {
                    v40 = *(uint64_u *)&g_142500000;
                    *(uint32_u *)&g_14250000c = v39;
                    if (v40 != 0 || (int32_t)v39 >= 1) {
                        *(uint64_u *)&g_142500000 = sub_140324c10(v40, (uint32_t)(v39 << 3), 8) /* likely */;
                    }
                }
            }
            v41 = (void *)VCALL(v33, 24)(v33) /* likely */;
            VCALL(v41, 10)(v41, v33) /* likely */;
            v30 = v30 - 1;
            if (v30 < v29) break;
            v25 = *(uint32_u *)&g_142500008;
            v31 = v31 - 1;
        }
    }
    if (!v6) {
        v42 = *(uint32_u *)&g_14250000c;
        *(uint32_u *)&g_142500008 = 0;
        if (v42 != 0) {
            v43 = *(uint64_u *)&g_142500000;
            *(uint32_u *)&g_14250000c = 0;
            if (v43 != 0) {
                *(uint64_u *)&g_142500000 = sub_140324c10(v43, 0, 8) /* likely */;
            }
        }
    }
    v44 = (void *)sub_14096d970(a1);
    v45 = *(uint32_u *)&g_142500098;
    if (v45 < 1) {
        v46 = v45;
    } else {
        sub_140b01c00(a1->f0x98_64);
        v47 = *(uint64_u *)(*(uint64_u *)v44 + 1128);
        ((fn_t)v47)(v44, v47) /* likely */;
        VCALL(v44, 143)(v44, 1, 1, 0) /* likely */;
        sub_140b01910(a1->f0x98_64);
        v46 = *(uint32_u *)&g_142500098;
    }
    if (v46 >= 1) {
        v48 = 0;
        v49 = 0;
        do {
            v50 = *(ptr_u *)(v48 + *(uint64_u *)&g_142500090);
            v51 = (void *)VCALL(v50, 101)(v50) /* likely */;
            VCALL(v51, 133)(v51, v50) /* likely */;
            v52 = v49 + 1;
            v48 = v48 + 8;
            v49 = v52;
        } while (v49 < *(int32_u *)&g_142500098);
    }
    v53 = *(uint32_u *)&g_14250009c;
    *(uint32_u *)&g_142500098 = 0;
    if (v53 != 0) {
        v54 = *(uint64_u *)&g_142500090;
        *(uint32_u *)&g_14250009c = 0;
        if (v54 != 0) {
            *(uint64_u *)&g_142500090 = sub_140324c10(v54, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_142500058 >= 1) {
        v55 = 0;
        v56 = 0;
        do {
            v57 = *(ptr_u *)(v55 + *(uint64_u *)&g_142500050);
            sub_1409b31e0(v57->f0x10_64);
            v58 = (void *)v57->f0x8_64;
            v59 = (void *)VCALL(v58, 33)(v58) /* likely */;
            VCALL(v59, 15)(v59, v57->f0x8_64) /* likely */;
            VCALL(v57, 0)(v57, 1) /* likely */;
            v60 = v56 + 1;
            v55 = v55 + 8;
            v56 = v60;
        } while (v56 < *(int32_u *)&g_142500058);
    }
    v61 = *(uint32_u *)&g_14250005c;
    *(uint32_u *)&g_142500058 = 0;
    if (v61 != 0) {
        v62 = *(uint64_u *)&g_142500050;
        *(uint32_u *)&g_14250005c = 0;
        if (v62 != 0) {
            *(uint64_u *)&g_142500050 = sub_140324c10(v62, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_142500068 >= 1) {
        v63 = 0;
        v64 = 0;
        do {
            v65 = *(ptr_u *)(v63 + *(uint64_u *)&g_142500060);
            v66 = (void *)v65->f0x8_64;
            v67 = (void *)VCALL(v66, 25)(v66) /* likely */;
            VCALL(v67, 19)(v67, v65->f0x8_64) /* likely */;
            VCALL(v65, 1)(v65, 1) /* likely */;
            v68 = v64 + 1;
            v63 = v63 + 8;
            v64 = v68;
        } while (v64 < *(int32_u *)&g_142500068);
    }
    v69 = *(uint32_u *)&g_14250006c;
    *(uint32_u *)&g_142500068 = 0;
    if (v69 != 0) {
        v70 = *(uint64_u *)&g_142500060;
        *(uint32_u *)&g_14250006c = 0;
        if (v70 != 0) {
            *(uint64_u *)&g_142500060 = sub_140324c10(v70, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_142500078 >= 1) {
        v71 = 0;
        v72 = 0;
        do {
            sub_1409b31e0(*(uint64_u *)(v71 + *(uint64_u *)&g_142500070));
            v73 = v72 + 1;
            v71 = v71 + 8;
            v72 = v73;
        } while (v72 < *(int32_u *)&g_142500078);
    }
    v74 = *(uint32_u *)&g_14250007c;
    *(uint32_u *)&g_142500078 = 0;
    if (v74 != 0) {
        v75 = *(uint64_u *)&g_142500070;
        *(uint32_u *)&g_14250007c = 0;
        if (v75 != 0) {
            *(uint64_u *)&g_142500070 = sub_140324c10(v75, 0, 8) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1424ffff8 != 0 || *(uint32_u *)&g_142500008 != 0) {
        return;
    }
    if (*(int32_u *)&g_142500018 >= 1) {
        v76 = 0;
        v77 = 0;
        do {
            v78 = *(ptr_u *)(v76 + *(uint64_u *)&g_142500010);
            v79 = VCALL(v78, 7)(v78) /* likely */;
            if ((int32_t)v79 < 3) {
                if ((int32_t)v79 >= 1) {
                    AK__WriteBytesCount__SetCount(v78, (uint32_t)(v79 - 1));
                    v77 = (uint32_t)v77 + 1;
                    v76 = v76 + 8;
                    continue;
                }
                v80 = *(ptr_u *)&g_1424fff18;
                VCALL(v80, 7)(v80, v78) /* likely */;
                *(uint32_u *)&g_1424fff38 = *(uint32_u *)&g_1424fff38 - 1;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Release aborted - ConvexMesh still in use!") /* likely */;
            }
            v81 = *(uint32_u *)&g_142500018;
            v82 = v81 - (uint32_t)v77;
            if (v82 == 1) {
                v83 = v81;
            } else {
                v84 = *(uint64_u *)&g_142500010;
                v85 = (int64_t)(int32_t)(v82 - 1) << 3;
                memmove(v84 + ((int64_t)(int32_t)v77 << 3), v84 + ((int64_t)(int32_t)(v77 + 1) << 3), v85) /* likely */;
                v83 = *(uint32_u *)&g_142500018;
            }
            v86 = *(uint32_u *)&g_14250001c;
            v87 = v83 - 1;
            *(uint32_u *)&g_142500018 = v87;
            v88 = sub_1402d7bd0(v87, v86, 8);
            if ((uint32_t)v88 == *(uint32_u *)&g_14250001c) continue;
            v89 = *(uint64_u *)&g_142500010;
            *(uint32_u *)&g_14250001c = v88;
            if (v89 != 0 || (int32_t)v88 >= 1) {
                *(uint64_u *)&g_142500010 = sub_140324c10(v89, (uint32_t)(v88 << 3), 8) /* likely */;
            }
        } while ((int32_t)v77 < *(int32_u *)&g_142500018);
    }
    if (*(int32_u *)&g_142500028 >= 1) {
        v90 = 0;
        v91 = 0;
        do {
            v92 = *(ptr_u *)(v90 + *(uint64_u *)&g_142500020);
            v93 = VCALL(v92, 16)(v92) /* likely */;
            if ((int32_t)v93 < 3) {
                if ((int32_t)v93 >= 1) {
                    AK__WriteBytesCount__SetCount(v92, (uint32_t)(v93 - 1));
                    v91 = (uint32_t)v91 + 1;
                    v90 = v90 + 8;
                    continue;
                }
                v94 = *(ptr_u *)&g_1424fff10;
                VCALL(v94, 9)(v94, v92) /* likely */;
                *(uint32_u *)&g_1424fff3c = *(uint32_u *)&g_1424fff3c - 1;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Release aborted - TriangleMesh still in use!") /* likely */;
            }
            v95 = *(uint32_u *)&g_142500028;
            v96 = v95 - (uint32_t)v91;
            if (v96 == 1) {
                v97 = v95;
            } else {
                v98 = *(uint64_u *)&g_142500020;
                v99 = (int64_t)(int32_t)(v96 - 1) << 3;
                memmove(v98 + ((int64_t)(int32_t)v91 << 3), v98 + ((int64_t)(int32_t)(v91 + 1) << 3), v99) /* likely */;
                v97 = *(uint32_u *)&g_142500028;
            }
            v100 = *(uint32_u *)&g_14250002c;
            v101 = v97 - 1;
            *(uint32_u *)&g_142500028 = v101;
            v102 = sub_1402d7bd0(v101, v100, 8);
            if ((uint32_t)v102 == *(uint32_u *)&g_14250002c) continue;
            v103 = *(uint64_u *)&g_142500020;
            *(uint32_u *)&g_14250002c = v102;
            if (v103 != 0 || (int32_t)v102 >= 1) {
                *(uint64_u *)&g_142500020 = sub_140324c10(v103, (uint32_t)(v102 << 3), 8) /* likely */;
            }
        } while ((int32_t)v91 < *(int32_u *)&g_142500028);
    }
    if (*(int32_u *)&g_142500038 >= 1) {
        v104 = 0;
        v105 = 0;
        do {
            v106 = *(ptr_u *)(v104 + *(uint64_u *)&g_142500030);
            if ((uint32_t)VCALL(v106, 13)(v106) /* likely */ != 0) goto continue_b106;
            v107 = *(ptr_u *)&g_1424fff10;
            VCALL(v107, 12)(v107, v106) /* likely */;
            v108 = *(uint32_u *)&g_142500038;
            v104 = v104 - 8;
            v109 = v105;
            v110 = v105 - 1;
            v111 = v108 - v105 - 1;
            v112 = v111 > 0 ? 1 : v111;
            if (v112 == 0) {
                v113 = v108;
            } else {
                v114 = *(uint64_u *)&g_142500030;
                memcpy(v114 + (v109 << 3), v114 + ((int64_t)(int32_t)(v108 - v112) << 3), (int64_t)v112 << 3, v109) /* likely */;
                v113 = *(uint32_u *)&g_142500038;
            }
            v115 = *(uint32_u *)&g_14250003c;
            v116 = v113 - 1;
            *(uint32_u *)&g_142500038 = v116;
            v117 = sub_1402d7bd0(v116, v115, 8);
            if ((uint32_t)v117 == *(uint32_u *)&g_14250003c) {
                v105 = v110;
                goto continue_b106;
            }
            v118 = *(uint64_u *)&g_142500030;
            *(uint32_u *)&g_14250003c = v117;
            if (v118 != 0 || (int32_t)v117 >= 1) {
                *(uint64_u *)&g_142500030 = sub_140324c10(v118, (uint32_t)(v117 << 3), 8) /* likely */;
                v105 = v110;
            } else {
                v105 = v110;
            }
        continue_b106:
            v119 = v105 + 1;
            v104 = v104 + 8;
            v105 = v119;
        } while (v105 < *(int32_u *)&g_142500038);
    }
    if (*(int32_u *)&g_142500048 >= 1) {
        v120 = 0;
        v121 = 0;
        do {
            v122 = *(ptr_u *)&g_1424fff10;
            VCALL(v122, 16)(v122, *(uint64_u *)(v120 + *(uint64_u *)&g_142500040)) /* likely */;
            v123 = v121 + 1;
            v120 = v120 + 8;
            v121 = v123;
        } while (v121 < *(int32_u *)&g_142500048);
    }
    v124 = *(uint32_u *)&g_14250004c;
    *(uint32_u *)&g_142500048 = 0;
    if (v124 != 0) {
        v125 = *(uint64_u *)&g_142500040;
        *(uint32_u *)&g_14250004c = 0;
        if (v125 != 0) {
            *(uint64_u *)&g_142500040 = sub_140324c10(v125, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_1425000a8 >= 1) {
        v126 = 0;
        v127 = 0;
        do {
            v128 = *(ptr_u *)(v126 + *(uint64_u *)&g_1425000a0);
            if ((int32_t)VCALL(v128, 2)(v128) /* likely */ >= 1) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Release aborted - ClothMesh still in use!") /* likely */;
            }
            v129 = *(ptr_u *)&g_1424fff10;
            VCALL(v129, 22)(v129, v128) /* likely */;
            v130 = v127 + 1;
            v126 = v126 + 8;
            v127 = v130;
        } while (v127 < *(int32_u *)&g_1425000a8);
    }
    v131 = *(uint32_u *)&g_1425000ac;
    *(uint32_u *)&g_1425000a8 = 0;
    if (v131 != 0) {
        v132 = *(uint64_u *)&g_1425000a0;
        *(uint32_u *)&g_1425000ac = 0;
        if (v132 != 0) {
            *(uint64_u *)&g_1425000a0 = sub_140324c10(v132, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_1425000b8 >= 1) {
        v133 = 0;
        v134 = 0;
        do {
            v135 = *(ptr_u *)(v133 + *(uint64_u *)&g_1425000b0);
            if ((int32_t)VCALL(v135, 2)(v135) /* likely */ >= 1) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Release aborted - SoftBodyMesh still in use!") /* likely */;
            }
            v136 = *(ptr_u *)&g_1424fff10;
            VCALL(v136, 26)(v136, v135) /* likely */;
            v137 = v134 + 1;
            v133 = v133 + 8;
            v134 = v137;
        } while (v134 < *(int32_u *)&g_1425000b8);
    }
    v138 = *(uint32_u *)&g_1425000bc;
    *(uint32_u *)&g_1425000b8 = 0;
    if (v138 != 0) {
        v139 = *(uint64_u *)&g_1425000b0;
        *(uint32_u *)&g_1425000bc = 0;
        if (v139 != 0) {
            *(uint64_u *)&g_1425000b0 = sub_140324c10(v139, 0, 8) /* likely */;
        }
    }
    return;
}
