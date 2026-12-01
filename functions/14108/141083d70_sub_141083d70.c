/* sub_141083d70 @ 0x141083d70
 * 424 bytes, 33 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141083e10 EnterCriticalSection (import)
 *   0x141083e20 LeaveCriticalSection (import)
 *   0x141083e57 LeaveCriticalSection (import)
 *   0x141083eaa (indirect)
 *   0x141083ebd sub_141056770
 *   0x141083ed8 (indirect)
 *   0x141083f0d SetEvent (import)
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_141083d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141083d70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141083d70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083d70_0) == 16, "");

struct s_141083d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141056770_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083d70_1) == 72, "");

struct s_141083d70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083d70_32) == 76, "");

struct s_141083d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141083d70_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083d70_33) == 24, "");

struct s_141083d70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083d70_34) == 120, "");

struct s_141056770_0; /* likely: accessed elsewhere (types.h) */

// 0x141083d70 sub_141083d70 (424 bytes)
// likely: the result (heuristic)
int32_t sub_141083d70(struct s_141083d70_0 *a1, struct s_141083d70_1 *a2)
{
    struct s_141083d70_32 *v1;
    uint32_t v2, v5, v6, v10, v11, v16, v20;
    int32_t v3, v8, v13;
    void *v4;
    struct s_141083d70_33 *v7;
    uint64_t v9, v15, v17;
    bool v12, v18;
    struct s_141083d70_34 *v14, *v19;

    if (a1->f0x8_64 != 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    v2 = a1->f0x0_32;
    for (;;) {
        v3 = v1->f0x0_32;
        if (v3 < 0) {
            v4 = (void *)v1 + 8;
            EnterCriticalSection(v4) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v4) /* likely */;
        } else {
            v5 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
            if ((uint32_t)v3 == v5) break;
        }
    }
    v6 = v1->f0x48_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(v2 % v6) << 3));
        if (v7 != NULL) {
            while (v7->f0x10_32 != v2) {
                v7 = (struct s_141083d70_33 *)v7->f0x8_64;
                if (v7 == NULL) break;
            }
        }
        if (v7 != NULL) {
            v7->f0x14_32 = v7->f0x14_32 + 1;
        }
    }
    v8 = v1->f0x0_32;
    if (v8 < 0) {
        LeaveCriticalSection((void *)v1 + 8) /* likely */;
    } else {
        v9 = (uint32_t)v8;
        for (;;) {
            v10 = v9 - 1;
            v11 = v1->f0x0_32;
            v12 = (uint32_t)v9 == v11;
            v1->f0x0_32 = v12 ? v10 : v11;
            if (v12) break;
            v13 = v1->f0x0_32;
            if (v13 <= -1) {
                LeaveCriticalSection((void *)v1 + 8) /* likely */;
                goto L_b21;
            }
            v9 = (uint32_t)v13;
        }
        if (v10 == 0 && (int32_t)v1->f0x30_32 >= 1) {
            SetEvent(v1->f0x38_64) /* likely */;
        }
    }
L_b21:
    v14 = (struct s_141083d70_34 *)(v7 == NULL ? 0 : (uint64_t)v7 - 16);
    if (v14 == NULL) {
        return 1;
    }
    v15 = a2->f0x40_64;
    if (v15 == 0) {
        v16 = 1;
    } else {
        v17 = v14->f0x70_64;
        if (v17 == 0) {
            v16 = 1;
        } else {
            v18 = v17 != v15;
            v16 = (uint32_t)v18 + 1;
            if (!v18) {
                v19 = (struct s_141083d70_34 *)a1->f0x8_64;
                a1->f0x8_64 = (uint64_t)v14;
                VCALL(v14, 48)(v14, 0, 0) /* likely */;
                sub_141056770(a2->f0x40_64, a2, a1, v19);
            }
        }
    }
    v20 = v14->f0x24_32;
    v14->f0x24_32 = v20 - 1;
    if (v20 == 1) {
        VCALL(&v14->f0x10_64, 3)((void *)v14 + 16) /* likely */;
    }
    return v16;
}
