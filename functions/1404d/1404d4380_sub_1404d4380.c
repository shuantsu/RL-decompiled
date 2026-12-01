/* sub_1404d4380 @ 0x1404d4380
 * 1317 bytes, 73 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c30b0
 * calls:
 *   0x1404d43c6 sub_140324c10
 *   0x1404d43f5 sub_140324c10
 *   0x1404d4447 sub_14038f5c0
 *   0x1404d44b1 class_141b5e8a8::class_141b5e8a8
 *   0x1404d44d7 sub_1403ad9a0
 *   0x1404d44e3 sub_1403ae6f0
 *   0x1404d44f6 sub_1404eef80
 *   0x1404d4504 sub_14033a060
 *   0x1404d4582 sub_1402d7bd0
 *   0x1404d45a3 sub_140324c10
 *   0x1404d45d7 sub_1402d7bd0
 *   0x1404d45f7 sub_140324c10
 *   0x1404d4687 sub_14038f5c0
 *   0x1404d46f1 class_141b5e8a8::class_141b5e8a8
 *   0x1404d4717 sub_1403ad9a0
 *   0x1404d4723 sub_1403ae6f0
 *   0x1404d4736 sub_1404eef80
 *   0x1404d4744 sub_14033a060
 *   0x1404d47c2 sub_1402d7bd0
 *   0x1404d47e3 sub_140324c10
 *   0x1404d481a sub_1402d7bd0
 *   0x1404d483a sub_140324c10
 * tail calls:
 *   sub_1404c2790
 * structure: 40 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bb78c2 u"MaterialExpressionTerrainLayerWeight"
 *   0x141bb7912 u"MaterialExpressionTerrainLayerSwitch"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5948 g_1424f5948 read|write 8
 *   0x1424f5958 g_1424f5958 read|write 8
 * interface:
 *   signature: void sub_1404d4380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404c2790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404d4380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4380_0) == 2116, "");

struct s_1404d4380_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4380_2) == 16, "");

struct s_1404d4380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4380_1) == 16, "");

struct s_1404d4380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404d4380_33 * */
    uint8_t _pad_0x58[224];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4380_32) == 320, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404d4380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404d4380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4380_33) == 136, "");

struct s_1404d4380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404d4380_35 * */
    uint8_t _pad_0x58[224];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4380_34) == 320, "");

struct s_1404d4380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404d4380_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4380_35) == 136, "");

// 0x1404d4380 sub_1404d4380 (1317 bytes)
// likely: that there is no result (heuristic)
void sub_1404d4380(struct s_1404d4380_0 *a1, struct s_1404d4380_1 *a2, struct s_1404d4380_2 *a3)
{
    uint64_t v1, v2, v3, v8, v12, v18, v19, v24, v27, v32, v36, v42, v43, v48;
    int32_t v4, v11, v14, v15, v16, v17, v20, v21, v22, v23, v25, v26, v28, v35, v38, v39, v40, v41, v44,
        v45, v46, v47, v49;
    struct s_1404d4380_32 *v5;
    struct class_141b5e8a8 *v6;
    struct class_141b5e8a8 *v7;
    void *v9, *v13, *v33, *v37;
    struct s_1404d4380_33 *v10;
    struct s_1404d4380_34 *v29;
    struct class_141b5e8a8 *v30;
    struct class_141b5e8a8 *v31;
    struct s_1404d4380_35 *v34;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x840_32 < 1) {
        sub_1404c2790(a1, a2, a3); return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + a1->f0x838_64);
        if (v5 == NULL) goto continue_b38;
        if (*(uint64_u *)&g_1424f5958 == 0) {
            v6 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v6, 0, 344, 0, 0, u"MaterialExpressionTerrainLayerWeight", u"Engine", u"Engine", 0x408408400004000, class_141bcc9f0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424f5958 = v7;
            v8 = *(uint64_u *)&g_142471e78;
            if (v8 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(uint64_u *)&g_142471e78;
                v7 = *(ptr_u *)&g_1424f5958;
            }
            sub_14033a060(sub_1404eef80(), v7, v8);
        }
        v9 = *(ptr_u *)&g_1424f5958;
        if (v9 != NULL) {
            v10 = (struct s_1404d4380_33 *)v5->f0x50_64;
            if (v10 == NULL) goto continue_b38;
            while (v10 != v9) {
                v10 = (struct s_1404d4380_33 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b38;
            }
        }
        v11 = a2->f0x8_32;
        if (v11 >= 1) {
            v12 = v5->f0x138_64;
            v13 = (void *)a2->f0x0_64;
            v14 = 0;
            do {
                if (*(uint64_u *)v13 == v12) goto L_b31;
                v15 = v14 + 1;
                v13 = v13 + 8;
                v14 = v15;
            } while (v14 < v11);
        }
        v16 = v11 + 1;
        a2->f0x8_32 = v16;
        v17 = a2->f0xc_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
            a2->f0xc_32 = v18;
            v19 = a2->f0x0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v11 << 3)) = v5->f0x138_64;
    L_b31:
        if ((uint32_t)v11 != a2->f0x8_32) {
            v20 = a3->f0x8_32;
            v21 = v20 + 1;
            a3->f0x8_32 = v21;
            v22 = a3->f0xc_32;
            if (v21 > v22) {
                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 16);
                a3->f0xc_32 = v23;
                v24 = a3->f0x0_64;
                if (v24 != 0 || v23 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 4), 8) /* likely */;
                }
            }
            *(uint128_u *)(((int64_t)v20 << 4) + a3->f0x0_64) = *(uint128_u *)((void *)v5 + 324);
        }
    continue_b38:
        v25 = v4 + 1;
        v26 = a1->f0x840_32;
        v3 = v3 + 8;
        v4 = v25;
    } while (v4 < v26);
    if (v26 < 1) {
        sub_1404c2790(a1, a2, a3); return;
    }
    v27 = 0;
    v28 = 0;
    do {
        v29 = *(ptr_u *)(v27 + a1->f0x838_64);
        if (v29 == NULL) goto continue_b71;
        if (*(uint64_u *)&g_1424f5948 == 0) {
            v30 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v30 == NULL) {
                v31 = NULL;
            } else {
                v31 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v30, 0, 344, 0, 0, u"MaterialExpressionTerrainLayerSwitch", u"Engine", u"Engine", 0x408408400004000, class_141bcc6d0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424f5948 = v31;
            v32 = *(uint64_u *)&g_142471e78;
            if (v32 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v32 = *(uint64_u *)&g_142471e78;
                v31 = *(ptr_u *)&g_1424f5948;
            }
            sub_14033a060(sub_1404eef80(), v31, v32);
        }
        v33 = *(ptr_u *)&g_1424f5948;
        if (v33 != NULL) {
            v34 = (struct s_1404d4380_35 *)v29->f0x50_64;
            if (v34 == NULL) goto continue_b71;
            while (v34 != v33) {
                v34 = (struct s_1404d4380_35 *)v34->f0x80_64;
                if (v34 == NULL) goto continue_b71;
            }
        }
        v35 = a2->f0x8_32;
        if (v35 >= 1) {
            v36 = v29->f0x138_64;
            v37 = (void *)a2->f0x0_64;
            v38 = 0;
            do {
                if (*(uint64_u *)v37 == v36) goto L_b64;
                v39 = v38 + 1;
                v37 = v37 + 8;
                v38 = v39;
            } while (v38 < v35);
        }
        v40 = v35 + 1;
        a2->f0x8_32 = v40;
        v41 = a2->f0xc_32;
        if (v40 > v41) {
            v42 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v41, 8);
            a2->f0xc_32 = v42;
            v43 = a2->f0x0_64;
            if (v43 != 0 || (int32_t)v42 >= 1) {
                a2->f0x0_64 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v35 << 3)) = v29->f0x138_64;
    L_b64:
        if ((uint32_t)v35 != a2->f0x8_32) {
            v44 = a3->f0x8_32;
            v45 = v44 + 1;
            a3->f0x8_32 = v45;
            v46 = a3->f0xc_32;
            if (v45 > v46) {
                v47 = (uint32_t)sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 16);
                a3->f0xc_32 = v47;
                v48 = a3->f0x0_64;
                if (v48 != 0 || v47 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v48, (uint32_t)(v47 << 4), 8) /* likely */;
                }
            }
            *(uint128_u *)(a3->f0x0_64 + ((int64_t)v44 << 4)) = *(uint128_u *)((void *)v29 + 324);
        }
    continue_b71:
        v49 = v28 + 1;
        v27 = v27 + 8;
        v28 = v49;
    } while (v28 < (int32_t)a1->f0x840_32);
    sub_1404c2790(a1, a2, a3); return;
}
