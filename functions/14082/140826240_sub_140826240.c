/* sub_140826240 @ 0x140826240
 * 771 bytes, 35 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408262a1 sub_14038f5c0
 *   0x140826318 class_141b5e8a8::class_141b5e8a8
 *   0x14082633b sub_1406b8ac0
 *   0x140826347 sub_1406bc770
 *   0x14082635a sub_1406cbb00
 *   0x140826368 sub_14033a060
 *   0x1408263a9 sub_1409497a0
 *   0x1408263d6 (indirect)
 *   0x1408263f8 (indirect)
 *   0x140826422 (indirect)
 *   0x140826450 (indirect)
 *   0x140826465 sub_14094bd50
 *   0x140826476 sub_14094bd50
 *   0x140826499 (indirect)
 *   0x1408264c4 (indirect)
 *   0x140826500 (indirect)
 * structure: 27 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca509a u"LocalPlayer"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb828 g_1424fb828 read|write 8
 *   0x1424feba8 g_1424feba8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140826240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140824f00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_140826240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140826240_33 * */
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826240_0) == 120, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140826240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140826240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826240_32) == 136, "");

struct s_1409497a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140826240_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[624];
    uint64_t f0x4f8_64; /* pointer */
    uint8_t _pad_0x500[160];
    uint64_t f0x5a0_64; /* pointer */
    uint8_t _pad_0x5a8[8];
    uint64_t f0x5b0_64; /* pointer */
    uint8_t _pad_0x5b8[56];
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140826240_33) == 1532, "");

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

// 0x140826240 sub_140826240 (771 bytes)
// likely: the result (heuristic)
int32_t sub_140826240(struct s_140826240_0 *a1, uint64_t a2, struct s_140396360_0 *a3)
{
    void *v1, *v7, *v9, *v11, *v12, *v14, *v18;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4, v16;
    struct s_140826240_32 *v5;
    struct s_140826240_33 *v6, *v8, *v10, *v13, *v15;
    int32_t v17, v19;

    if (a1->f0x18_64 == 0) {
        return 0;
    }
    if (*(uint64_u *)&g_1424fb810 != 0) {
        if ((uint64_t)a1 != 96) {
            v1 = *(ptr_u *)&g_1424feba8;
            if (v1 == NULL) {
                v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v2 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 1248, 12, 0, u"LocalPlayer", u"Engine", u"Engine", 0x408408400004000, sub_14082a700, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424feba8 = v3;
                v4 = *(uint64_u *)&g_1424fb828;
                if (v4 == 0) {
                    *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
                    sub_1406bc770();
                    v4 = *(uint64_u *)&g_1424fb828;
                    v3 = *(ptr_u *)&g_1424feba8;
                }
                sub_14033a060(sub_1406cbb00(), v3, v4);
                v1 = *(ptr_u *)&g_1424feba8;
                if (v1 == NULL) goto L_b14;
            }
            v5 = *(ptr_u *)((void *)a1 - 16);
            if (v5 == NULL) goto L_b15;
            while (v5 != v1) {
                v5 = (struct s_140826240_32 *)v5->f0x80_64;
                if (v5 == NULL) goto L_b15;
            }
        L_b14:
            if (a1->f0x70_64 != 0) goto L_b16;
        }
    }
L_b15:
    if ((uint32_t)sub_1409497a0(*(uint64_u *)&g_1424ffc98, a2, a3) != 0) {
        return 1;
    }
L_b16:
    v6 = (struct s_140826240_33 *)a1->f0x18_64;
    v7 = (void *)v6->f0x5b0_64;
    if (v7 != NULL) {
        if ((uint32_t)VCALL(v7, 75)(v7, a2, a3, v6->f0x280_64) /* likely */ != 0) {
            return 1;
        }
    }
    v8 = (struct s_140826240_33 *)a1->f0x18_64;
    if ((uint32_t)VCALL(v8, 75)(v8, a2, a3, v8->f0x280_64) /* likely */ != 0) {
        return 1;
    }
    v9 = *(ptr_u *)(a1->f0x18_64 + 640);
    if (v9 != NULL) {
        if ((uint32_t)VCALL(v9, 75)(v9, a2, a3) /* likely */ != 0) {
            return 1;
        }
    }
    v10 = (struct s_140826240_33 *)a1->f0x18_64;
    v11 = (void *)v10->f0x4f8_64;
    if (v11 != NULL) {
        if ((uint32_t)VCALL(v11, 75)(v11, a2, a3, v10->f0x280_64) /* likely */ != 0) {
            return 1;
        }
    }
    if (sub_14094bd50(*(uint64_u *)&g_1424ffc98) != 0) {
        v12 = (void *)sub_14094bd50(*(uint64_u *)&g_1424ffc98);
        if ((uint32_t)VCALL(v12, 75)(v12, a2, a3, *(uint64_u *)(a1->f0x18_64 + 640)) /* likely */ != 0) {
            return 1;
        }
    }
    v13 = (struct s_140826240_33 *)a1->f0x18_64;
    v14 = (void *)v13->f0x5a0_64;
    if (v14 != NULL) {
        if ((uint32_t)VCALL(v14, 75)(v14, a2, a3, v13->f0x280_64) /* likely */ != 0) {
            return 1;
        }
    }
    v15 = (struct s_140826240_33 *)a1->f0x18_64;
    if ((int32_t)v15->f0x5f8_32 < 1) {
        return 0;
    }
    v16 = 0;
    v17 = 0;
    do {
        v18 = *(ptr_u *)(v16 + v15->f0x5f0_64);
        if (v18 != NULL) {
            if ((uint32_t)VCALL(v18, 75)(v18, a2, a3, v15->f0x280_64) /* likely */ != 0) {
                return 1;
            }
        }
        v19 = v17 + 1;
        v15 = (struct s_140826240_33 *)a1->f0x18_64;
        v16 = v16 + 8;
        v17 = v19;
    } while (v17 < (int32_t)v15->f0x5f8_32);
    return 0;
}
