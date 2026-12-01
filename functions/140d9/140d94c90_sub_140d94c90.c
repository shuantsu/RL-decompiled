/* sub_140d94c90 @ 0x140d94c90
 * 110 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d94ca1 TryEnterCriticalSection (import)
 *   0x140d94caf EnterCriticalSection (import)
 *   0x140d94cbd sub_140324820
 *   0x140d94ccd LeaveCriticalSection (import)
 *   0x140d94ce2 DeleteCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 addr|stored
 *   0x141a68380 g_141a68380 stored
 * interface:
 *   signature: i64@rax sub_140d94c90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d94c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94c90_0) == 32, "");

// 0x140d94c90 sub_140d94c90 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_140d94c90(struct s_140d94c90_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 32;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x0_64 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    a1->f0x18_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection(v1) /* likely */;
    a1->f0x18_64 = (uint64_t)&g_141a68378;
    return (uint64_t)&g_141a68378;
}
