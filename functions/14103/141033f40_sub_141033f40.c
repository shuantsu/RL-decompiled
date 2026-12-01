/* sub_141033f40 @ 0x141033f40
 * 562 bytes, 50 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033fd9 EnterCriticalSection (import)
 *   0x141033ff0 LeaveCriticalSection (import)
 *   0x141034050 SetEvent (import)
 *   0x1410340b9 EnterCriticalSection (import)
 *   0x1410340d0 LeaveCriticalSection (import)
 *   0x14103410e LeaveCriticalSection (import)
 *   0x141034131 (indirect)
 *   0x141034161 SetEvent (import)
 * structure: 28 ifs, 0 switches, 6 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_141033f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141033f40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033f40_0) == 6, "");

struct s_141033f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[44];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint64_t f0x350_64;
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
    uint8_t _pad_0x364[12];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[44];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[4];
    uint64_t f0x3a8_64;
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033f40_32) == 956, "");

struct s_141033f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141033f40_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033f40_33) == 24, "");

// 0x141033f40 sub_141033f40 (562 bytes)
// likely: the result; parameter a3 (heuristic)
void *sub_141033f40(struct s_141033f40_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v10, v11, v17, v18, v21, v22, v27;
    struct s_141033f40_32 *v2;
    int32_t v3, v8, v13, v15, v19, v24;
    void *v4, *v14, *v16, *v25;
    struct s_141033f40_33 *v7, *v26;
    uint64_t v9, v20;
    bool v12, v23;

    *(uint64_u *)a2 = 0;
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return a2;
    }
    v2 = *(ptr_u *)&g_142517bf8;
    if (a1->f0x5_8 == 0) {
        for (;;) {
            v3 = v2->f0x318_32;
            if (v3 < 0) {
                v4 = (void *)v2 + 800;
                EnterCriticalSection(v4) /* likely */;
                if ((int32_t)v2->f0x318_32 < 0) break;
                LeaveCriticalSection(v4) /* likely */;
            } else {
                v5 = v2->f0x318_32;
                v2->f0x318_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
                if ((uint32_t)v3 == v5) break;
            }
        }
        v6 = v2->f0x360_32;
        if (v6 == 0) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v2->f0x358_64 + ((uint64_t)(v1 % v6) << 3));
            if (v7 != NULL) {
                while (v7->f0x10_32 != v1) {
                    v7 = (struct s_141033f40_33 *)v7->f0x8_64;
                    if (v7 == NULL) break;
                }
            }
            if (v7 != NULL) {
                v7->f0x14_32 = v7->f0x14_32 + 1;
            }
        }
        v8 = v2->f0x318_32;
        if (v8 >= 0) {
            v9 = (uint32_t)v8;
            do {
                v10 = v9 - 1;
                v11 = v2->f0x318_32;
                v12 = (uint32_t)v9 == v11;
                v2->f0x318_32 = v12 ? v10 : v11;
                if (!v12) goto continue_1410340fd;
                if (v10 != 0 || (int32_t)v2->f0x348_32 < 1) goto L_b41;
                SetEvent(v2->f0x350_64) /* likely */;
                goto L_b41;
            continue_1410340fd:
                v13 = v2->f0x318_32;
                v9 = (uint32_t)v13;
            } while (v13 > -1);
        }
        v14 = (void *)v2 + 800;
        LeaveCriticalSection(v14) /* likely */;
    } else {
        for (;;) {
            v15 = v2->f0x370_32;
            if (v15 < 0) {
                v16 = (void *)v2 + 888;
                EnterCriticalSection(v16) /* likely */;
                if ((int32_t)v2->f0x370_32 < 0) break;
                LeaveCriticalSection(v16) /* likely */;
            } else {
                v17 = v2->f0x370_32;
                v2->f0x370_32 = (uint32_t)v15 == v17 ? (uint32_t)(v15 + 1) : v17;
                if ((uint32_t)v15 == v17) break;
            }
        }
        v18 = v2->f0x3b8_32;
        if (v18 == 0) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v2->f0x3b0_64 + ((uint64_t)(v1 % v18) << 3));
            if (v7 != NULL) {
                while (v7->f0x10_32 != v1) {
                    v7 = (struct s_141033f40_33 *)v7->f0x8_64;
                    if (v7 == NULL) break;
                }
            }
            if (v7 != NULL) {
                v7->f0x14_32 = v7->f0x14_32 + 1;
            }
        }
        v19 = v2->f0x370_32;
        if (v19 >= 0) {
            v20 = (uint32_t)v19;
            do {
                v21 = v20 - 1;
                v22 = v2->f0x370_32;
                v23 = (uint32_t)v20 == v22;
                v2->f0x370_32 = v23 ? v21 : v22;
                if (!v23) goto continue_14103401d;
                if (v21 != 0 || (int32_t)v2->f0x3a0_32 < 1) goto L_b41;
                SetEvent(v2->f0x3a8_64) /* likely */;
                goto L_b41;
            continue_14103401d:
                v24 = v2->f0x370_32;
                v20 = (uint32_t)v24;
            } while (v24 > -1);
        }
        v25 = (void *)v2 + 888;
        LeaveCriticalSection(v25) /* likely */;
    }
L_b41:
    v26 = *(ptr_u *)a2;
    *(ptr_u *)a2 = v7;
    if (v26 != NULL) {
        v27 = v26->f0x14_32;
        v26->f0x14_32 = v27 - 1;
        if (v27 == 1) {
            VCALL(v26, 3)(v26) /* likely */;
        }
    }
    return a2;
}
