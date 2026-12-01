/* sub_141008c40 @ 0x141008c40
 * 293 bytes, 27 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141008cb0 EnterCriticalSection (import)
 *   0x141008cc0 LeaveCriticalSection (import)
 *   0x141008ce4 LeaveCriticalSection (import)
 *   0x141008d00 (indirect)
 *   0x141008d1f (indirect)
 *   0x141008d36 (indirect)
 *   0x141008d5d SetEvent (import)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_141008c40(i32 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141008c40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008c40_32) == 76, "");

struct s_141008c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141008c40_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141008c40_33) == 24, "");

// 0x141008c40 sub_141008c40 (293 bytes)
// likely: the result (heuristic)
uint64_t sub_141008c40(uint32_t a1)
{
    struct s_141008c40_32 *v1;
    int32_t v2, v7, v13, v14;
    void *v3, *v15, *v16, *v18, *v21;
    uint32_t v4, v5, v10, v11, v17, v19, v20;
    struct s_141008c40_33 *v6;
    uint64_t v8, v9;
    bool v12;

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 8;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x48_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_141008c40_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x0_32;
    if (v7 < 0) {
        v8 = LeaveCriticalSection((void *)v1 + 8) /* likely */;
    } else {
        v9 = (uint32_t)v7;
        for (;;) {
            v10 = v9 - 1;
            v11 = v1->f0x0_32;
            v12 = (uint32_t)v9 == v11;
            v1->f0x0_32 = v12 ? v10 : v11;
            if (v12) break;
            v13 = v1->f0x0_32;
            if (v13 <= -1) {
                v8 = LeaveCriticalSection((void *)v1 + 8) /* likely */;
                goto L_b18;
            }
            v9 = (uint32_t)v13;
        }
        if (v10 != 0) {
            v8 = v12 ? v9 : (uint64_t)v11;
        } else {
            v14 = v1->f0x30_32;
            if (v14 < 1) {
                v8 = (uint32_t)v14;
            } else {
                v8 = SetEvent(v1->f0x38_64) /* likely */;
            }
        }
    }
L_b18:
    v15 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v15 == NULL) {
        return v8;
    }
    VCALL(v15, 38)(v15) /* likely */;
    v16 = v15 + 36;
    v17 = *(uint32_u *)v16;
    *(uint32_u *)v16 = v17 - 1;
    if (v17 == 1) {
        v18 = v15 + 16;
        VCALL(v18, 3)(v18) /* likely */;
    }
    v19 = *(uint32_u *)v16;
    v20 = v19 - 1;
    *(uint32_u *)v16 = v20;
    if (v19 != 1) {
        v8 = v20;
    } else {
        v21 = v15 + 16;
        v8 = VCALL(v21, 3)(v21) /* likely */;
    }
    return v8;
}
