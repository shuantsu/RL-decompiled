/* sub_140dac8f0 @ 0x140dac8f0
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dac914 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 addr|stored
 * interface:
 *   signature: i64@rax sub_140dac8f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dac8f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dac8f0_0) == 24, "");

// 0x140dac8f0 sub_140dac8f0 (54 bytes)
// likely: the result (heuristic)
uint64_t sub_140dac8f0(struct s_140dac8f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x10_64 = (uint64_t)&g_141ba3a68;
    a1->f0x8_64 = 0;
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_141ba3a68;
    } else {
        v2 = sub_140324820(v1) /* likely */;
        a1->f0x0_64 = 0;
    }
    return v2;
}
