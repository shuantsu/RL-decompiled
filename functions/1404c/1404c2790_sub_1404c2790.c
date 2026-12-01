/* sub_1404c2790 @ 0x1404c2790
 * 719 bytes, 38 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2a90
 * calls:
 *   0x1404c2817 sub_14038f5c0
 *   0x1404c2870 class_141b5e8a8::class_141b5e8a8
 *   0x1404c2896 sub_1403ad9a0
 *   0x1404c28a2 sub_1403ae6f0
 *   0x1404c28b5 sub_1404eef80
 *   0x1404c28c3 sub_14033a060
 *   0x1404c295a sub_1402d7bd0
 *   0x1404c297b sub_140324c10
 *   0x1404c29ac sub_1402d7bd0
 *   0x1404c29cc sub_140324c10
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bb7962 u"MaterialExpressionLandscapeLayerBlend"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5b98 g_1424f5b98 read|write 8
 * interface:
 *   signature: i64@rax sub_1404c2790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404c2790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404c2790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2790_0) == 2116, "");

struct s_1404c2790_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2790_2) == 16, "");

struct s_1404c2790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2790_1) == 16, "");

struct s_1404c2790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c2790_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2790_32) == 204, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404c2790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404c2790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2790_33) == 136, "");

// 0x1404c2790 sub_1404c2790 (719 bytes)
// likely: the result (heuristic)
struct s_1404c2790_0 *sub_1404c2790(struct s_1404c2790_0 *a1, struct s_1404c2790_1 *a2, struct s_1404c2790_2 *a3)
{
    uint64_t v1, v3, v7, v10, v14, v20, v21, v26;
    int32_t v2, v11, v12, v16, v17, v18, v19, v22, v23, v24, v25, v27, v28;
    struct s_1404c2790_32 *v4;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    void *v8, *v13, *v15;
    struct s_1404c2790_33 *v9;

    if ((int32_t)a1->f0x840_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x838_64);
        if (v4 == NULL) goto continue_b36;
        if (*(uint64_u *)&g_1424f5b98 == 0) {
            v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 224, 0, 0, u"MaterialExpressionLandscapeLayerBlend", u"Engine", u"Engine", 0x408408400004000, class_141bc2a78__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile, v5) /* likely */;
            }
            *(ptr_u *)&g_1424f5b98 = v6;
            v7 = *(uint64_u *)&g_142471e78;
            if (v7 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(uint64_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424f5b98;
            }
            sub_14033a060(sub_1404eef80(), v6, v7);
            v1 = v3;
        }
        v8 = *(ptr_u *)&g_1424f5b98;
        if (v8 != NULL) {
            v9 = (struct s_1404c2790_33 *)v4->f0x50_64;
            if (v9 == NULL) goto continue_b36;
            while (v9 != v8) {
                v9 = (struct s_1404c2790_33 *)v9->f0x80_64;
                if (v9 == NULL) goto continue_b36;
            }
        }
        if ((int32_t)v4->f0xc8_32 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = a2->f0x8_32;
                v13 = (void *)v4->f0xc0_64;
                if (v12 >= 1) {
                    v14 = *(uint64_u *)(v13 + v10);
                    v15 = (void *)a2->f0x0_64;
                    v16 = 0;
                    do {
                        if (*(uint64_u *)v15 == v14) goto L_b27;
                        v17 = v16 + 1;
                        v15 = v15 + 8;
                        v16 = v17;
                    } while (v16 < v12);
                }
                v18 = v12 + 1;
                a2->f0x8_32 = v18;
                v19 = a2->f0xc_32;
                if (v18 > v19) {
                    v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    a2->f0xc_32 = v20;
                    v21 = a2->f0x0_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(a2->f0x0_64 + ((int64_t)v12 << 3)) = *(uint64_u *)(v13 + v10);
            L_b27:
                if ((uint32_t)v12 == a2->f0x8_32) goto continue_b33;
                v22 = a3->f0x8_32;
                v23 = v22 + 1;
                a3->f0x8_32 = v23;
                v24 = a3->f0xc_32;
                if (v23 > v24) {
                    v25 = (uint32_t)sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 16);
                    a3->f0xc_32 = v25;
                    v26 = a3->f0x0_64;
                    if (v26 != 0 || v25 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 4), 8) /* likely */;
                    }
                }
                *(uint128_u *)(a3->f0x0_64 + ((int64_t)v22 << 4)) = *(uint128_u *)((void *)v4 + 208);
            continue_b33:
                v27 = v11 + 1;
                v10 = v10 + 144;
                v11 = v27;
            } while (v11 < (int32_t)v4->f0xc8_32);
            v1 = v3;
        }
    continue_b36:
        v28 = v2 + 1;
        v1 = v1 + 8;
        v2 = v28;
        v3 = v1;
    } while (v2 < (int32_t)a1->f0x840_32);
    return a1;
}
