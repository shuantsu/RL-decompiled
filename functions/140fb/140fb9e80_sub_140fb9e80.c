/* sub_140fb9e80 @ 0x140fb9e80
 * 531 bytes, 49 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb9f20 EnterCriticalSection (import)
 *   0x140fb9f30 LeaveCriticalSection (import)
 *   0x140fb9f70 SetEvent (import)
 *   0x140fb9fd3 EnterCriticalSection (import)
 *   0x140fb9fe4 LeaveCriticalSection (import)
 *   0x140fba00b LeaveCriticalSection (import)
 *   0x140fba034 (indirect)
 *   0x140fba04f (indirect)
 *   0x140fba07a SetEvent (import)
 * structure: 28 ifs, 0 switches, 6 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 8, class_141f17a40 slot 8, class_141f17d80 slot 8, class_141f1a790 slot 8, class_141f1b9b0 slot 8, class_141f1c5e8 slot 8, class_141f1c930 slot 8, class_141f1dd40 slot 8, … (21 in all)
 * vtable slots:
 *   slot 8 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 8 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 8 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 8 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 8 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 8 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 8 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 8 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 8 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 8 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 8 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 8 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 8 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 8 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 8 of 0x141f20220 vtable_141f20220 [code]
 *   slot 8 of 0x141f21eb8 vtable_141f21eb8 [code]
 * interface:
 *   signature: i32@rax sub_140fb9e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h */

struct s_140fb9e80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9e80_32) == 164, "");

struct s_140fb9e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb9e80_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9e80_33) == 24, "");

struct s_140fb9e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9e80_34) == 40, "");

// 0x140fb9e80 sub_140fb9e80 (531 bytes)
// likely: the result (heuristic)
int32_t sub_140fb9e80(struct class_141f1ed40 *a1, uint64_t a2)
{
    struct s_140fb9e80_32 *v1;
    int32_t v2, v7, v13, v15, v19, v24;
    void *v3, *v14, *v16, *v25;
    uint32_t v4, v5, v9, v10, v17, v18, v21, v22, v28;
    struct s_140fb9e80_33 *v6;
    uint64_t v8, v20, v27;
    bool v11, v23;
    struct s_140fb9e80_34 *v12, *v26;

    if ((uint32_t)a2 == 0) {
        return 14;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    if ((uint8_t)(a2 >> 32) != 0) {
        for (;;) {
            v2 = v1->f0x58_32;
            if (v2 < 0) {
                v3 = (void *)v1 + 96;
                EnterCriticalSection(v3) /* likely */;
                if ((int32_t)v1->f0x58_32 < 0) break;
                LeaveCriticalSection(v3) /* likely */;
            } else {
                v4 = v1->f0x58_32;
                v1->f0x58_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
                if ((uint32_t)v2 == v4) break;
            }
        }
        v5 = v1->f0xa0_32;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(v1->f0x98_64 + ((uint64_t)((uint32_t)a2 % v5) << 3));
            if (v6 != NULL) {
                while (v6->f0x10_32 != (uint32_t)a2) {
                    v6 = (struct s_140fb9e80_33 *)v6->f0x8_64;
                    if (v6 == NULL) break;
                }
            }
            if (v6 != NULL) {
                v6->f0x14_32 = v6->f0x14_32 + 1;
            }
        }
        v7 = v1->f0x58_32;
        if (v7 >= 0) {
            v8 = (uint32_t)v7;
            do {
                v9 = v8 - 1;
                v10 = v1->f0x58_32;
                v11 = (uint32_t)v8 == v10;
                v1->f0x58_32 = v11 ? v9 : v10;
                if (!v11) goto continue_140fba000;
                if (v9 != 0 || (int32_t)v1->f0x88_32 < 1) {
                    v12 = NULL;
                    goto L_b41;
                }
                SetEvent(v1->f0x90_64) /* likely */;
                v12 = NULL;
                goto L_b41;
            continue_140fba000:
                v13 = v1->f0x58_32;
                v8 = (uint32_t)v13;
            } while (v13 > -1);
        }
        v14 = (void *)v1 + 96;
        v12 = NULL;
        LeaveCriticalSection(v14) /* likely */;
    } else {
        for (;;) {
            v15 = v1->f0x0_32;
            if (v15 < 0) {
                v16 = (void *)v1 + 8;
                EnterCriticalSection(v16) /* likely */;
                if ((int32_t)v1->f0x0_32 < 0) break;
                LeaveCriticalSection(v16) /* likely */;
            } else {
                v17 = v1->f0x0_32;
                v1->f0x0_32 = (uint32_t)v15 == v17 ? (uint32_t)(v15 + 1) : v17;
                if ((uint32_t)v15 == v17) break;
            }
        }
        v18 = v1->f0x48_32;
        if (v18 == 0) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)((uint32_t)a2 % v18) << 3));
            if (v6 != NULL) {
                while (v6->f0x10_32 != (uint32_t)a2) {
                    v6 = (struct s_140fb9e80_33 *)v6->f0x8_64;
                    if (v6 == NULL) break;
                }
            }
            if (v6 != NULL) {
                v6->f0x14_32 = v6->f0x14_32 + 1;
            }
        }
        v19 = v1->f0x0_32;
        if (v19 >= 0) {
            v20 = (uint32_t)v19;
            do {
                v21 = v20 - 1;
                v22 = v1->f0x0_32;
                v23 = (uint32_t)v20 == v22;
                v1->f0x0_32 = v23 ? v21 : v22;
                if (!v23) goto continue_140fb9f4a;
                if (v21 != 0 || (int32_t)v1->f0x30_32 < 1) {
                    v12 = NULL;
                    goto L_b41;
                }
                SetEvent(v1->f0x38_64) /* likely */;
                v12 = NULL;
                goto L_b41;
            continue_140fb9f4a:
                v24 = v1->f0x0_32;
                v20 = (uint32_t)v24;
            } while (v24 > -1);
        }
        v25 = (void *)v1 + 8;
        v12 = NULL;
        LeaveCriticalSection(v25) /* likely */;
    }
L_b41:
    v26 = (struct s_140fb9e80_34 *)(v6 == NULL ? (uint64_t)v12 : (uint64_t)v6 - 16);
    if (v26 == NULL) {
        return 15;
    }
    v27 = a1->vt->vf7_Bytes(a1, v26) /* likely */;
    v28 = v26->f0x24_32;
    v26->f0x24_32 = v28 - 1;
    if (v28 == 1) {
        VCALL(&v26->f0x10_64, 3)((void *)v26 + 16) /* likely */;
    }
    return v27;
}
