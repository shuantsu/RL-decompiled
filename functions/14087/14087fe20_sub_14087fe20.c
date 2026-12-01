/* sub_14087fe20 @ 0x14087fe20
 * 2538 bytes, 157 blocks, 578 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087fe60 sub_1403963c0
 *   0x14087fe6e sub_14094d1d0
 *   0x14087feb2 GetOutermost
 *   0x14087fede sub_140324c10
 *   0x14087ff01 memcpy (import)
 *   0x14087ff30 sub_140324c10
 *   0x14087ff53 memcpy (import)
 *   0x14087ff63 sub_1403c4d50
 *   0x14087ff9b sub_1403963c0
 *   0x14087ffb4 sub_140324820
 *   0x14088001d sub_1406566b0
 *   0x140880029 sub_14065a750
 *   0x140880075 sub_1405b7720
 *   0x140880081 sub_1405bb3f0
 *   0x1408800ce sub_1405b74a0
 *   0x1408800da sub_1405bb270
 *   0x14088012e sub_1405b79a0
 *   0x14088013a sub_1405bb570
 *   0x14088018e sub_1405755c0
 *   0x14088019a sub_1405778e0
 *   0x14088025c sub_1402d7bd0
 *   0x14088027f sub_140324c10
 *   0x14088032d sub_1402d7bd0
 *   0x140880354 sub_140324c10
 *   0x14088040d sub_1402d7bd0
 *   0x140880434 sub_140324c10
 *   0x1408804ed sub_1402d7bd0
 *   0x140880514 sub_140324c10
 *   0x1408805cf sub_1402d7bd0
 *   0x1408805f6 sub_140324c10
 *   0x1408806af sub_1402d7bd0
 *   0x1408806d6 sub_140324c10
 *   0x1408807bc sub_1403963c0
 * structure: 87 ifs, 0 switches, 13 loops, 20 gotos, 15 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141caeb30 u"GetTravelLocations %d"
 *   0x141caeb60 u"Level: %d %s %d"
 *   0x141caeb80 u"Total Number of TravelPoints: %d  SentinelCoverLinks: %d  Se..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7350 g_1424f7350 read|write 8
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424f7dc8 g_1424f7dc8 read|write 8
 *   0x1424f7de0 g_1424f7de0 read|write 8
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424ff490 g_1424ff490 read|write 8
 *   0x1424ff498 g_1424ff498 read|write 4
 *   0x1424ff49c g_1424ff49c read|write 4
 *   0x1424ff4a8 g_1424ff4a8 read 4
 *   0x1424ff4b0 g_1424ff4b0 read|write 8
 *   0x1424ff4b8 g_1424ff4b8 read|write 4
 *   0x1424ff4bc g_1424ff4bc read|write 4
 *   0x1424ff4c0 g_1424ff4c0 read|write 8
 *   0x1424ff4c8 g_1424ff4c8 read|write 4
 *   (5 more)
 * interface:
 *   signature: void sub_14087fe20(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14087fe20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_3) == 16, "");

struct s_14087fe20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_32) == 132, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14087fe20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_33) == 132, "");

struct s_14087fe20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_34) == 128, "");

struct s_14087fe20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_35) == 108, "");

struct s_14087fe20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_36) == 60, "");

struct s_14087fe20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_37) == 132, "");

struct s_14087fe20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_38) == 128, "");

struct s_14087fe20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_39) == 108, "");

struct s_14087fe20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_40) == 128, "");

struct s_14087fe20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_41) == 104, "");

struct s_14087fe20_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_14087fe20_43 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_42) == 156, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14087fe20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14087fe20_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_43) == 136, "");

struct s_14087fe20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_44) == 128, "");

struct s_14087fe20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_45) == 108, "");

struct s_14087fe20_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fe20_46) == 132, "");

// 0x14087fe20 sub_14087fe20 (2538 bytes)
// likely: that there is no result (heuristic)
void sub_14087fe20(uint64_t a1, uint64_t a2, uint64_t a3, struct s_14087fe20_3 *a4)
{
    uint64_t v1, v2, v8, v10, v12, v13, v43, v44, v45, v58, v59, v60, v73, v74, v75, v88, v89, v90, v103,
        v104, v105, v118, v119, v120;
    int32_t v3, v9, v11, v31, v34, v40, v41, v42, v48, v54, v55, v56, v57, v63, v69, v70, v71, v72, v78,
        v84, v85, v86, v87, v93, v99, v100, v101, v102, v108, v114, v115, v116, v117, v121, v122;
    struct s_14087fe20_35 *v4;
    uint32_t v5, v7;
    struct s_14087fe20_36 *v6;
    struct s_14087fe20_42 *v14, *v18, *v21, *v24, *v27, *v28;
    bool v15;
    void *v16, *v19, *v22, *v25, *v29, *v33, *v47, *v62, *v77, *v92, *v107;
    struct s_14087fe20_43 *v17, *v20, *v23, *v26, *v30;
    float v32, v35, v36, v37, v38, v39, v46, v49, v50, v51, v52, v53, v61, v64, v65, v66, v67, v68, v76,
        v79, v80, v81, v82, v83, v91, v94, v95, v96, v97, v98, v106, v109, v110, v111, v112, v113;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GetTravelLocations %d", *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 128)) /* likely */;
    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    local_68 = 0;
    if (*(int32_u *)(*(uint64_u *)&g_1424ffc98 + 128) >= 1) {
        local_58 = 0;
        local_50 = 0;
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 120));
            v5 = v4->f0x68_32;
            v6 = (struct s_14087fe20_36 *)GetOutermost(v4);
            if (v6 != NULL) {
                if (v6->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v6 + 72, &local_40);
                    v7 = *(uint32_u *)local_38;
                } else {
                    local_40 = 0;
                    *(uint32_u *)local_38 = 16;
                    *(uint32_u *)&local_38[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_40 = v8;
                    v9 = *(uint32_u *)local_38;
                    if (v9 == 0) {
                        v7 = v9;
                    } else {
                        memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        v7 = *(uint32_u *)local_38;
                    }
                }
            } else {
                local_40 = 0;
                *(uint32_u *)local_38 = 5;
                *(uint32_u *)&local_38[4] = 5;
                v10 = sub_140324c10(0, 10, 8) /* likely */;
                local_40 = v10;
                v11 = *(uint32_u *)local_38;
                if (v11 == 0) {
                    v7 = v11;
                } else {
                    memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                    v7 = *(uint32_u *)local_38;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Level: %d %s %d", *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 128), v7 != 0 ? local_40 : (uint64_t)&g_141a682c0, v5) /* likely */;
            *(uint64_u *)local_38 = 0;
            v12 = local_40;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_40 = 0;
            }
            shadow_3 = 0;
            if (*(int32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 120) + (v2 << 3)) + 104) < 1) goto continue_b150;
            local_60 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v13 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 120) + (v2 << 3)) + 96));
                v15 = v14 == NULL;
                if (!v15) {
                    if (*(uint64_u *)&g_1424fb648 == 0) {
                        *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                        sub_14065a750();
                    }
                    v16 = *(ptr_u *)&g_1424fb648;
                    if (v16 != NULL) {
                        v17 = (struct s_14087fe20_43 *)v14->f0x50_64;
                        if (v17 == NULL) goto L_b21;
                        while (v17 != v16) {
                            v17 = (struct s_14087fe20_43 *)v17->f0x80_64;
                            if (v17 == NULL) goto L_b21;
                        }
                    }
                    v18 = v14;
                    goto L_b22;
                }
            L_b21:
                if (!v15) {
                    v18 = NULL;
                L_b22:
                    if (*(uint64_u *)&g_1424f7de0 == 0) {
                        *(uint64_u *)&g_1424f7de0 = sub_1405b7720(u"Engine");
                        sub_1405bb3f0();
                    }
                    v19 = *(ptr_u *)&g_1424f7de0;
                    if (v19 != NULL) {
                        v20 = (struct s_14087fe20_43 *)v14->f0x50_64;
                        if (v20 == NULL) goto L_b29;
                        while (v20 != v19) {
                            v20 = (struct s_14087fe20_43 *)v20->f0x80_64;
                            if (v20 == NULL) goto L_b29;
                        }
                    }
                    v21 = v14;
                    goto L_b30;
                }
                v18 = NULL;
            L_b29:
                if (!v15) {
                    v21 = NULL;
                L_b30:
                    if (*(uint64_u *)&g_1424f7dc8 == 0) {
                        *(uint64_u *)&g_1424f7dc8 = sub_1405b74a0(u"Engine");
                        sub_1405bb270();
                    }
                    v22 = *(ptr_u *)&g_1424f7dc8;
                    if (v22 != NULL) {
                        v23 = (struct s_14087fe20_43 *)v14->f0x50_64;
                        if (v23 == NULL) goto L_b37;
                        while (v23 != v22) {
                            v23 = (struct s_14087fe20_43 *)v23->f0x80_64;
                            if (v23 == NULL) goto L_b37;
                        }
                    }
                    v24 = v14;
                    goto L_b38;
                }
                v21 = NULL;
            L_b37:
                if (!v15) {
                    v24 = NULL;
                L_b38:
                    if (*(uint64_u *)&g_1424f7d70 == 0) {
                        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                        sub_1405bb570();
                    }
                    v25 = *(ptr_u *)&g_1424f7d70;
                    if (v25 != NULL) {
                        v26 = (struct s_14087fe20_43 *)v14->f0x50_64;
                        if (v26 == NULL) goto L_b45;
                        while (v26 != v25) {
                            v26 = (struct s_14087fe20_43 *)v26->f0x80_64;
                            if (v26 == NULL) goto L_b45;
                        }
                    }
                    v27 = v14;
                    goto L_b46;
                }
                v24 = NULL;
            L_b45:
                if (v15) {
                    v27 = NULL;
                    v28 = NULL;
                    goto L_b54;
                }
                v27 = NULL;
            L_b46:
                if (*(uint64_u *)&g_1424f7350 == 0) {
                    *(uint64_u *)&g_1424f7350 = sub_1405755c0(u"Engine");
                    sub_1405778e0();
                }
                v29 = *(ptr_u *)&g_1424f7350;
                if (v29 == NULL) {
                    v28 = v14;
                } else {
                    v30 = (struct s_14087fe20_43 *)v14->f0x50_64;
                    if (v30 == NULL) {
                        v28 = NULL;
                    } else {
                        while (v30 != v29) {
                            v30 = (struct s_14087fe20_43 *)v30->f0x80_64;
                            if (v30 == NULL) {
                                v28 = NULL;
                                goto L_b54;
                            }
                        }
                        v28 = v14;
                    }
                }
            L_b54:
                if (v18 == NULL && v24 == NULL && v21 == NULL && v27 == NULL && v28 == NULL) goto continue_b148;
                v31 = a4->f0x8_32;
                if (v31 >= 1) {
                    v32 = v14->f0x90_f32;
                    v33 = (void *)a4->f0x0_64;
                    v34 = 0;
                    do {
                        v35 = *(float_u *)v33;
                        if (f32_unordered(v35, v32) || f32_lessgreater(v35, v32)) goto continue_b67;
                        v36 = *(float_u *)(v33 + 4);
                        v37 = v14->f0x94_f32;
                        if (f32_unordered(v36, v37) || f32_lessgreater(v36, v37)) goto continue_b67;
                        v38 = *(float_u *)(v33 + 8);
                        v39 = v14->f0x98_f32;
                        if (!f32_unordered(v38, v39) && !f32_lessgreater(v38, v39)) goto L_b73;
                    continue_b67:
                        v40 = v34 + 1;
                        v33 = v33 + 12;
                        v34 = v40;
                    } while (v34 < v31);
                }
                v41 = v31 + 1;
                a4->f0x8_32 = v41;
                v42 = a4->f0xc_32;
                if (v41 > v42) {
                    v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 12);
                    a4->f0xc_32 = v43;
                    v44 = a4->f0x0_64;
                    if (v44 != 0 || (int32_t)v43 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v44, (uint32_t)(v43 * 3) << 2, 8) /* likely */;
                    }
                }
                v45 = a4->f0x0_64 + (int64_t)v31 * 12;
                *(uint64_u *)v45 = v14->f0x90_64;
                *(uint32_u *)(v45 + 8) = v14->f0x98_32;
            L_b73:
                if (v18 != NULL) {
                    if (*(int32_u *)&g_1424ff498 >= 1) {
                        v46 = v14->f0x90_f32;
                        v47 = (void *)(*(uint64_u *)&g_1424ff490 + 8);
                        v48 = 0;
                        do {
                            v49 = *(float_u *)(v47 - 8);
                            if (f32_unordered(v49, v46) || f32_lessgreater(v49, v46)) goto continue_b82;
                            v50 = *(float_u *)(v47 - 4);
                            v51 = v14->f0x94_f32;
                            if (f32_unordered(v50, v51) || f32_lessgreater(v50, v51)) goto continue_b82;
                            v52 = *(float_u *)v47;
                            v53 = v14->f0x98_f32;
                            if (!f32_unordered(v52, v53) && !f32_lessgreater(v52, v53)) goto L_b88;
                        continue_b82:
                            v54 = v48 + 1;
                            v47 = v47 + 12;
                            v48 = v54;
                        } while (v48 < *(int32_u *)&g_1424ff498);
                    }
                    v55 = *(uint32_u *)&g_1424ff498;
                    v56 = v55 + 1;
                    *(uint32_u *)&g_1424ff498 = v56;
                    v57 = *(uint32_u *)&g_1424ff49c;
                    if (v56 > v57) {
                        v58 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v57, 12);
                        *(uint32_u *)&g_1424ff49c = v58;
                        v59 = *(uint64_u *)&g_1424ff490;
                        if (v59 != 0 || (int32_t)v58 >= 1) {
                            *(uint64_u *)&g_1424ff490 = sub_140324c10(v59, (uint32_t)(v58 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v60 = *(uint64_u *)&g_1424ff490 + (int64_t)v55 * 12;
                    *(uint64_u *)v60 = v14->f0x90_64;
                    *(uint32_u *)(v60 + 8) = v14->f0x98_32;
                }
            L_b88:
                if (v21 != NULL) {
                    if (*(int32_u *)&g_1424ff4b8 >= 1) {
                        v61 = v14->f0x90_f32;
                        v62 = (void *)(*(uint64_u *)&g_1424ff4b0 + 8);
                        v63 = 0;
                        do {
                            v64 = *(float_u *)(v62 - 8);
                            if (f32_unordered(v64, v61) || f32_lessgreater(v64, v61)) goto continue_b97;
                            v65 = *(float_u *)(v62 - 4);
                            v66 = v14->f0x94_f32;
                            if (f32_unordered(v65, v66) || f32_lessgreater(v65, v66)) goto continue_b97;
                            v67 = *(float_u *)v62;
                            v68 = v14->f0x98_f32;
                            if (!f32_unordered(v67, v68) && !f32_lessgreater(v67, v68)) goto L_b103;
                        continue_b97:
                            v69 = v63 + 1;
                            v62 = v62 + 12;
                            v63 = v69;
                        } while (v63 < *(int32_u *)&g_1424ff4b8);
                    }
                    v70 = *(uint32_u *)&g_1424ff4b8;
                    v71 = v70 + 1;
                    *(uint32_u *)&g_1424ff4b8 = v71;
                    v72 = *(uint32_u *)&g_1424ff4bc;
                    if (v71 > v72) {
                        v73 = sub_1402d7bd0((uint32_t)v71, (uint32_t)v72, 12);
                        *(uint32_u *)&g_1424ff4bc = v73;
                        v74 = *(uint64_u *)&g_1424ff4b0;
                        if (v74 != 0 || (int32_t)v73 >= 1) {
                            *(uint64_u *)&g_1424ff4b0 = sub_140324c10(v74, (uint32_t)(v73 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v75 = *(uint64_u *)&g_1424ff4b0 + (int64_t)v70 * 12;
                    *(uint64_u *)v75 = v14->f0x90_64;
                    *(uint32_u *)(v75 + 8) = v14->f0x98_32;
                }
            L_b103:
                if (v24 != NULL) {
                    if (*(int32_u *)&g_1424ff4b8 >= 1) {
                        v76 = v14->f0x90_f32;
                        v77 = (void *)(*(uint64_u *)&g_1424ff4b0 + 8);
                        v78 = 0;
                        do {
                            v79 = *(float_u *)(v77 - 8);
                            if (f32_unordered(v79, v76) || f32_lessgreater(v79, v76)) goto continue_b112;
                            v80 = *(float_u *)(v77 - 4);
                            v81 = v14->f0x94_f32;
                            if (f32_unordered(v80, v81) || f32_lessgreater(v80, v81)) goto continue_b112;
                            v82 = *(float_u *)v77;
                            v83 = v14->f0x98_f32;
                            if (!f32_unordered(v82, v83) && !f32_lessgreater(v82, v83)) goto L_b118;
                        continue_b112:
                            v84 = v78 + 1;
                            v77 = v77 + 12;
                            v78 = v84;
                        } while (v78 < *(int32_u *)&g_1424ff4b8);
                    }
                    v85 = *(uint32_u *)&g_1424ff4b8;
                    v86 = v85 + 1;
                    *(uint32_u *)&g_1424ff4b8 = v86;
                    v87 = *(uint32_u *)&g_1424ff4bc;
                    if (v86 > v87) {
                        v88 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 12);
                        *(uint32_u *)&g_1424ff4bc = v88;
                        v89 = *(uint64_u *)&g_1424ff4b0;
                        if (v89 != 0 || (int32_t)v88 >= 1) {
                            *(uint64_u *)&g_1424ff4b0 = sub_140324c10(v89, (uint32_t)(v88 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v90 = *(uint64_u *)&g_1424ff4b0 + (int64_t)v85 * 12;
                    *(uint64_u *)v90 = v14->f0x90_64;
                    *(uint32_u *)(v90 + 8) = v14->f0x98_32;
                }
            L_b118:
                if (v27 != NULL) {
                    if (*(int32_u *)&g_1424ff4c8 >= 1) {
                        v91 = v27->f0x90_f32;
                        v92 = (void *)(*(uint64_u *)&g_1424ff4c0 + 8);
                        v93 = 0;
                        do {
                            v94 = *(float_u *)(v92 - 8);
                            if (f32_unordered(v94, v91) || f32_lessgreater(v94, v91)) goto continue_b127;
                            v95 = *(float_u *)(v92 - 4);
                            v96 = v27->f0x94_f32;
                            if (f32_unordered(v95, v96) || f32_lessgreater(v95, v96)) goto continue_b127;
                            v97 = *(float_u *)v92;
                            v98 = v27->f0x98_f32;
                            if (!f32_unordered(v97, v98) && !f32_lessgreater(v97, v98)) goto L_b133;
                        continue_b127:
                            v99 = v93 + 1;
                            v92 = v92 + 12;
                            v93 = v99;
                        } while (v93 < *(int32_u *)&g_1424ff4c8);
                    }
                    v100 = *(uint32_u *)&g_1424ff4c8;
                    v101 = v100 + 1;
                    *(uint32_u *)&g_1424ff4c8 = v101;
                    v102 = *(uint32_u *)&g_1424ff4cc;
                    if (v101 > v102) {
                        v103 = sub_1402d7bd0((uint32_t)v101, (uint32_t)v102, 12);
                        *(uint32_u *)&g_1424ff4cc = v103;
                        v104 = *(uint64_u *)&g_1424ff4c0;
                        if (v104 != 0 || (int32_t)v103 >= 1) {
                            *(uint64_u *)&g_1424ff4c0 = sub_140324c10(v104, (uint32_t)(v103 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v105 = *(uint64_u *)&g_1424ff4c0 + (int64_t)v100 * 12;
                    *(uint64_u *)v105 = v27->f0x90_64;
                    *(uint32_u *)(v105 + 8) = v27->f0x98_32;
                }
            L_b133:
                if (v28 == NULL) goto continue_b148;
                if (*(int32_u *)&g_1424ff4d8 >= 1) {
                    v106 = v28->f0x90_f32;
                    v107 = (void *)(*(uint64_u *)&g_1424ff4d0 + 8);
                    v108 = 0;
                    do {
                        v109 = *(float_u *)(v107 - 8);
                        if (f32_unordered(v109, v106) || f32_lessgreater(v109, v106)) goto continue_b142;
                        v110 = *(float_u *)(v107 - 4);
                        v111 = v28->f0x94_f32;
                        if (f32_unordered(v110, v111) || f32_lessgreater(v110, v111)) goto continue_b142;
                        v112 = *(float_u *)v107;
                        v113 = v28->f0x98_f32;
                        if (!f32_unordered(v112, v113) && !f32_lessgreater(v112, v113)) goto continue_b148;
                    continue_b142:
                        v114 = v108 + 1;
                        v107 = v107 + 12;
                        v108 = v114;
                    } while (v108 < *(int32_u *)&g_1424ff4d8);
                }
                v115 = *(uint32_u *)&g_1424ff4d8;
                v116 = v115 + 1;
                *(uint32_u *)&g_1424ff4d8 = v116;
                v117 = *(uint32_u *)&g_1424ff4dc;
                if (v116 > v117) {
                    v118 = sub_1402d7bd0((uint32_t)v116, (uint32_t)v117, 12);
                    *(uint32_u *)&g_1424ff4dc = v118;
                    v119 = *(uint64_u *)&g_1424ff4d0;
                    if (v119 != 0 || (int32_t)v118 >= 1) {
                        *(uint64_u *)&g_1424ff4d0 = sub_140324c10(v119, (uint32_t)(v118 * 3) << 2, 8) /* likely */;
                    }
                }
                v120 = *(uint64_u *)&g_1424ff4d0 + (int64_t)v115 * 12;
                *(uint64_u *)v120 = v28->f0x90_64;
                *(uint32_u *)(v120 + 8) = v28->f0x98_32;
            continue_b148:
                v121 = shadow_3 + 1;
                shadow_3 = v121;
                v13 = local_60 + 8;
                local_60 = v13;
                v2 = local_58;
            } while (v121 < *(int32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 120) + (v2 << 3)) + 104));
            v3 = local_68;
        continue_b150:
            v122 = v3 + 1;
            local_68 = v122;
            v2 = v2 + 1;
            local_58 = v2;
            v1 = local_50 + 8;
            local_50 = v1;
            v3 = v122;
        } while (v3 < *(int32_u *)(*(uint64_u *)&g_1424ffc98 + 128));
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Total Number of TravelPoints: %d  SentinelCoverLinks: %d  SentinelPlayerStarts: %d  SentinelPathNodes: %d  SentinelPylons: %d  SentinelSplines: %d", a4->f0x8_32, *(uint32_u *)&g_1424ff498, *(uint32_u *)&g_1424ff4a8, *(uint32_u *)&g_1424ff4b8, *(uint32_u *)&g_1424ff4c8, *(uint32_u *)&g_1424ff4d8) /* likely */;
    return;
}
