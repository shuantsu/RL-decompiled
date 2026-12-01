/* sub_14102f170 @ 0x14102f170
 * 376 bytes, 31 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f1c0 sub_140fe3690
 *   0x14102f240 EnterCriticalSection (import)
 *   0x14102f250 LeaveCriticalSection (import)
 *   0x14102f279 LeaveCriticalSection (import)
 *   0x14102f2e0 SetEvent (import)
 * tail calls:
 *   (through a pointer)
 * structure: 17 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c28 g_142517c28 read 8
 * interface:
 *   signature: void sub_14102f170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102f170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[148];
    uint64_t f0xf0_64; /* struct s_14102f170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f170_0) == 248, "");

struct s_14102f170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe3690_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f170_1) == 12, "");

struct s_14102f170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f170_32) == 40, "");

struct s_140fe3690_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3690_0; /* likely: accessed elsewhere (types.h) */

struct s_14102f170_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f170_33) == 76, "");

struct s_14102f170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14102f170_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f170_34) == 24, "");

// 0x14102f170 sub_14102f170 (376 bytes)
// likely: that there is no result (heuristic)
void sub_14102f170(struct s_14102f170_0 *a1, struct s_14102f170_1 *a2)
{
    struct s_14102f170_32 *v1;
    struct s_140fe3690_1 *v2;
    uint32_t v3, v7, v8, v12, v13, v16;
    struct s_14102f170_33 *v4;
    int32_t v5, v10, v15;
    void *v6;
    struct s_14102f170_34 *v9;
    uint64_t v11;
    bool v14;

    v1 = (struct s_14102f170_32 *)a1->f0xf0_64;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0xf0_64 = 0;
    if (a2 != NULL) {
        v2 = (struct s_140fe3690_1 *)a2->f0x0_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_140fe3690(*(uint64_u *)&g_142517c28, v2) == 1) {
                a1->f0x50_64 = a2->f0x0_64;
                v3 = a2->f0x8_32;
                a1->f0x58_32 = v3;
                v4 = *(ptr_u *)&g_142517bf8;
                for (;;) {
                    v5 = v4->f0x0_32;
                    if (v5 < 0) {
                        v6 = (void *)v4 + 8;
                        EnterCriticalSection(v6) /* likely */;
                        if ((int32_t)v4->f0x0_32 < 0) break;
                        LeaveCriticalSection(v6) /* likely */;
                    } else {
                        v7 = v4->f0x0_32;
                        v4->f0x0_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
                        if ((uint32_t)v5 == v7) break;
                    }
                }
                v8 = v4->f0x48_32;
                if (v8 == 0) {
                    v9 = NULL;
                } else {
                    v9 = *(ptr_u *)(v4->f0x40_64 + ((uint64_t)(v3 % v8) << 3));
                    while (v9 != NULL) {
                        if (v9->f0x10_32 == v3) goto L_b12;
                        v9 = (struct s_14102f170_34 *)v9->f0x8_64;
                    }
                    v9 = NULL;
                L_b12:
                    if (v9 != NULL) {
                        v9->f0x14_32 = v9->f0x14_32 + 1;
                    }
                }
                v10 = v4->f0x0_32;
                if (v10 >= 0) {
                    v11 = (uint32_t)v10;
                    do {
                        v12 = v11 - 1;
                        v13 = v4->f0x0_32;
                        v14 = (uint32_t)v11 == v13;
                        v4->f0x0_32 = v14 ? v12 : v13;
                        if (!v14) goto continue_14102f26f;
                        if (v12 != 0 || (int32_t)v4->f0x30_32 < 1) goto L_b21;
                        SetEvent(v4->f0x38_64) /* likely */;
                        goto L_b21;
                    continue_14102f26f:
                        v15 = v4->f0x0_32;
                        v11 = (uint32_t)v15;
                    } while (v15 > -1);
                }
                LeaveCriticalSection((void *)v4 + 8) /* likely */;
            L_b21:
                a1->f0xf0_64 = v9 == NULL ? 0 : (uint64_t)v9 - 16;
            }
        }
    }
    if (v1 != NULL) {
        v16 = v1->f0x24_32;
        v1->f0x24_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */; return;
        }
    }
    return;
}
