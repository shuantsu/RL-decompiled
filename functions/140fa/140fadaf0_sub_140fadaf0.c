/* sub_140fadaf0 @ 0x140fadaf0
 * 465 bytes, 34 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fadba9 EnterCriticalSection (import)
 *   0x140fadbc0 LeaveCriticalSection (import)
 *   0x140fadbf6 LeaveCriticalSection (import)
 *   0x140fadc1d sub_140fa5080
 *   0x140fadc60 (indirect)
 *   0x140fadcb6 SetEvent (import)
 * structure: 21 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: void sub_140fadaf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140fadaf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadaf0_0) == 12, "");

struct s_140fadaf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadaf0_1) == 40, "");

struct s_140fadaf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[9];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadaf0_32) == 14, "");

struct s_140fadaf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadaf0_33) == 604, "");

struct s_140fadaf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fadaf0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadaf0_34) == 24, "");

// 0x140fadaf0 sub_140fadaf0 (465 bytes)
// likely: that there is no result (heuristic)
void sub_140fadaf0(struct s_140fadaf0_0 *a1, struct s_140fadaf0_1 *a2)
{
    void *v1, *v6;
    struct s_140fadaf0_32 *v2;
    struct s_140fadaf0_33 *v3;
    uint32_t v4, v7, v8, v12, v13, v16, v17, v18, v20;
    int32_t v5, v10, v15;
    struct s_140fadaf0_34 *v9;
    uint64_t v11, v19;
    bool v14;

    v1 = (void *)a1->f0x0_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a1->f0x8_32 << 3)) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        if (v2->f0xd_8 != 4) goto continue_b28;
        v3 = *(ptr_u *)&g_142517bf8;
        v4 = v2->f0x0_32;
        for (;;) {
            v5 = v3->f0x210_32;
            if (v5 < 0) {
                v6 = (void *)v3 + 536;
                EnterCriticalSection(v6) /* likely */;
                if ((int32_t)v3->f0x210_32 < 0) break;
                LeaveCriticalSection(v6) /* likely */;
            } else {
                v7 = v3->f0x210_32;
                v3->f0x210_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
                if ((uint32_t)v5 == v7) break;
            }
        }
        v8 = v3->f0x258_32;
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)(v3->f0x250_64 + ((uint64_t)(v4 % v8) << 3));
            if (v9 != NULL) {
                while (v9->f0x10_32 != v4) {
                    v9 = (struct s_140fadaf0_34 *)v9->f0x8_64;
                    if (v9 == NULL) break;
                }
            }
            if (v9 != NULL) {
                v9->f0x14_32 = v9->f0x14_32 + 1;
            }
        }
        v10 = v3->f0x210_32;
        if (v10 < 0) {
            LeaveCriticalSection((void *)v3 + 536) /* likely */;
        } else {
            v11 = (uint32_t)v10;
            for (;;) {
                v12 = v11 - 1;
                v13 = v3->f0x210_32;
                v14 = (uint32_t)v11 == v13;
                v3->f0x210_32 = v14 ? v12 : v13;
                if (v14) break;
                v15 = v3->f0x210_32;
                if (v15 <= -1) {
                    LeaveCriticalSection((void *)v3 + 536) /* likely */;
                    goto L_b20;
                }
                v11 = (uint32_t)v15;
            }
            if (v12 == 0 && (int32_t)v3->f0x240_32 >= 1) {
                SetEvent(v3->f0x248_64) /* likely */;
            }
        }
    L_b20:
        if (v9 == NULL) goto continue_b28;
        v16 = a2->f0x20_32;
        v17 = a2->f0x24_32;
        if (v16 >= v17) {
            if ((uint8_t)sub_140fa5080((void *)a2 + 24, v17 == 0 ? 1 : (v17 >> 1) + v17) == 0) goto L_b26;
        }
        if (v16 < a2->f0x24_32) {
            v18 = a2->f0x20_32;
            a2->f0x20_32 = v18 + 1;
            v19 = a2->f0x18_64 + ((uint64_t)v18 << 3);
            if (v19 != 0) {
                *(ptr_u *)v19 = v9;
                v9->f0x14_32 = v9->f0x14_32 + 1;
            }
        }
    L_b26:
        v20 = v9->f0x14_32;
        v9->f0x14_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
        }
    continue_b28:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 3));
    return;
}
