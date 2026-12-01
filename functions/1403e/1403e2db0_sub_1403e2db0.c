/* sub_1403e2db0 @ 0x1403e2db0
 * 33 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e2dc2 CoCreateGuid (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403e2db0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e2db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e2db0_0) == 16, "");

// 0x1403e2db0 sub_1403e2db0 (33 bytes)
// likely: the result (heuristic)
struct s_1403e2db0_0 *sub_1403e2db0(struct s_1403e2db0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    CoCreateGuid() /* likely */;
    return a1;
}
