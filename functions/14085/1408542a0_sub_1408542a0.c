/* sub_1408542a0 @ 0x1408542a0
 * 679 bytes, 42 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085430d sub_14038f5c0
 *   0x140854370 class_141b5e8a8::class_141b5e8a8
 *   0x140854396 sub_1403ad9a0
 *   0x1408543a2 sub_1403ae6f0
 *   0x1408543b5 sub_1406ce6c0
 *   0x1408543c3 sub_14033a060
 *   0x1408543e2 sub_1406ce6c0
 *   0x140854402 sub_1406ce2c0
 *   0x140854410 sub_1406ce480
 *   0x14085443a _wcsicmp (import)
 *   0x14085446d sub_1406ce480
 *   0x1408544b5 sub_1402d7bd0
 *   0x1408544d7 sub_140324c10
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141caf6ea u"SeqVar_Vector"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff128 g_1424ff128 read|write 8
 * interface:
 *   signature: i64@rax sub_1408542a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140853fe0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408542a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408542a0_0) == 284, "");

struct s_1408542a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408542a0_1) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408542a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408542a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408542a0_32) == 136, "");

struct s_1408542a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408542a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408542a0_33) == 88, "");

struct s_1408542a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408542a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408542a0_34) == 136, "");

// 0x1408542a0 sub_1408542a0 (679 bytes)
// likely: the result (heuristic)
struct s_1408542a0_0 *sub_1408542a0(struct s_1408542a0_0 *a1, struct s_1408542a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v7, v9, v10, v11, v13, v16, v21, v22;
    int32_t v2, v14, v18, v19, v20, v23, v24;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    struct s_1408542a0_32 *v8;
    void *v12;
    struct s_1408542a0_33 *v15;
    struct s_1408542a0_34 *v17;

    if ((int32_t)a1->f0x118_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x110_64 + v1;
        if (*(uint64_u *)&g_1424ff128 == 0) {
            v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 240, 0, 0, u"SeqVar_Vector", u"Engine", u"Engine", 0x408408400004000, class_141cd3a38__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff128 = v5;
            v6 = *(uint64_u *)&g_142471e78;
            if (v6 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(uint64_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424ff128;
            }
            sub_14033a060(sub_1406ce6c0(), v5, v6);
        }
        v7 = *(uint64_u *)&g_1424ff128;
        if ((*(uint8_t *)(v3 + 80) & 1) == 0) {
            v8 = *(ptr_u *)v3;
            if (v8 == NULL) goto continue_b40;
            v9 = sub_1406ce6c0();
            while ((uint64_t)v8 != v9) {
                v8 = (struct s_1408542a0_32 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b40;
            }
            if (v7 != *(uint64_u *)v3) {
                if (v7 != sub_1406ce2c0()) goto continue_b40;
                v10 = sub_1406ce480();
                if (*(uint64_u *)v3 != v10) goto continue_b40;
            }
        }
        if (a3 != 0) {
            if (*(uint32_u *)(v3 + 32) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)(v3 + 24);
            }
            if ((uint32_t)_wcsicmp(v11, a3) /* likely */ != 0) goto continue_b40;
        }
        v12 = (void *)(v3 + 16);
        if (*(int32_u *)v12 >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + *(uint64_u *)(v3 + 8));
                if (v15 == NULL) goto continue_b37;
                v16 = sub_1406ce480();
                if (v16 != 0) {
                    v17 = (struct s_1408542a0_34 *)v15->f0x50_64;
                    if (v17 == NULL) goto continue_b37;
                    while ((uint64_t)v17 != v16) {
                        v17 = (struct s_1408542a0_34 *)v17->f0x80_64;
                        if (v17 == NULL) goto continue_b37;
                    }
                }
                if ((uint64_t)v15 == 0xffffffffffffff20) goto continue_b37;
                v18 = a2->f0x8_32;
                v19 = v18 + 1;
                a2->f0x8_32 = v19;
                v20 = a2->f0xc_32;
                if (v19 > v20) {
                    v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
                    a2->f0xc_32 = v21;
                    v22 = a2->f0x0_64;
                    if (v22 != 0 || (int32_t)v21 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a2->f0x0_64 + ((int64_t)v18 << 3)) = (void *)v15 + 224;
            continue_b37:
                v23 = v14 + 1;
                v13 = v13 + 8;
                v14 = v23;
            } while (v14 < *(int32_u *)v12);
        }
    continue_b40:
        v24 = v2 + 1;
        v1 = v1 + 88;
        v2 = v24;
    } while (v2 < (int32_t)a1->f0x118_32);
    return a1;
}
