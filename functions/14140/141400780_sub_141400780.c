/* sub_141400780 @ 0x141400780
 * 133 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414007cf sub_14170a484
 *   0x1414007f2 atexit
 *   0x1414007fe sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200d560 g_14200d560 stored
 *   0x1423a1a70 g_1423a1a70 write|addr 8
 *   0x1425305b4 g_1425305b4 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_141400780(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141400780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400780_0) == 48, "");

struct s_141400780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400780_32) == 96, "");

struct s_141400780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400780_33) == 100, "");

// 0x141400780 sub_141400780 (133 bytes)
// likely: the result (heuristic)
void *sub_141400780(struct s_141400780_0 *a1, uint32_t a2)
{
    struct s_141400780_32 *gs_base; // = gs_base at entry
    uint64_t v1;

    v1 = a2;
    if (v1 < a1->f0x28_64) {
        return (void *)((v1 << 6) + a1->f0x20_64);
    }
    if (*(int32_u *)&g_1425305b4 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_1425305b4);
        if (*(uint32_u *)&g_1425305b4 == -1) {
            *(ptr_u *)&g_1423a1a70 = (void *)&g_14200d560;
            atexit(sub_141a4a630);
            sub_14170a418(&g_1425305b4);
        }
    }
    return (void *)&g_1423a1a70;
}
