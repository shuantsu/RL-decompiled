/* sub_1410220c0 @ 0x1410220c0
 * 412 bytes, 41 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022133 EnterCriticalSection (import)
 *   0x141022143 LeaveCriticalSection (import)
 *   0x141022183 SetEvent (import)
 *   0x1410221e3 EnterCriticalSection (import)
 *   0x1410221f4 LeaveCriticalSection (import)
 *   0x14102221b LeaveCriticalSection (import)
 *   0x141022256 SetEvent (import)
 * structure: 25 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_1410220c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410220c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410220c0_0) == 55, "");

struct s_1410220c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1410220c0_32) == 164, "");

struct s_1410220c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410220c0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410220c0_33) == 24, "");

// 0x1410220c0 sub_1410220c0 (412 bytes)
// likely: the result (heuristic)
void *sub_1410220c0(struct s_1410220c0_0 *a1)
{
    struct s_1410220c0_32 *v1;
    uint32_t v2, v5, v6, v12, v13, v18, v19, v22, v23;
    int32_t v3, v8, v15, v16, v20, v25;
    void *v4, *v9, *v17;
    struct s_1410220c0_33 *v7;
    uint64_t v10, v11, v21;
    bool v14, v24;

    v1 = *(ptr_u *)&g_142517bf8;
    v2 = a1->f0x30_32;
    if ((a1->f0x36_8 & 0x40) != 0) {
        for (;;) {
            v3 = v1->f0x58_32;
            if (v3 < 0) {
                v4 = (void *)v1 + 96;
                EnterCriticalSection(v4) /* likely */;
                if ((int32_t)v1->f0x58_32 < 0) break;
                LeaveCriticalSection(v4) /* likely */;
            } else {
                v5 = v1->f0x58_32;
                v1->f0x58_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
                if ((uint32_t)v3 == v5) break;
            }
        }
        v6 = v1->f0xa0_32;
        if (v6 == 0) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v1->f0x98_64 + ((uint64_t)(v2 % v6) << 3));
            if (v7 != NULL) {
                while (v7->f0x10_32 != v2) {
                    v7 = (struct s_1410220c0_33 *)v7->f0x8_64;
                    if (v7 == NULL) break;
                }
            }
            if (v7 != NULL) {
                v7->f0x14_32 = v7->f0x14_32 + 1;
            }
        }
        v8 = v1->f0x58_32;
        if (v8 < 0) {
            v9 = (void *)v1 + 96;
            v10 = 0;
            LeaveCriticalSection(v9) /* likely */;
            return (void *)(v7 == NULL ? v10 : (uint64_t)v7 - 16);
        }
        v11 = (uint32_t)v8;
        for (;;) {
            v12 = v11 - 1;
            v13 = v1->f0x58_32;
            v14 = (uint32_t)v11 == v13;
            v1->f0x58_32 = v14 ? v12 : v13;
            if (v14) break;
            v15 = v1->f0x58_32;
            if (v15 <= -1) {
                v9 = (void *)v1 + 96;
                v10 = 0;
                LeaveCriticalSection(v9) /* likely */;
                return (void *)(v7 == NULL ? v10 : (uint64_t)v7 - 16);
            }
            v11 = (uint32_t)v15;
        }
        if (v12 != 0 || (int32_t)v1->f0x88_32 < 1) {
            return (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 16);
        }
        SetEvent(v1->f0x90_64) /* likely */;
        return (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 16);
    }
    for (;;) {
        v16 = v1->f0x0_32;
        if (v16 < 0) {
            v17 = (void *)v1 + 8;
            EnterCriticalSection(v17) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v17) /* likely */;
        } else {
            v18 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v16 == v18 ? (uint32_t)(v16 + 1) : v18;
            if ((uint32_t)v16 == v18) break;
        }
    }
    v19 = v1->f0x48_32;
    if (v19 == 0) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(v2 % v19) << 3));
        if (v7 != NULL) {
            while (v7->f0x10_32 != v2) {
                v7 = (struct s_1410220c0_33 *)v7->f0x8_64;
                if (v7 == NULL) break;
            }
        }
        if (v7 != NULL) {
            v7->f0x14_32 = v7->f0x14_32 + 1;
        }
    }
    v20 = v1->f0x0_32;
    if (v20 < 0) {
        v9 = (void *)v1 + 8;
        v10 = 0;
        LeaveCriticalSection(v9) /* likely */;
        return (void *)(v7 == NULL ? v10 : (uint64_t)v7 - 16);
    }
    v21 = (uint32_t)v20;
    for (;;) {
        v22 = v21 - 1;
        v23 = v1->f0x0_32;
        v24 = (uint32_t)v21 == v23;
        v1->f0x0_32 = v24 ? v22 : v23;
        if (v24) break;
        v25 = v1->f0x0_32;
        if (v25 <= -1) {
            v9 = (void *)v1 + 8;
            v10 = 0;
            LeaveCriticalSection(v9) /* likely */;
            return (void *)(v7 == NULL ? v10 : (uint64_t)v7 - 16);
        }
        v21 = (uint32_t)v25;
    }
    if (v22 != 0 || (int32_t)v1->f0x30_32 < 1) {
        return (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 16);
    }
    SetEvent(v1->f0x38_64) /* likely */;
    return (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 16);
}
