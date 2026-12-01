/* sub_1403aa940 @ 0x1403aa940
 * 1374 bytes, 70 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419baa50
 * calls:
 *   0x1403aa982 sub_140324c10
 *   0x1403aa9a6 sub_1402dbf50
 *   0x1403aa9e1 sub_140300bd0
 *   0x1403aaa75 sub_1402d7bd0
 *   0x1403aaa99 sub_140324c10
 *   0x1403aaaf1 sub_14038f5c0
 *   0x1403aab6c class_141b5e8a8::class_141b5e8a8
 *   0x1403aab79 sub_1402dbf50
 *   0x1403aab88 sub_1402dbf50
 *   0x1403aab96 sub_14033a060
 *   0x1403aabfb sub_1402dbf50
 *   0x1403aac36 sub_140300bd0
 *   0x1403aacf4 sub_1402d7bd0
 *   0x1403aad18 sub_140324c10
 *   0x1403aad73 sub_14038f5c0
 *   0x1403aadee class_141b5e8a8::class_141b5e8a8
 *   0x1403aadfb sub_1402dbf50
 *   0x1403aae0a sub_1402dbf50
 *   0x1403aae18 sub_14033a060
 * structure: 42 ifs, 0 switches, 11 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b6d2d2 u"Object"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 31, class_141a68688 slot 31, class_141a8a730 slot 31, class_141a8a9a8 slot 31, class_141a8acf0 slot 31, class_141a8afa0 slot 31, class_141a8b210 slot 31, class_141a8b488 slot 31, … (1719 in all)
 * vtable slots:
 *   slot 31 of 0x141a68418 vtable_141a68418 [code]
 *   slot 31 of 0x141a68688 vtable_141a68688 [code]
 *   slot 31 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 31 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 31 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 31 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 31 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 31 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 31 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 31 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 31 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 31 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 31 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 31 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 31 of 0x141b51718 vtable_141b51718 [code]
 *   slot 31 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403aa940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403aa940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_1) == 16, "");

struct s_1403aa940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_0) == 88, "");

struct s_1403aa940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403aa940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_32) == 88, "");

struct s_1403aa940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403aa940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_33) == 136, "");

struct s_1403aa940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_34) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_1403aa940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403aa940_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_35) == 88, "");

struct s_1403aa940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403aa940_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_36) == 136, "");

struct s_1403aa940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403aa940_38 * */
    uint64_t f0x58_64; /* struct s_1403aa940_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_37) == 96, "");

struct s_1403aa940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403aa940_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_38) == 136, "");

struct s_1403aa940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403aa940_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_39) == 96, "");

struct s_1403aa940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_40) == 24, "");

struct s_1403aa940_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403aa940_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_41) == 88, "");

struct s_1403aa940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403aa940_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa940_42) == 136, "");

// 0x1403aa940 sub_1403aa940 (1374 bytes)
// likely: that there is no result (heuristic)
void sub_1403aa940(struct s_1403aa940_0 *a1, struct s_1403aa940_1 *a2)
{
    uint64_t v1, v2, v3, v14, v15, v17, v20, v23, v35, v36, v38, v41;
    void *v4, *v6, *v7, *v9, *v24, *v26, *v27, *v29;
    int32_t v5, v11, v12, v13, v16, v25, v32, v33, v34, v37;
    struct s_1403aa940_32 *v8;
    struct s_1403aa940_33 *v10;
    struct s_1403aa940_34 *v18;
    struct class_141b5e8a8 *v19;
    struct s_14033a060_1 *v21;
    struct s_1403aa940_36 *v22;
    struct s_1403aa940_37 *v28;
    struct s_1403aa940_38 *v30;
    struct s_1403aa940_39 *v31;
    struct s_1403aa940_40 *v39;
    struct class_141b5e8a8 *v40;
    struct s_14033a060_1 *v42;
    struct s_1403aa940_42 *v43;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = a1->f0x10_64;
    if ((v2 & 0x600) == 0) {
        return;
    }
    if (!((v2 >> 10) & 1)) {
        local_48 = sub_1402dbf50();
        local_40 = 0xffffffff;
        local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v3 = local_38;
        v4 = (void *)local_48;
        v5 = local_40;
        v6 = *(ptr_u *)&g_1424f1f60;
        v7 = *(ptr_u *)&g_142471e78;
        for (;;) {
        break_b6:
            for (;;) {
                if (v5 < 0) {
                    return;
                }
                if (v5 >= *(int32_u *)&g_1424f1f68) {
                    return;
                }
                v8 = *(ptr_u *)(v6 + ((int64_t)v5 << 3));
                if ((void *)v8 != a1) {
                    v9 = (void *)a1->f0x50_64;
                    if (v9 != NULL) {
                        v10 = (struct s_1403aa940_33 *)v8->f0x50_64;
                        if (v10 == NULL) goto L_b21;
                        while (v10 != v9) {
                            v10 = (struct s_1403aa940_33 *)v10->f0x80_64;
                            if (v10 == NULL) goto L_b21;
                        }
                    }
                    v11 = a2->f0x8_32;
                    v12 = v11 + 1;
                    a2->f0x8_32 = v12;
                    v13 = a2->f0xc_32;
                    if (v12 > v13) {
                        v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
                        a2->f0xc_32 = v14;
                        v15 = a2->f0x0_64;
                        if (v15 != 0 || (int32_t)v14 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v11 << 3)) = v8;
                    v6 = *(ptr_u *)&g_1424f1f60;
                    v7 = *(ptr_u *)&g_142471e78;
                }
                for (;;) {
                L_b21:
                    v16 = v5 + 1;
                    if (v16 >= *(int32_u *)&g_1424f1f68) {
                        v5 = v16;
                        break;
                    }
                    v17 = (int64_t)v16 << 3;
                    v18 = *(ptr_u *)(v6 + v17);
                    if (v18 == NULL || (v18->f0x10_64 & v3) != 0) {
                        v5 = v16;
                        continue;
                    }
                    if (v7 == NULL) {
                        v19 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                        shadow_0 = (uint64_t)v19;
                        if (v19 != NULL) {
                            v19 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v19, 0, 96, 257, 0, u"Object", u"Core", u"Engine", 0x408408400004000, class_141b72ed8__ctor_4, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                        }
                        *(ptr_u *)&g_142471e78 = v19;
                        v20 = sub_1402dbf50();
                        v21 = *(ptr_u *)&g_142471e78;
                        sub_14033a060(sub_1402dbf50(), v21, v20);
                        v7 = *(ptr_u *)&g_142471e78;
                        v6 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v4 == v7 || v4 == NULL) {
                        v5 = v16;
                        break;
                    }
                    v22 = *(ptr_u *)(*(uint64_u *)(v6 + v17) + 80);
                    if (v22 == NULL) {
                        v5 = v16;
                        continue;
                    }
                    for (;;) {
                        if (v22 == v4) {
                            v5 = v16;
                            goto break_b6;
                        }
                        v22 = (struct s_1403aa940_36 *)v22->f0x80_64;
                        if (v22 == NULL) {
                            v5 = v16;
                            break;
                        }
                    }
                }
            }
        }
    }
    local_48 = sub_1402dbf50();
    local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v23 = local_38;
    v24 = (void *)local_48;
    v25 = local_40;
    v26 = *(ptr_u *)&g_1424f1f60;
    v27 = *(ptr_u *)&g_142471e78;
    for (;;) {
    break_b35:
        for (;;) {
            if (v25 < 0) {
                return;
            }
            if (v25 >= *(int32_u *)&g_1424f1f68) {
                return;
            }
            v28 = *(ptr_u *)(v26 + ((int64_t)v25 << 3));
            if ((void *)v28 != a1) {
                v29 = (void *)a1->f0x50_64;
                if (v29 != NULL) {
                    v30 = (struct s_1403aa940_38 *)v28->f0x50_64;
                    if (v30 == NULL) goto L_b56;
                    while (v30 != v29) {
                        v30 = (struct s_1403aa940_38 *)v30->f0x80_64;
                        if (v30 == NULL) goto L_b56;
                    }
                }
                if (v28 != NULL) {
                    v31 = (struct s_1403aa940_39 *)v28->f0x58_64;
                    if (v31 != NULL) {
                        while ((void *)a1 != v31) {
                            v31 = (struct s_1403aa940_39 *)v31->f0x58_64;
                            if (v31 == NULL) goto L_b56;
                        }
                        v32 = a2->f0x8_32;
                        v33 = v32 + 1;
                        a2->f0x8_32 = v33;
                        v34 = a2->f0xc_32;
                        if (v33 > v34) {
                            v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
                            a2->f0xc_32 = v35;
                            v36 = a2->f0x0_64;
                            if (v36 != 0 || (int32_t)v35 >= 1) {
                                a2->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v32 << 3)) = v28;
                        v26 = *(ptr_u *)&g_1424f1f60;
                        v27 = *(ptr_u *)&g_142471e78;
                    }
                }
            }
            for (;;) {
            L_b56:
                v37 = v25 + 1;
                if (v37 >= *(int32_u *)&g_1424f1f68) {
                    v25 = v37;
                    break;
                }
                v38 = (int64_t)v37 << 3;
                v39 = *(ptr_u *)(v26 + v38);
                if (v39 == NULL || (v39->f0x10_64 & v23) != 0) {
                    v25 = v37;
                    continue;
                }
                if (v27 == NULL) {
                    v40 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_0 = (uint64_t)v40;
                    if (v40 != NULL) {
                        v40 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v40, 0, 96, 257, 0, u"Object", u"Core", u"Engine", 0x408408400004000, class_141b72ed8__ctor_4, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_142471e78 = v40;
                    v41 = sub_1402dbf50();
                    v42 = *(ptr_u *)&g_142471e78;
                    sub_14033a060(sub_1402dbf50(), v42, v41);
                    v27 = *(ptr_u *)&g_142471e78;
                    v26 = *(ptr_u *)&g_1424f1f60;
                }
                if (v24 == v27 || v24 == NULL) {
                    v25 = v37;
                    break;
                }
                v43 = *(ptr_u *)(*(uint64_u *)(v26 + v38) + 80);
                if (v43 == NULL) {
                    v25 = v37;
                    continue;
                }
                for (;;) {
                    if (v43 == v24) {
                        v25 = v37;
                        goto break_b35;
                    }
                    v43 = (struct s_1403aa940_42 *)v43->f0x80_64;
                    if (v43 == NULL) {
                        v25 = v37;
                        break;
                    }
                }
            }
        }
    }
}
