/* sub_140876610 @ 0x140876610
 * 1355 bytes, 83 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408766bd _wcsicmp (import)
 *   0x1408766de sub_14038f5c0
 *   0x140876726 class_141b5e8a8::class_141b5e8a8
 *   0x14087674c sub_1403ad9a0
 *   0x140876758 sub_1403ae6f0
 *   0x14087676b sub_1406ce2c0
 *   0x140876779 sub_14033a060
 *   0x140876799 sub_1406ce6c0
 *   0x1408767bd sub_1406ce2c0
 *   0x1408767c7 sub_1406ce480
 *   0x1408767e9 sub_14038f5c0
 *   0x14087683f class_141b5e8a8::class_141b5e8a8
 *   0x140876865 sub_1403ad9a0
 *   0x140876871 sub_1403ae6f0
 *   0x140876884 sub_1406ce6c0
 *   0x140876892 sub_14033a060
 *   0x1408768b2 sub_1406ce6c0
 *   0x1408768f3 sub_1406ce2c0
 *   0x140876912 sub_1406ce480
 *   0x140876948 (indirect)
 *   0x140876977 sub_1402d7bd0
 *   0x140876998 sub_140324c10
 *   0x1408769b6 (indirect)
 *   0x1408769ef sub_1406ce2c0
 *   0x140876a21 sub_1406ce300
 *   0x140876a68 (indirect)
 *   0x140876a8e sub_1402d7bd0
 *   0x140876aaf sub_140324c10
 * structure: 48 ifs, 0 switches, 10 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141caf48a u"SeqVar_Object"
 *   0x141caf4aa u"SeqVar_ObjectList"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff0c0 g_1424ff0c0 read|write 8
 *   0x1424ff0f0 g_1424ff0f0 read|write 8
 * interface:
 *   signature: i64@rax sub_140876610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140876610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876610_0) == 284, "");

struct s_140876610_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876610_1) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140876610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140876610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876610_32) == 136, "");

struct s_140876610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140876610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876610_33) == 136, "");

struct s_140876610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140876610_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876610_34) == 136, "");

struct s_140876610_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140876610_36 * */
    uint8_t _pad_0x58[184];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876610_35) == 276, "");

struct s_140876610_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140876610_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876610_36) == 136, "");

// 0x140876610 sub_140876610 (1355 bytes)
// likely: the result (heuristic)
struct s_140876610_0 *sub_140876610(struct s_140876610_0 *a1, struct s_140876610_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v8, v9, v12, v13, v16, v19, v22, v23, v25, v29, v30, v34, v35, v39, v42,
        v45, v49, v50;
    int32_t v3, v26, v31, v32, v33, v37, v40, v46, v47, v48, v51, v52;
    struct class_141b5e8a8 *v6;
    struct class_141b5e8a8 *v7;
    void *v10, *v20, *v24, *v27, *v28, *v36, *v38;
    struct s_140876610_32 *v11;
    struct class_141b5e8a8 *v14;
    struct class_141b5e8a8 *v15;
    struct s_140876610_33 *v17, *v21;
    struct s_140876610_34 *v18;
    struct s_140876610_35 *v41;
    struct s_140876610_36 *v43;
    uint32_t v44;

    if ((int32_t)a1->f0x118_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x110_64 + v1;
        if (a3 != NULL && *(uint16_u *)a3 != 0) {
            if (*(uint32_u *)(v4 + 32) == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = *(uint64_u *)(v4 + 24);
            }
            if ((uint32_t)_wcsicmp(v5, a3) /* likely */ != 0) goto continue_b81;
        }
        if (*(uint64_u *)&g_1424ff0f0 == 0) {
            v6 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v6, 0, 280, 0, 0, u"SeqVar_ObjectList", u"Engine", u"Engine", 0x408408400004000, class_141cd2d28__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff0f0 = v7;
            v8 = *(uint64_u *)&g_142471e78;
            if (v8 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(uint64_u *)&g_142471e78;
                v7 = *(ptr_u *)&g_1424ff0f0;
            }
            sub_14033a060(sub_1406ce2c0(), v7, v8);
        }
        v9 = *(uint64_u *)&g_1424ff0f0;
        v10 = (void *)(v4 + 80);
        if ((*(uint8_t *)v10 & 1) == 0) {
            v11 = *(ptr_u *)v4;
            if (v11 != NULL) {
                v12 = sub_1406ce6c0();
                while ((uint64_t)v11 != v12) {
                    v11 = (struct s_140876610_32 *)v11->f0x80_64;
                    if (v11 == NULL) goto L_b24;
                }
                if (v9 == *(uint64_u *)v4) goto L_b60;
                if (v9 == sub_1406ce2c0()) {
                    v13 = sub_1406ce480();
                    if (*(uint64_u *)v4 == v13) goto L_b60;
                }
            }
        L_b24:
            if (*(uint64_u *)&g_1424ff0c0 == 0) {
                v14 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v14 == NULL) {
                    v15 = NULL;
                } else {
                    v15 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v14, 0, 264, 0, 0, u"SeqVar_Object", u"Engine", u"Engine", 0x408408400004000, class_141cd2380__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424ff0c0 = v15;
                v16 = *(uint64_u *)&g_142471e78;
                if (v16 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v16 = *(uint64_u *)&g_142471e78;
                    v15 = *(ptr_u *)&g_1424ff0c0;
                }
                sub_14033a060(sub_1406ce6c0(), v15, v16);
            }
            v17 = *(ptr_u *)&g_1424ff0c0;
            if ((*(uint8_t *)v10 & 1) == 0) {
                v18 = *(ptr_u *)v4;
                if (v18 == NULL) goto continue_b81;
                v19 = sub_1406ce6c0();
                while ((uint64_t)v18 != v19) {
                    v18 = (struct s_140876610_34 *)v18->f0x80_64;
                    if (v18 == NULL) goto continue_b81;
                }
                v20 = *(ptr_u *)v4;
                if (v17 != v20) {
                    if (v17 == NULL) {
                        sub_1406ce2c0();
                        goto continue_b81;
                    }
                    v21 = v17;
                    while (v21 != v20) {
                        v21 = (struct s_140876610_33 *)v21->f0x80_64;
                        if (v21 == NULL) {
                            v22 = sub_1406ce2c0();
                            while ((uint64_t)v17 != v22) {
                                v17 = (struct s_140876610_33 *)v17->f0x80_64;
                                if (v17 == NULL) goto continue_b81;
                            }
                            v23 = *(uint64_u *)v4;
                            if (v23 == sub_1406ce480()) break;
                            goto continue_b81;
                        }
                    }
                }
            }
            v24 = (void *)(v4 + 16);
            if (*(int32_u *)v24 >= 1) {
                v25 = 0;
                v26 = 0;
                do {
                    v27 = (void *)(v4 + 8);
                    v28 = *(ptr_u *)(v25 + *(uint64_u *)v27);
                    if (v28 == NULL) goto continue_b56;
                    v29 = VCALL(v28, 96)(v28, 0) /* likely */;
                    if (v29 == 0) goto continue_b56;
                    v30 = 0;
                    do {
                        v31 = a2->f0x8_32;
                        v32 = v31 + 1;
                        a2->f0x8_32 = v32;
                        v33 = a2->f0xc_32;
                        if (v32 <= v33) goto continue_b55;
                        v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
                        a2->f0xc_32 = v34;
                        v35 = a2->f0x0_64;
                        if (v35 != 0 || (int32_t)v34 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
                        }
                    continue_b55:
                        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v31 << 3)) = v29;
                        v30 = (uint32_t)v30 + 1;
                        v36 = *(ptr_u *)(v25 + *(uint64_u *)v27);
                        v29 = VCALL(v36, 96)(v36, v30) /* likely */;
                    } while (v29 != 0);
                continue_b56:
                    v37 = v26 + 1;
                    v25 = v25 + 8;
                    v26 = v37;
                } while (v26 < *(int32_u *)v24);
            }
            goto continue_b81;
        }
    L_b60:
        v38 = (void *)(v4 + 16);
        if (*(int32_u *)v38 >= 1) {
            v39 = 0;
            v40 = 0;
            do {
                v41 = *(ptr_u *)(v39 + *(uint64_u *)(v4 + 8));
                if (v41 == NULL) goto continue_b77;
                v42 = sub_1406ce300();
                if (v42 != 0) {
                    v43 = (struct s_140876610_36 *)v41->f0x50_64;
                    if (v43 == NULL) goto continue_b77;
                    while ((uint64_t)v43 != v42) {
                        v43 = (struct s_140876610_36 *)v43->f0x80_64;
                        if (v43 == NULL) goto continue_b77;
                    }
                }
                if ((int32_t)v41->f0x110_32 < 1) goto continue_b77;
                v44 = 0;
                do {
                    v45 = VCALL(v41, 96)(v41, v44) /* likely */;
                    if (v45 == 0) goto continue_b76;
                    v46 = a2->f0x8_32;
                    v47 = v46 + 1;
                    a2->f0x8_32 = v47;
                    v48 = a2->f0xc_32;
                    if (v47 > v48) {
                        v49 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 8);
                        a2->f0xc_32 = v49;
                        v50 = a2->f0x0_64;
                        if (v50 != 0 || (int32_t)v49 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v50, (uint32_t)(v49 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v46 << 3)) = v45;
                continue_b76:
                    v51 = v44 + 1;
                    v44 = v51;
                } while ((int32_t)v44 < (int32_t)v41->f0x110_32);
            continue_b77:
                v52 = v40 + 1;
                v39 = v39 + 8;
                v40 = v52;
            } while (v40 < *(int32_u *)v38);
        }
    continue_b81:
        v3 = v3 + 1;
        v1 = v2 + 88;
        v2 = v1;
    } while (v3 < (int32_t)a1->f0x118_32);
    return a1;
}
